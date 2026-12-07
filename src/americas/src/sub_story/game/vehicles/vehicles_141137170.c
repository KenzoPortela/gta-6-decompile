#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2710.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/animation/animation_144f661b0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14573d870.h"

int32_t sub_141137170(struct s_141137170_0 *a1)
{
    uint64_t v1, v9, v10, v11, v12;
    uint8_t v2, v15;
    struct s_141137170_32 *v3;
    uint32_t v4, v6, v7, v14, v16;
    struct s_141137170_34 *v5;
    void *v8;
    struct s_141137170_33 *v13;
    uint8_t local_228[48];
    uint8_t local_1f8[424];

    v1 = sub_1411373d0(a1->f0x8_64);
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    v2 = 1;
    *(uint64_u *)local_228 = 0x300000002;
    *(uint8_t *)&local_228[12] = 0;
    *(uint32_u *)&local_228[8] = 0;
    *(uint16_u *)&local_228[13] = 256;
    *(uint32_u *)&local_228[15] = 0;
    *(uint16_u *)&local_228[19] = 0;
    *(uint128_u *)&local_228[24] = 0;
    *(uint64_u *)&local_228[40] = 0;
    v3 = (struct s_141137170_32 *)a1->f0x90_64;
    if (v3 != NULL) {
        v4 = v3->f0x18_32;
        if (v4 != 0x1ffff) {
            v5 = *(ptr_u *)&g_14abbe2e8;
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) == 0) {
                if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                    v8 = (void *)v5->f0x0_64;
                    if (v8 != NULL) {
                        v9 = sub_144eaa5a0(*(uint32_u *)(v8 + v6 * v5->f0x8_32 + 156));
                        if (v9 != 0) {
                            sub_1450e13f0(local_1f8, v9, a1->f0x8_64 & 0xfffffffffffffff0);
                            v10 = sub_141138050(local_1f8);
                            *(uint32_u *)&local_1f8[412] = 0;
                            v2 = v10;
                            v11 = *(uint64_u *)&local_1f8[416];
                            if (v11 != 0) {
                                sub_144d9c130(v11);
                            }
                            *(uint32_u *)&local_1f8[408] = 0;
                            *(uint64_u *)&local_1f8[416] = 0;
                            *(uint32_u *)&local_1f8[380] = 0;
                            v12 = *(uint64_u *)&local_1f8[384];
                            if (v12 != 0) {
                                sub_144d9c130(v12);
                            }
                        }
                    }
                }
            }
        }
    }
    v13 = (struct s_141137170_33 *)sub_144dd7540(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v2 == 0 || v13 == NULL) {
        *(uint8_t *)&local_228[8] = 1;
        if (v13 != NULL) {
            v14 = v13->f0x10_32 & 0x200000;
            v15 = ((v13->f0x38_32 & 0x200) | v14) != 0;
        } else {
            v15 = 0;
        }
    } else {
        *(uint8_t *)&local_228[8] = (uint8_t)sub_141137350(v13->f0x8_64) ^ 1;
        v16 = v13->f0x10_32 & 0x200000;
        v15 = ((v13->f0x38_32 & 0x200) | v16) != 0;
    }
    *(uint8_t *)&local_228[12] = v15;
    sub_141137480(a1, local_228);
    return v1;
}

int8_t sub_141137350(uint64_t a1)
{
    void *v1;
    uint32_t v2, v4;
    struct s_141137350_32 *v3;
    uint64_t v5;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint32_u *)(v1 + 156);
    if ((uint8_t)sub_144e238f0(v2) == 0) {
        return 0;
    }
    v3 = (struct s_141137350_32 *)sub_144e58940(v2);
    if (v3 != NULL) {
        v4 = (uint32_t)sub_1450e1ce0(v3->f0x9c_32, v1, 1, 1, 0);
        if (v4 == (uint32_t)sub_14096c700(v3)) {
            if ((uint8_t)sub_1404e2710() != 0) {
                v5 = sub_14092e600(v1, 1, 0, 0);
                return (uint8_t)v5 ^ 1;
            }
        }
    }
    return 0;
}

int32_t sub_1411373d0(uint64_t a1)
{
    uint64_t rdi;
    void *v1;
    uint32_t v2;
    uint64_t v3, v5;
    struct s_14573d870_0 *v4;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_144da10f0(*(uint32_u *)(v1 + 156));
        if (v3 != 0) {
            if ((uint32_t)sub_144e92640(v3 + 288, 13) != -1) {
                rdi = (rdi & 0xffffffffffffff00) | 1;
                v4 = (struct s_14573d870_0 *)sub_144f661b0(v1, 1);
                if (v4 != NULL) {
                    if ((uint8_t)sub_14573d870(v4) != 0) {
                        return rdi;
                    }
                }
            }
        }
        v5 = sub_1404cdb40(v1, 0x6ee0be37);
        v2 = (rdi & 0xffffffffffffff00) | 1;
        if (v5 == 0) {
            if (sub_1404cdb40(v1, 0xe18405be) == 0) {
                v2 = (rdi & 0xffffffffffffff00) | (uint8_t)(sub_1404cdb40(v1, 0xded3aec6) != 0);
            }
        }
    }
    return v2;
}
