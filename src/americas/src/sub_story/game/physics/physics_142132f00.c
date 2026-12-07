#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142132f00.h"
#include "americas/src/sub_story/game/peds/peds_1407f6940.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141254e70.h"

void sub_142132f00(struct s_142132f00_0 *a1, struct s_142132f00_1 *a2)
{
    uint16_t v1;
    void *v2, *v5, *v7;
    uint64_t v3, v4;
    uint32_t v6;
    struct s_140c05810_0 *v8;
    uint64_t local_30;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x28_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x20_64;
    v3 = (uint64_t)((uint32_t)v1 << 2) * 9;
    v4 = 0;
    do {
        v5 = v2 + v4;
        v6 = *(uint32_u *)v5;
        if (v6 == 0) goto continue_b9;
        v7 = v5 + 4;
        if (*(uint32_u *)v7 == 0 || *(uint32_u *)(v5 + 8) != 0x4a2cedb3) goto continue_b9;
        local_30 = 0;
        sub_141255580(&local_30, v6);
        v8 = (struct s_140c05810_0 *)local_30;
        if (v8 == NULL) goto continue_b9;
        if (sub_140c05810(v8, *(uint32_u *)v7, 1) != 0) {
            a1->f0xca_8 = 1;
        }
    continue_b9:
        v4 = v4 + 36;
    } while (v3 != v4);
    return;
}
