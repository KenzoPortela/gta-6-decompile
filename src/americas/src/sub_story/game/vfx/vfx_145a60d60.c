#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145a60d60.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/peds/peds_141b2abe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14589bac0.h"
#include "americas/src/sub_story/game/network/network_14589bb60.h"

void sub_145a60d60(struct class_1463339b0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v7;
    uint64_t v2, v6, v8;
    struct s_14589bb60_0 *v5;
    struct s_14589bac0_0 *v9;

    v1 = a1->f0x368_32;
    if (v1 != 0) {
        if ((uint8_t)a2 == 0) {
            v2 = 0;
            v3 = v1;
            do {
                v4 = a1->f0x36c_32;
                if (v2 >= v4) {
                    a1->f0x36c_32 = v4 + 1;
                    *(uint64_u *)((void *)a1 + ((uint64_t)v4 << 3) + 880) = 0;
                } else {
                    v5 = *(ptr_u *)((void *)a1 + (v2 << 3) + 880);
                    if (v5 != NULL) {
                        sub_14589bb60(v5);
                        v3 = a1->f0x368_32;
                        a2 = (uint32_t)a2;
                    }
                }
                v2 = v2 + 1;
            } while (v2 < v3);
        } else {
            v6 = 0;
            v7 = v1;
            do {
                if (v6 >= a1->f0x36c_32) goto continue_b6;
                v8 = (uint64_t)a1 + (v6 << 3) + 880;
                v9 = *(ptr_u *)v8;
                if (v9 != NULL) {
                    sub_14589bac0(v9);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 96);
                    *(uint64_u *)v8 = 0;
                    v7 = a1->f0x368_32;
                    a2 = (uint32_t)a2;
                }
            continue_b6:
                v6 = v6 + 1;
            } while (v6 < v7);
        }
    }
    if ((uint8_t)a2 != 0) {
        a1->f0x36c_32 = 0;
    }
    return;
}
