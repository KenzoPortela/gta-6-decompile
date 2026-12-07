#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144f82a00.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/scene/scene_142e04d10.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"

uint64_t sub_144f82a00(struct s_144f82a00_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    struct s_144f82a00_32 *v2, *v4, *v9;
    uint32_t v3, v7, v8;
    uint64_t v5, v6, v10;

    v1 = a5;
    v2 = (struct s_144f82a00_32 *)a1->f0x78_64;
    v3 = a1->f0x74_32;
    if (v3 != 0) {
        v4 = v2;
        v5 = (uint64_t)v3 << 4;
        do {
            if (v4->f0x0_64 == a2) {
                if (v4->f0x8_8 == a4) {
                    v4->f0xa_8 = v1;
                    return v5;
                }
            }
            v4 = (void *)v4 + 16;
            v5 = v5 - 16;
        } while (v5 != 0);
    }
    v6 = sub_144db6ef0(a4);
    v5 = sub_144db6ef0(a3);
    if (v3 == a1->f0x70_32) {
        v7 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v2 = (struct s_144f82a00_32 *)sub_1401379f0((uint64_t)v7 << 4);
        v8 = a1->f0x74_32;
        if (v8 != 0) {
            v9 = (struct s_144f82a00_32 *)a1->f0x78_64;
            if (v8 != 1) {
                if (v8 == 2) {
                    *(v256_u *)v2 = *(v256_u *)v9;
                } else {
                    memcpy(v2, v9, (uint64_t)v8 << 4);
                }
            } else {
                *(uint128_u *)v2 = *(uint128_u *)v9;
            }
        }
        sub_140018ce0(a1->f0x78_64);
        a1->f0x78_64 = (uint64_t)v2;
        a1->f0x70_32 = v7;
        v10 = a1->f0x74_32;
        v5 = (uint32_t)v5;
    } else {
        v10 = v3;
    }
    a1->f0x74_32 = (uint32_t)v10 + 1;
    v4 = (void *)v2 + (v10 << 4);
    v4->f0x0_64 = a2;
    v4->f0x8_8 = v6;
    *(uint8_t *)((void *)v4 + 9) = v5;
    v4->f0xa_8 = v1;
    return v5;
}
