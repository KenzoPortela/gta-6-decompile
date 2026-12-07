#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141834010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_1400485b0.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/animation/animation_14036c100.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/system/system_144dd9b80.h"
#include "americas/src/sub_story/game/audio/audio_144e59620.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e7de70.h"
#include "americas/src/sub_story/game/vfx/vfx_1450864b0.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"
#include "americas/src/sub_story/game/scene/scene_1452178c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145217a30.h"

uint64_t class_1461d96f0::vf19(struct s_1402232b0_2 *a2)
{
    struct s_141834010_32 *v1, *v6, *v10;
    struct s_140223d10_0 *v2;
    struct s_141834010_33 *v3;
    uint64_t v4, v9, v11;
    uint32_t v5;
    struct s_141834010_34 *v7;
    struct s_141834010_35 *v8;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    v1 = (struct s_141834010_32 *)this->f0x410_64;
    if (v1 != NULL) {
        v2 = (struct s_140223d10_0 *)v1->f0xe0_64;
        if (v2 != NULL) {
            v1 = (struct s_141834010_32 *)sub_140223d10(v2, a2);
        }
    }
    if (this->f0x3e8_64 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_141834010_32 *)this->vf28();
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    local_40 = 0xffffffffffffffff;
    v3 = (struct s_141834010_33 *)this->f0x1c8_64;
    if (v3 == NULL) {
        v4 = 0xffffffff;
        v5 = 0xffffffff;
    } else {
        v4 = v3->f0xc_64;
        local_40 = v4;
        v5 = v4 >> 32;
    }
    if ((uint32_t)sub_144e66270((uint32_t)v4) == 0) {
        v6 = (struct s_141834010_32 *)this->f0x410_64;
        if (v6 != NULL) {
            v7 = (struct s_141834010_34 *)v6->f0xf0_64;
            if (v7 != NULL) {
                v4 = v7->f0x88_64;
                local_40 = v4;
                v5 = v4 >> 32;
            }
        }
    }
    if ((uint32_t)sub_144e66270((uint32_t)v4) == 0) {
        v8 = (struct s_141834010_35 *)sub_144e7de70(v1);
        if (v8 != NULL) {
            v4 = v8->f0xc_64;
            local_40 = v4;
            v5 = v4 >> 32;
        }
    }
    v9 = sub_144e66270((uint32_t)v4);
    if ((uint32_t)v9 == 0) {
        return v9;
    }
    sub_145213fe0((uint8_t)v4, v5, ((struct s_140196350_32 *)(&local_38)));
    v10 = (struct s_141834010_32 *)this->f0x410_64;
    if (v10 == NULL) {
        v11 = local_38;
    } else {
        sub_1402232b0(((struct s_14003ef50_0 *)(v10->f0xe0_64)), ((struct s_1401767c0_0 *)(v10->f0x100_64)), a2);
        sub_1418341b0(((struct s_1400485b0_0 *)(this->f0x410_64)), ((struct s_140094bc0_1 *)(&local_30)), ((struct s_140005030_32 *)(&local_40)));
        v11 = local_30;
    }
    v1 = (struct s_141834010_32 *)sub_1404a75b0(((struct class_1465fb480 *)(v1)), v11, ((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 824)), ((uint64_t)(a2)));
    return (uint64_t)v1;
}

void sub_1418341b0(struct s_1418341b0_0 *a1, struct s_1418341b0_1 *a2, struct s_1418341b0_2 *a3)
{
    void *v1, *v11, *v12;
    struct s_144dd33e0_1 *v2;
    uint32_t v3, v7, v8, v9, v10;
    uint64_t v4;
    struct s_1418341b0_32 *v5;
    struct s_1452178c0_0 *v6;
    uint8_t local_2b8[16];
    uint64_t local_2a0;
    uint8_t local_298[80];
    uint32_t local_248;
    uint8_t local_244[532];

    sub_145213fe0((uint8_t)a3->f0x0_32, a3->f0x4_32, ((struct s_140196350_32 *)(a2)));
    *(uint128_t *)local_2b8 = 0;
    sub_144e59620(a3->f0x0_32, ((struct s_140194450_2 *)(local_2b8)));
    v1 = *(ptr_u *)local_2b8;
    if (v1 == NULL) {
        return;
    }
    v2 = ((struct s_144dd3390_0 *)(*(ptr_u *)&local_2b8[8]));
    if ((uint32_t)sub_1450864b0(v2) != 1) {
        return;
    }
    if ((uint32_t)sub_144dd3460(v1, v2) != 64) {
        return;
    }
    memset(&local_248, 0, 532);
    *(uint32_u *)&local_244[528] = 0xffffffff;
    *(uint64_u *)&local_244[516] = (uint8_t)sub_144dd33e0(v1, v2, 64, 1) != 0 ? (uint64_t)v1 : 0;
    sub_14036c470(a1, ((struct s_140082520_32 *)(local_298)));
    v3 = a1->f0x120_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v6 = NULL;
        } else {
            v7 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            v8 = (v7 >> 17) & 0x3ff;
            if (v8 != v3 >> 22) {
                v6 = NULL;
            } else {
                v9 = v5->f0x30_32;
                v10 = v7 & v9;
                if (v10 != v9) {
                    v6 = NULL;
                } else {
                    v11 = (void *)v5->f0x0_64;
                    if (v11 == NULL) {
                        v6 = NULL;
                    } else {
                        v12 = ((char *)(v11)) + (uint32_t)v4 * v5->f0x8_32;
                        v6 = (struct s_1452178c0_0 *)VCALL(v12, 44)(v12, v5, v10, v8);
                    }
                }
            }
        }
    } else {
        v6 = NULL;
    }
    sub_1452178c0(v6, local_244);
    sub_145217a30(&local_2a0, ((struct s_145217a30_1 *)(*(uint64_u *)&local_244[516])), ((uint64_t)(local_298)), local_248, ((uint64_t)(local_244)), *(uint32_u *)&local_244[512]);
    a2->f0x0_64 = local_2a0;
    return;
}
