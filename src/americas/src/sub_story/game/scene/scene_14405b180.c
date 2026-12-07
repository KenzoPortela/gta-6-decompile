#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14405b180.h"
#include "americas/src/sub_story/game/scene/scene_14404fa40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14405b180(void *a1)
{
    struct s_14405b180_32 *v1;
    uint16_t v2;
    void *v3, *v6;
    uint64_t v4, v5, v7, v8;

    if (a1 == NULL) {
        return;
    }
    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x2a_16;
    if (v2 != 0) {
        v3 = (void *)v1->f0x20_64;
        v4 = (uint32_t)v2 << 7;
        v5 = 0;
        do {
            v6 = v3 + v5;
            if (*(uint16_u *)(v6 + 114) == 0) goto continue_b7;
            v7 = *(uint64_u *)(v6 + 104);
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
        continue_b7:
            v5 = v5 + 128;
        } while (v4 != v5);
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
    }
    if (v1->f0x1a_16 != 0) {
        v8 = v1->f0x10_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 48); return;
}
