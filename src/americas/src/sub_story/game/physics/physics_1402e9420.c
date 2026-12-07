#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1402e9420.h"
#include "americas/src/sub_story/game/scene/scene_1439c5600.h"

void sub_1402e9420(struct s_1402e9420_0 *a1, uint32_t a2)
{
    struct s_1402e9420_32 *v1;
    uint16_t v2;
    void *v3, *v5;
    uint8_t v4, v6;

    v1 = (struct s_1402e9420_32 *)a1->f0x4b8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x30_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x28_64;
    v4 = 0;
    for (;;) {
        v5 = v3 + ((uint64_t)v4 << 3);
        if (*(uint32_u *)v5 == a2) break;
        v6 = v4 + 1;
        if (v2 <= (uint16_t)v6) {
            return;
        }
        v4 = v6;
    }
    a1->f0x660_32 = (uint32_t)sub_1439c5600(*(uint32_u *)(v5 + 4));
    return;
}
