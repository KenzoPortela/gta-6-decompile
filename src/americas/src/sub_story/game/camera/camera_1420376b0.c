#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1420376b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140196e10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571fe80.h"

void sub_1420376b0(uint64_t a1, uint8_t a2, struct s_1420376b0_2 *a3)
{
    uint64_t v1, v2, v7, v12, v17;
    uint32_t v3, v6, v8, v9, v11, v13, v14, v15, v16;
    void *v4, *v5, *v10;

    a3->f0x4_32 = 0;
    v1 = a3->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        a1 = (uint32_t)a1;
    }
    a3->f0x8_64 = 0;
    a3->f0x0_32 = 0;
    if ((uint32_t)a1 != 0x1bbbad68) {
        if ((uint32_t)a1 != 0xe6612d14) {
            if ((uint32_t)a1 != 0xb26c7241) {
                return;
            }
            sub_14571fe80(a3, 1);
            v2 = a3->f0x4_32;
            v3 = 0x471a7c63;
            v4 = (void *)a3->f0x8_64;
        } else {
            v5 = (void *)sub_144d9c140(4, 4);
            v6 = a3->f0x4_32;
            if (v6 != 0) {
                memcpy(v5, a3->f0x8_64, (uint64_t)v6 << 2);
            }
            v7 = a3->f0x8_64;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            a3->f0x8_64 = (uint64_t)v5;
            a3->f0x0_32 = 1;
            v8 = a3->f0x4_32;
            a3->f0x4_32 = v8 + 1;
            *(uint32_u *)(v5 + ((uint64_t)v8 << 2)) = 0x6ac439b2;
            if (a2 == 0) {
                return;
            }
            v9 = a3->f0x4_32;
            if (v9 != a3->f0x0_32) {
                v2 = v9;
            } else {
                sub_14571fe80(a3, (v9 > 1 ? v9 >> 1 : 1) + v9);
                v2 = a3->f0x4_32;
            }
            v3 = 0x51df1a4f;
            v4 = (void *)a3->f0x8_64;
        }
    } else {
        v10 = (void *)sub_144d9c140(4, 4);
        v11 = a3->f0x4_32;
        if (v11 != 0) {
            memcpy(v10, a3->f0x8_64, (uint64_t)v11 << 2);
        }
        v12 = a3->f0x8_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a3->f0x8_64 = (uint64_t)v10;
        a3->f0x0_32 = 1;
        v13 = a3->f0x4_32;
        a3->f0x4_32 = v13 + 1;
        *(uint32_u *)(v10 + ((uint64_t)v13 << 2)) = 0x67140d63;
        if (a2 == 0) {
            return;
        }
        v14 = a3->f0x4_32;
        if (v14 != a3->f0x0_32) {
            v2 = v14;
            v3 = 0x6cbfee85;
            v4 = (void *)a3->f0x8_64;
        } else {
            v15 = (v14 > 1 ? v14 >> 1 : 1) + v14;
            v4 = (void *)sub_144d9c140(4, (uint64_t)v15 << 2);
            v16 = a3->f0x4_32;
            if (v16 != 0) {
                memcpy(v4, a3->f0x8_64, (uint64_t)v16 << 2);
            }
            v17 = a3->f0x8_64;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            a3->f0x8_64 = (uint64_t)v4;
            a3->f0x0_32 = v15;
            v2 = a3->f0x4_32;
            v3 = 0x6cbfee85;
        }
    }
    a3->f0x4_32 = v2 + 1;
    *(uint32_u *)(v4 + ((uint64_t)(uint32_t)v2 << 2)) = v3;
    return;
}
