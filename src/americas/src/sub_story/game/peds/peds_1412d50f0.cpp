#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1412d50f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400400b0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/script/script_140fec5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412807b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"

int32_t class_1463f9f10::vf63()
{
    struct s_1412d50f0_32 *v1;
    uint32_t v2, v3, v5, v6, v7, v8;
    struct s_1412d50f0_34 *v4;

    v1 = (struct s_1412d50f0_32 *)sub_144f407b0(((struct class_1462e68f0 *)(this)), 0);
    this->f0x28_64 = (uint64_t)v1;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        VCALL(v1, 0)(v1, this);
        v3 = *(uint32_u *)(this->f0xe0_64 + 192);
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        v5 = v3 & 0x1ffff;
        v6 = v4->f0x30_32;
        v7 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        v8 = (v7 & v6) ^ v6;
        ((void (*)(FD_ANYARGS))sub_1412d51a0)(this->f0x28_64, this, *(uint64_u *)(((((v3 >> 22) ^ ((v7 >> 17) & 0x3ff)) | v8) == 0 ? v5 * v4->f0x8_32 + v4->f0x0_64 : 0) + 32), (uint8_t)v8);
        v2 = this->f0x28_64 != 0;
    }
    return v2;
}

void sub_1412d51a0(struct s_144f40660_0 *a1, struct class_1463f9f10 *a2, uint64_t a3)
{
    sub_1412d51d0(((struct s_1400b8fb0_32 *)(((char *)((void *)a1)) + 24)), a2, a3, ((void *)(*(uint64_u *)&g_148fc7240)));
    sub_144f40660(a1, ((struct s_1400016d0_33 *)(a2))); return;
}

uint64_t sub_1412d51d0(struct s_1412d51d0_0 *a1, struct class_1463f9f10 *a2, uint64_t a3, void *a4)
{
    void *v1, *v2, *v7, *v10;
    uint64_t v3, v4, v6, v11;
    uint32_t v5, v8, v9, v12, v13;

    v1 = (void *)&g_146514bc0;
    v2 = (void *)&g_146500a90;
    v3 = 0;
    do {
        v4 = sub_144f42210(((struct s_144f42240_0 *)(*(uint64_u *)(*(uint64_u *)a4 + 3224) + 8)), *(uint32_u *)v1, 0);
        if ((uint32_t)v4 != 1) goto continue_b2;
        v4 = ((fn_t)*(uint64_u *)v2)(a2, 0, a3, a1);
        if (v4 == 0) goto continue_b2;
        a1->f0x10_64 = a1->f0x10_64 | ((uint64_t)0x80000000 << ((uint8_t)v3 & 0x3f));
        v5 = a1->f0x4_32;
        if (v5 != a1->f0x0_32) {
            v6 = v5;
            v7 = (void *)a1->f0x8_64;
        } else {
            v8 = (v5 < 2 ? 1 : v5 >> 1) + v5;
            v7 = (void *)sub_144d9c140(8, (uint64_t)v8 << 3);
            v9 = a1->f0x4_32;
            if (v9 != 0) {
                v10 = (void *)a1->f0x8_64;
                if (v9 != 1) {
                    if (v9 != 2) {
                        memcpy(v7, v10, (uint64_t)v9 << 3);
                    } else {
                        *(uint128_u *)v7 = *(uint128_u *)v10;
                    }
                } else {
                    *(uint64_u *)v7 = *(uint64_u *)v10;
                }
            }
            v11 = a1->f0x8_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            a1->f0x8_64 = (uint64_t)v7;
            a1->f0x0_32 = v8;
            v6 = a1->f0x4_32;
        }
        a1->f0x4_32 = v6 + 1;
        *(uint64_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v6 << 3)) = v4;
        if (v3 < 5) {
            v12 = 0;
        } else {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4)   != 0) {
                v13 = (uint64_t)1 << ((a1->f0x4_8 - 1) & 0x3f);
                v4 = ((v13 << 22) & 0x7fc00000) | a1->f0x10_64 | 0x8000000000000000;
                a1->f0x10_64 = v4;
                goto continue_b2;
            }
            v12 = 0;
        }
        v4 = ((v12 << 22) & 0x7fc00000) | a1->f0x10_64 | 0x8000000000000000;
        a1->f0x10_64 = v4;
    continue_b2:
        v1 = ((char *)(v1)) + 4;
        v2 = ((char *)(v2)) + 8;
        v3 = v3 + 1;
    } while (v3 != 24);
    return v4;
}
