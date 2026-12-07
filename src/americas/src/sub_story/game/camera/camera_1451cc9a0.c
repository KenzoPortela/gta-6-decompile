#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1451cc9a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_1451cca70.h"

int32_t sub_1451cc9a0(struct s_1451cc9a0_0 *a1)
{
    void *v1;
    uint32_t v2, v4, v5, v7, v8;
    uint64_t v3, v11;
    struct s_1451cc9a0_32 *v6;
    uint8_t v9, v10, v12;

    v1 = (void *)a1 + 344;
    sub_140004b40(v1);
    if (a1->f0x14_32 == 0) {
        v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    } else {
        v3 = 0;
        v4 = 0;
        v5 = 0;
        for (;;) {
            v6 = *(ptr_u *)(a1->f0x18_64 + (v3 << 3));
            v7 = v6->f0x54_32;
            if (v7 == 6) goto continue_b8;
            v8 = v6->f0x90_32;
            if (v8 != 1) {
                if (v8 != 4) goto continue_b8;
                if (v6->f0x63_8 != 1) break;
                if (v7 == 5) {
                    v9 = 1;
                    v4 = v4 + 1;
                    v5 = v5 + v9;
                    goto continue_b8;
                }
            } else if (v7 == 5) {
                v10 = 1;
                v4 = v4 + 1;
                v5 = v5 + v10;
                goto continue_b8;
            }
            if (v7 == 4) {
                v11 = sub_1451cca70(v6->f0x50_16);
                v4 = v4 + 1;
                v5 = v5 + (uint8_t)v11;
            } else {
                v12 = 0;
                v4 = v4 + 1;
                v5 = v5 + v12;
            }
        continue_b8:
            v3 = v3 + 1;
            if (v3 >= a1->f0x14_32) {
                if (v4 >= 2) break;
                v2 = ((uint64_t)a1 & 0xffffffffffffff00) | ((v5 == 1) | (v4 == 0));
                sub_144d9dab0(v1);
                return v2;
            }
        }
        v2 = 0;
    }
    sub_144d9dab0(v1);
    return v2;
}
