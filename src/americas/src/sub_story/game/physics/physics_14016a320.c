#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14016a320.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_145cc04e0.h"
#include "americas/src/sub_story/game/scene/scene_145ecb240.h"

int8_t sub_14016a320(struct s_14016a320_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v6, v10, v11, v12, v13;
    uint8_t v2;
    uint32_t v3, v4, v7, v9;
    void *v8;

    if (a2 == 0) {
        a1->f0x1d4_32 = 0;
        v1 = a1->f0x1d8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        a1->f0x1d8_64 = 0;
        a1->f0x1d0_32 = 0;
        v2 = 0;
    } else {
        v3 = a1->f0x1d4_32;
        if (v3 == 0) {
            v4 = a1->f0x1d0_32;
            v5 = a2;
            if (v4 >= a2) {
                v6 = 0;
                v7 = v4;
            } else {
                v8 = (void *)sub_144d9c140(16, v5 << 6);
                v9 = a1->f0x1d4_32;
                if (v9 != 0) {
                    memcpy(v8, a1->f0x1d8_64, (uint64_t)v9 << 6);
                }
                v10 = a1->f0x1d8_64;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                a1->f0x1d8_64 = (uint64_t)v8;
                a1->f0x1d0_32 = a2;
                v6 = a1->f0x1d4_32;
                v7 = v5;
            }
            if ((uint32_t)v6 >= a2) {
                a1->f0x1d4_32 = a2;
                return 1;
            }
            if (v7 < a2) {
                sub_145cc04e0((void *)a1 + 464, a2);
                v6 = a1->f0x1d4_32;
            }
            if ((uint32_t)v6 == a2) {
                a1->f0x1d4_32 = a2;
                return 1;
            }
            v11 = (uint64_t)(uint32_t)v6 << 6;
            v6 = a1->f0x1d8_64 + v11;
            v12 = (v5 << 6) - v11;
            do {
                if (v6 != 0) {
                    *(uint64_u *)(v6 + 48) = 0xffffffff00000000;
                    *(uint32_u *)(v6 + 56) = 0;
                }
                v6 = v6 + 64;
                v12 = v12 - 64;
            } while (v12 != 0);
            a1->f0x1d4_32 = a2;
            v2 = 1;
        } else if (v3 != a2) {
            a1->f0x1d4_32 = 0;
            v13 = a1->f0x1d8_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            a1->f0x1d8_64 = 0;
            a1->f0x1d0_32 = 0;
            sub_145ecb240((void *)a1 + 464, a2);
            v2 = a1->f0x1d4_32 != 0;
        } else {
            v2 = 1;
        }
    }
    return v2;
}
