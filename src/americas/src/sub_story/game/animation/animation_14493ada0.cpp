#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14493ada0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/audio/audio_140193c00.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14032b580.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_1404320e0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/peds/peds_1407f4f10.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/system/system_1408c7210.h"
#include "americas/src/sub_story/game/camera/camera_140b98260.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/text/text_14109a270.h"
#include "americas/src/sub_story/game/audio/audio_1411aca00.h"
#include "americas/src/sub_story/game/audio/audio_1411b2910.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/physics/physics_1413b6dc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414897c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14166b310.h"
#include "americas/src/sub_story/game/renderer/renderer_1416700e0.h"
#include "americas/src/sub_story/game/scene/scene_141670130.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ed450.h"
#include "americas/src/sub_story/game/physics/physics_142c7a290.h"
#include "americas/src/sub_story/game/renderer/renderer_1443652e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144365580.h"
#include "americas/src/sub_story/game/renderer/renderer_144365620.h"
#include "americas/src/sub_story/game/animation/crFrameFilters.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"
#include "americas/src/sub_story/game/animation/animation_1448d76f0.h"
#include "americas/src/sub_story/game/audio/audio_1448dadb0.h"
#include "americas/src/sub_story/game/animation/animation_144925340.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/scene/scene_144efb860.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_144fe4690.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"
#include "americas/src/sub_story/game/camera/camera_1453de320.h"
#include "americas/src/sub_story/game/scene/scene_145464ab0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_145acd130.h"

struct class_146697770 *class_146697770::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 304);
    }
    return this;
}

uint64_t class_146697770::vf1()
{
    this->f0x12c_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 208) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 224) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 272) = 0x100000001;
    *(uint64_u *)(((char *)((void *)this)) + 280) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 256) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 264) = 0x3f8000003f800000;
    this->f0x120_32 = 0x3f800000;
    sub_14493e640(this);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), 0x6c5acd21)));
}

uint64_t class_146697770::vf3()
{
    struct s_144f62a80_2 *v1;
    void *v2, *v4;
    struct s_144e4e3b0_0 *v3;
    struct s_144e4e3b0_3 *v5;
    struct s_144e4e3b0_3 *v6;
    struct s_144e4e3b0_3 *v7;
    uint64_t local_3b68;
    uint8_t local_3b58[15144];

    __chkstk();
    v1 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
    v2 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3b68))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v1);
    v3 = (struct s_144e4e3b0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(this->f0x10_64)));
    v4 = (void *)sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b58[15136] + 8))));
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 12))(v4, *(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))   == 0) {
        v5 = (struct s_144e4e3b0_3 *)sub_14036ec20(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152), this->f0x124_32, 0x4bb74993);
        if (v5 == NULL) {
            this->f0x129_8 = this->f0x129_8 | 1;
        } else {
            sub_144e4e170(v3, 0x8726253c, v5);
            v6 = (struct s_144e4e3b0_3 *)sub_14036ec20(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152), this->f0x124_32, 0x561ffec6);
            if (v6 == NULL) {
                this->f0x129_8 = this->f0x129_8 | 1;
            } else {
                sub_144e4e170(v3, 0x5ad991cc, v6);
                v7 = (struct s_144e4e3b0_3 *)sub_14036ec20(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152), this->f0x124_32, 0xbaba7917);
                if (v7 == NULL) {
                    this->f0x129_8 = this->f0x129_8 | 1;
                } else {
                    sub_144e4e170(v3, 0x38ac9586, v7);
                }
            }
        }
    } else {
        sub_144ffb0b0(v3, 0x4217e48c, 1);
    }
    local_3b68 = (uint64_t)&g_146696f80;
    return sub_144e2aa90(local_3b58);
}

uint64_t class_146697770::vf9(struct s_14493afc0_1 *a2)
{
    struct s_14493afc0_32 *v1;
    uint64_t v2, v5, v8, v9, v11, v16, v17, v19;
    struct s_144f62a80_2 *v3;
    void *v4, *v13, *v21;
    struct s_14493afc0_37 *v6, *v14, *v22;
    int32_t v7, v15;
    struct s_14493afc0_38 *v10;
    uint32_t v12, v20, v24, v25;
    struct s_14493afc0_39 *v18;
    uint8_t v23;
    struct s_14493afc0_41 *v26;
    struct s_14493afc0_40 *v27;
    uint64_t local_3bc0;
    uint8_t local_3bb8[12];
    uint8_t local_3ba8[12];
    uint64_t local_3b98;
    uint8_t local_3b88[15176];

    __chkstk();
    v1 = (struct s_14493afc0_32 *)this->f0x20_64;
    v2 = VCALL(a2, 1)(a2);
    if ((uint32_t)v2 != 0) {
        return v2;
    }
    if (v1->f0x98_8 != 1) {
        return v2;
    }
    v3 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
    v4 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3b98))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint8_t *)(((char *)(v4)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v3);
    v5 = *(uint64_u *)(a2->f0x28_64 + 32);
    if (v5 != 0 && v5 == *(uint64_u *)(a2->f0x30_64 + 32)) {
        sub_145464ab0(((struct s_1401936f0_32 *)(((char *)((void *)a2)) + 8)));
        v6 = (struct s_14493afc0_37 *)a2->f0x38_64;
        if (v6 != NULL) {
            for (;;) {
                v7 = a2->f0x8_32;
                if (lshr32(v6->f0x8c_32, (uint32_t)(v7 != 0)) & 1) {
                    v8 = 0xffff000000000000;
                } else {
                    v8 = (uint64_t)*(uint16_u *)(a2->f0x40_64 + ((int64_t)v7 << 1) + 240) << 48;
                }
                v9 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v7 << 3) + 40))), *(uint16_u *)(((char *)((void *)v6)) + ((uint64_t)(uint32_t)v7 << 1) + 40));
                v10 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x8_32 << 3) + 40)));
                if (v10 == NULL) {
                    v11 = 0;
                } else {
                    v12 = v10->f0x10_32;
                    v11 = v12 + (v12 == 0);
                }
                sub_140193c00(((uint64_t)(local_3ba8)), ((struct s_140193c00_1 *)(&local_3b98)), ((uint64_t)(uint16_t)v9 << 32) | (v11 | v8));
                v13 = *(ptr_u *)local_3ba8;
                if (((uint64_t)0x7f80 >> (VCALL(v13, 52)(v13, *(uint32_u *)&local_3ba8[8])   & 0x3f)) & 1) {
                    v14 = (struct s_14493afc0_37 *)a2->f0x38_64;
                    v15 = a2->f0xc_32;
                    if (lshr32(v14->f0x8c_32, (uint32_t)(v15 != 0)) & 1) {
                        v16 = 0xffff000000000000;
                    } else {
                        v16 = (uint64_t)*(uint16_u *)(a2->f0x40_64 + ((int64_t)v15 << 1) + 240) << 48;
                    }
                    v17 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v15 << 3) + 40))), *(uint16_u *)(((char *)((void *)v14)) + ((uint64_t)(uint32_t)v15 << 1) + 40));
                    v18 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0xc_32 << 3) + 40)));
                    if (v18 == NULL) {
                        v19 = 0;
                    } else {
                        v20 = v18->f0x10_32;
                        v19 = v20 + (v20 == 0);
                    }
                    sub_140193c00(((uint64_t)(local_3bb8)), ((struct s_140193c00_1 *)(&local_3b98)), ((uint64_t)(uint16_t)v17 << 32) | (v19 | v16));
                    v21 = *(ptr_u *)local_3bb8;
                    if (((uint64_t)0x7f80 >> (VCALL(v21, 52)(v21, *(uint32_u *)&local_3bb8[8])   & 0x3f)) & 1) {
                        a2->f0x10_64 = 0;
                        sub_1413b6dc0(((struct s_1401936f0_33 *)(a2->f0x38_64)));
                        a2->f0x40_64 = 0;
                    }
                }
                v22 = (struct s_14493afc0_37 *)a2->f0x38_64;
                if (v22 == NULL) break;
                v6 = (struct s_14493afc0_37 *)v22->f0x20_64;
                a2->f0x38_64 = (uint64_t)v6;
                if (v6 == NULL) break;
                v23 = v6->f0x8b_8;
                a2->f0x10_32 = 0;
                a2->f0x14_32 = v23;
                if (__builtin_expect(!!(v23 == 0), 0)) {
                    v24 = 1;
                    for (;;) {
                        v25 = v6->f0x8b_8;
                        if (v24 < v25) break;
                        v6 = (struct s_14493afc0_37 *)v6->f0x20_64;
                        if (v6 == NULL || a2->f0x18_8 == 0) goto continue_b30;
                        do {
                            if (v6->f0x8b_8 != 0 && v6->f0x4c_8 != 1) goto continue_b30;
                            v6 = (struct s_14493afc0_37 *)v6->f0x20_64;
                        } while (v6 != NULL);
                    L_14493b293:
                        a2->f0x10_32 = v23;
                        a2->f0x38_64 = 0;
                        goto break_b33;
                    continue_b30:
                        if (v6 == NULL) goto L_14493b293;
                        v24 = 0;
                    }
                    a2->f0x10_32 = v24;
                    local_3bc0 = v24;
                    v26 = (struct s_14493afc0_41 *)sub_145165400();
                    a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v6)) + (local_3bc0 << 1) + 112) * v26->f0x14_32 + v26->f0x8_64;
                    a2->f0x14_32 = v25;
                    a2->f0x38_64 = (uint64_t)v6;
                } else {
                    v27 = (struct s_14493afc0_40 *)sub_145165400();
                    a2->f0x40_64 = v6->f0x70_16 * v27->f0x14_32 + v27->f0x8_64;
                }
            }
        }
    }
break_b33:
    local_3b98 = (uint64_t)&g_146696f80;
    v2 = sub_144e2aa90(local_3b88);
    return v2;
}

uint64_t class_146697770__vf16(void)
{
    return (uint64_t)&g_149fec528;
}

void class_146697770::vf17(uint32_t a2, void *a3)
{
    if (a2 == 0) {
        sub_14493b2f0(this, *(uint32_u *)a3); return;
    }
    return;
}

void sub_14493b2f0(struct class_146697770 *a1, uint32_t a2)
{
    struct s_144f62a80_2 *v1;
    void *v2, *v5;
    uint64_t v3;
    struct s_144f62a80_2 *v4;
    uint8_t local_3b68[16];
    uint8_t local_3b58[15176];

    __chkstk();
    if ((a1->f0x129_8 & 1) != 0) {
        return;
    }
    if (a2 == 6) {
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 1, 0);
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 0, 0); return;
    }
    if (a2 == 1) {
        v1 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)local_3b68))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v1);
        sub_14493b440(a1, ((struct class_1466998a0 *)(local_3b68)));
        sub_14493b660(a1);
        v3 = (uint64_t)local_3b68;
    } else {
        if (a2 != 0) {
            return;
        }
        v4 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v5 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)local_3b68))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint8_t *)(((char *)(v5)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v4);
        sub_14493b440(a1, ((struct class_1466998a0 *)(local_3b68)));
        sub_14493b520(a1, ((struct class_1466998a0 *)(local_3b68)));
        v3 = (uint64_t)local_3b68;
    }
    *(ptr_u *)v3 = (void *)&g_146696f80;
    sub_144e2aa90(local_3b58);
    return;
}

void sub_14493b440(struct class_146697770 *a1, struct class_1466998a0 *a2)
{
    struct s_14493b440_32 *v1;
    uint8_t v2;
    struct class_1465e2ae0 *v3;
    uint8_t local_58[40];

    v1 = (struct s_14493b440_32 *)a1->f0x20_64;
    v2 = a1->f0x128_32;
    v3 = (struct class_1465e2ae0 *)sub_1415fd060(((struct s_14036ec40_0 *)(a1)), 1, 0);
    if (v3 == NULL) {
        v3 = (struct class_1465e2ae0 *)sub_1411b2910(((struct s_14036ec40_0 *)(a1)), 1, 0);
        v3->f0x18_32 = 3;
        v3->f0x28_32 = v1->f0x90_32;
        v3->f0x30_32 = (uint32_t)sub_1407f4f10(((struct class_1465e3520 *)(v3)));
        v3->f0x2c_32 = v1->f0x94_32;
        v3->f0x30_32 = (uint32_t)sub_1407f4f10(((struct class_1465e3520 *)(v3)));
    }
    *(ptr_u *)local_58 = (void *)&g_14669b6a0;
    *(uint128_t *)&local_58[16] = *(uint128_t *)(((char *)((void *)v1)) + 48);
    *(uint64_u *)&local_58[32] = v1->f0x40_64;
    sub_141373140(v3, ((struct class_146696f80 *)(a2)), ((v2 & 0x10) == 0 ? (uint64_t)0 : 1920) | ((v2 & 0x20) == 0 ? (uint64_t)0 : 0x7800), 0xe4df46d5, ((uint64_t)(local_58)));
    return;
}

void sub_14493b520(struct class_146697770 *a1, struct class_1466998a0 *a2)
{
    struct s_14493b520_32 *v1;
    struct class_1465e3520 *v2;
    uint32_t v3;
    uint8_t v4, v6, v8;
    void *v5, *v7;
    uint64_t local_50;

    v1 = (struct s_14493b520_32 *)a1->f0x20_64;
    v2 = (struct class_1465e3520 *)sub_14148c4c0(((struct s_14036ec40_0 *)(a1)), 0, 0);
    v2->f0x28_32 = v1->f0x90_32;
    v2->f0x30_32 = (uint32_t)sub_1407f4f10(v2);
    v2->f0x2c_32 = v1->f0x94_32;
    v2->f0x30_32 = (uint32_t)sub_1407f4f10(v2);
    v2->f0x18_32 = 1;
    v3 = a1->f0x128_32;
    if (((uint8_t)v3 & 0x10) == 0) {
        v4 = v3;
    } else {
        v5 = ((char *)((void *)v1)) + 80;
        v6 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 142);
        ((struct class_146698b00 *)((struct class_146698b00 *)&local_50))->ctor_2(a2, v6, 0);
        local_50 = (uint64_t)&g_14669b000;
        sub_141489c90(v2, ((struct s_140fea4a0_35 *)(&local_50)), 0x4d7a5337, v5, 0x3f800000, 0x3f800000);
        v4 = a1->f0x128_32;
    }
    if ((v4 & 0x20) != 0) {
        v7 = ((char *)((void *)v1)) + 80;
        v8 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 143);
        ((struct class_146698b00 *)((struct class_146698b00 *)&local_50))->ctor_2(a2, v8, 1);
        local_50 = (uint64_t)&g_14669b000;
        sub_141489c90(v2, ((struct s_140fea4a0_35 *)(&local_50)), 0x4d7a5337, v7, 0x3f800000, 0x3f800000);
    }
    return;
}

void sub_14493b660(struct class_146697770 *a1)
{
    struct s_144e4df70_0 *v1;
    struct s_144f62a80_2 *v2;
    void *v3, *v5, *v41, *v48;
    struct s_14493b660_36 *v4;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v56;
    uint32_t v34, v35, v46, v52, v53;
    uint64_t v36, v37, v38, v39, v40, v45, v47, v49, v51, v54, v58;
    uint8_t v42, v44, v50;
    bool v43;
    struct s_1402c5990_1 *v55;
    struct class_1465e25e0 *v57;
    uint8_t local_3ca8[16];
    uint64_t local_3c90;
    uint8_t local_3c88[64];
    uint8_t local_3c48[16];
    uint128_t local_3c28;
    uint128_t local_3c18;
    uint128_t local_3c08;
    uint128_t local_3bf8;
    uint8_t local_3be8[12];
    uint64_t local_3bd8;
    uint8_t local_3bc8[15144];

    __chkstk();
    v1 = (struct s_144e4df70_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
    v2 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
    v3 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3bd8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v2);
    v4 = ((struct s_14493b660_36 *)(*(ptr_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3bc8[15136] + 8)))) + 48)));
    v5 = ((char *)((void *)a1)) + 224;
    sub_14493bf40(a1, ((struct class_1466998a0 *)(&local_3bd8)), v5);
    local_3bf8 = *(uint128_t *)v5;
    sub_14493cef0(local_3be8, ((struct class_1466998a0 *)(&local_3bd8)), &local_3bf8);
    v6 = *(uint32_u *)&local_3be8[4];
    v7 = *(uint32_u *)&local_3be8[8];
    sub_144e4df00(v1, 0x82727faa, *(uint32_u *)local_3be8);
    sub_144e4df00(v1, 0xaf381fb9, v6);
    sub_144e4df00(v1, 0x4485396b, v7);
    sub_14493d210(a1, &local_3c08, ((struct class_1466998a0 *)(&local_3bd8)));
    v8 = local_3c08;
    VCALL(&local_3bd8, 17)(&local_3bd8, local_3c88);
    v9 = *(uint128_t *)&local_3c88[16];
    v10 = *(uint128_t *)&local_3c88[32];
    v11 = *(uint128_t *)&local_3c88[48];
    v12 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v9, v_shuffle32x4(v10, v9, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8);
    v13 = (uint32_t)v12;
    v14 = v_fmuladd32x4(v10, v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(v9, v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)local_3c88, v11)));
    v15 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v16 = v_shuffle32x4(v14, v11, 0, 1, 2, 7);
    v17 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v15, v15);
    v18 = v_fround_rtz32x4(v_fmul32x4(v17, v16));
    v19 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v18));
    v20 = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), v16), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v11), 0, 1, 2, 7);
    v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)local_3c48 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v21, v21, 1, 3), v20);
    sub_144fe4690(v1, 0xbdb95962, local_3c48);
    sub_144e4df00(v1, 0xc08e9b96, a1->f0x120_32);
    v22 = *(uint128_t *)v5;
    VCALL(&local_3bd8, 17)(&local_3bd8, local_3c88);
    v23 = *(uint128_t *)&local_3c88[16];
    v24 = *(uint128_t *)&local_3c88[32];
    v25 = *(uint128_t *)&local_3c88[48];
    v26 = v_fmul32x4(v22, v_fadd32x4(v_shuffle32x4(v23, v_shuffle32x4(v24, v23, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v27 = (uint32_t)v26;
    v28 = v_fmuladd32x4(v24, v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v23, v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)local_3c88, v25)));
    v29 = v_shuffle32x4(v28, v25, 0, 1, 2, 7);
    v30 = v_fround_rtz32x4(v_fmul32x4(v17, v29));
    v31 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v30));
    v32 = v_shuffle32x4(v_shuffle32x4(v28, v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), v29), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v25), 0, 1, 2, 7);
    v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)local_3c48 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v33, v33, 1, 3), v32);
    sub_144fe4690(v1, 0xebff732d, local_3c48);
    v34 = v4->f0xc0_32;
    if (v34 != 0 || v4->f0xc4_32 != 0) {
        *(uint128_t *)local_3ca8 = 0;
        if (v4->f0xdd_8 != 1) {
            if (v4->f0xc4_32 == 0) {
                v35 = v34;
            } else {
                *(uint32_u *)&local_3ca8[8] = 0x3f800000;
                sub_144e4df00(v1, 0xe11e7476, 0.0);
                v35 = v4->f0xc0_32;
            }
        } else {
            if (v4->f0xdc_8 == 1) {
                if (v4->f0xc4_32 == 0) goto L_14493ba0f;
                v36 = (uint64_t)&local_3ca8[8];
                v37 = 0xe11e7476;
                goto L_b9;
            }
            v35 = v34;
        }
        if (v35 != 0) {
            v36 = (uint64_t)&local_3ca8[4];
            v37 = 0x6a61eaa3;
        L_b9:
            *(uint32_u *)v36 = 0x3f800000;
            sub_144e4df00(v1, v37, 0.0);
        }
    L_14493ba0f:
        sub_144fe4690(v1, 0xfe1ba1bd, local_3ca8);
        sub_144e4e110(v1, 0x38d2a0f2, 0x3ac7dba8);
        sub_144e4e110(v1, 0x5b18dceb, 0x3ac7dba8);
        if (v4->f0xdd_8 == 1) {
            if (v4->f0xdc_8 != 1) {
                sub_14493d3f0(local_3c88, ((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3bc8[15136] + 8))), 1);
                sub_144fe4690(v1, 0xc6d82605, local_3c88);
                v38 = 0xe11e7476;
            } else {
                sub_14493d3f0(local_3c88, ((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3bc8[15136] + 8))), 0);
                sub_144fe4690(v1, 0xe5e90d1c, local_3c88);
                v38 = 0x6a61eaa3;
            }
            sub_144e4df00(v1, v38, 1.0f);
        }
        sub_14493d830(a1, ((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3bc8[15136] + 8))));
        sub_14493dac0(a1);
        sub_144e4df00(v1, 0xce9c3e18, insert128(0x3f800000, as_u32(1.0f - a1->f0x108_f32), 0, 32));
        sub_144e4df00(v1, 0xa96db871, insert128(0x3f800000, as_u32(1.0f - a1->f0x10c_f32), 0, 32));
        if (v4->f0xdd_8 == 1) {
            v39 = (uint64_t)v4->f0xdc_8 ^ 1;
            v40 = sub_1411ace20(((struct s_14036ec40_0 *)(a1)), 2);
            v41 = ((char *)((void *)a1)) + (v39 << 2);
            if (*(int32_u *)(((char *)(v41)) + 272) < 0) {
                v42 = 0;
            } else {
                v42 = 1.0f == *(float_u *)(((char *)(v41)) + 264);
            }
            v43 = v40 != 0;
            if (v43 || v42 != 0) {
                if ((uint8_t)sub_14493dc10(a1) != 0) {
                    sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 2, 0);
                    goto L_b37;
                }
            }
            if (!v43 && v42 == 1) {
                if (v4->f0xdc_8 != 1) {
                    if (v4->f0xc0_32 == 0) goto L_b37;
                    v44 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3bc8[15136] + 8)))) + 143);
                    ((struct class_146698b00 *)((struct class_146698b00 *)local_3c88))->ctor_2(&local_3bd8, v44, 1);
                    *(ptr_u *)local_3c88 = (void *)&g_14669b000;
                    v45 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3c88[8] + 0x3b30) + 8))));
                    v46 = *(uint32_u *)(v45 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_3c88, 1))(local_3c88)   << 2) + 108);
                    sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)&local_3c88[8])), v46, ((struct s_14031f560_33 *)(local_3c48)), 0);
                    sub_1451e9320(*(uint64_u *)&local_3c48[8], &local_3c90);
                    v47 = local_3c90;
                    v48 = ((char *)((void *)v4)) + 192;
                    v49 = 112;
                } else {
                    if (v4->f0xc4_32 == 0) goto L_b37;
                    v50 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3bc8[15136] + 8)))) + 142);
                    ((struct class_146698b00 *)((struct class_146698b00 *)local_3c88))->ctor_2(&local_3bd8, v50, 0);
                    *(ptr_u *)local_3c88 = (void *)&g_14669b000;
                    v51 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3c88[8] + 0x3b30) + 8))));
                    v52 = *(uint32_u *)(v51 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_3c88, 1))(local_3c88)   << 2) + 108);
                    sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)&local_3c88[8])), v52, ((struct s_14031f560_33 *)(local_3c48)), 0);
                    sub_1451e9320(*(uint64_u *)&local_3c48[8], &local_3c90);
                    v47 = local_3c90;
                    v48 = ((char *)((void *)v4)) + 196;
                    v49 = 80;
                }
                if ((uint32_t)v47 != 0) {
                    v53 = *(uint32_u *)v48;
                    if (__builtin_expect(!!(v53 != 0), 0)) {
                        v54 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v53 << 4);
                        if (*(uint16_u *)(v54 + 8) == (uint16_t)(v53 >> 16)) {
                            v55 = ((struct s_14002cd70_0 *)(*(ptr_u *)v54));
                            if (v55 != NULL) {
                                v56 = *(uint128_t *)(((char *)((void *)v4)) + v49);
                                sub_1451986d0(v55, ((struct s_1402c5990_0 *)(local_3c88)));
                                if (*(uint32_u *)local_3c88 != 0) {
                                    if (sub_1411ace20(((struct s_14036ec40_0 *)(a1)), 2) == 0) {
                                        v57 = (struct class_1465e25e0 *)sub_145acd130(((struct s_14036ec40_0 *)(a1)), 2);
                                        v58 = *(uint64_u *)local_3c88;
                                        local_3c18 = v56;
                                        local_3c28 = 0;
                                        sub_144365620(v57, v47, v58, &local_3c28, ((uint64_t)(&local_3c18)), 0x43480000, 0x41f00000);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b37:
        if (v4->f0xca_16 != 0) {
            ((struct class_1465e2540 *)((struct class_1465e2540 *)local_3c88))->ctor();
            sub_144365580(((struct class_1465e25e0 *)(local_3c88)), v4->f0xc8_32);
            sub_1443653b0(*(uint32_u *)&local_3c88[40], a1->f0x100_32);
            ((struct class_1465e2540 *)((struct class_1465e2540 *)local_3c88))->dtor();
        }
        if (v4->f0xce_16 != 0) {
            ((struct class_1465e2540 *)((struct class_1465e2540 *)local_3c88))->ctor();
            sub_144365580(((struct class_1465e25e0 *)(local_3c88)), v4->f0xcc_32);
            sub_1443653b0(*(uint32_u *)&local_3c88[40], a1->f0x104_32);
            ((struct class_1465e2540 *)((struct class_1465e2540 *)local_3c88))->dtor();
        }
    } else {
        *(uint128_t *)local_3c88 = 0;
        sub_144fe4690(v1, 0xfe1ba1bd, local_3c88);
        sub_144e4e110(v1, 0x38d2a0f2, 0x3ac7dba8);
        sub_144e4e110(v1, 0x5b18dceb, 0x3ac7dba8);
        sub_144e4df00(v1, 0xe11e7476, 0.0);
        sub_144e4df00(v1, 0x6a61eaa3, 0.0);
        sub_144e4df00(v1, 0xce9c3e18, 1.0f);
        sub_144e4df00(v1, 0xa96db871, 1.0f);
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 2, 0);
    }
    local_3bd8 = (uint64_t)&g_146696f80;
    sub_144e2aa90(local_3bc8);
    return;
}

void sub_14493bf40(struct class_146697770 *a1, struct class_1466998a0 *a2, void *a3)
{
    void *v1, *v2, *v10;
    uint8_t v3, v4;
    uint64_t v5, v9, v21, v23;
    uint32_t v6, v20;
    struct s_14493bf40_36 *v7;
    uint128_t v8, v11, v12, v13, v14, v15, v16, v17, v18, v22, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v39, v41, v42, v43, v44, v45, v47, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73,
        v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92,
        v93, v94, v95, v96, v97, v98, v99, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111,
        v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127,
        v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143,
        v144, v146, v147, v148, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161,
        v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177,
        v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v190, v191, v192, v193, v194,
        v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208;
    struct s_14493bf40_37 *v19;
    float v38, v46, v48, v100, v101, v145, v149, v189;
    bool v40;
    uint32_t local_27c;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint8_t local_228[48];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[12];
    uint8_t local_128[12];
    uint8_t local_118[12];
    uint8_t local_108[12];
    uint8_t local_f8[17];

    v1 = *(ptr_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 48);
    v2 = ((char *)(v1)) + 220;
    v3 = *(uint8_t *)v2;
    v4 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + v3 + 142);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_f8))->ctor_2(a2, v4, v3);
    *(ptr_u *)local_f8 = (void *)&g_14669b000;
    v5 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_f8[8] + 0x3b30) + 8))));
    v6 = *(uint32_u *)(v5 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_f8, 1))(local_f8)   << 2) + 92);
    v7 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_f8[8]));
    if (v6 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v7->f0x8_64)))) {
        v8 = 0;
    } else {
        v9 = VCALL(v7, 30)(v7, v6);
        VCALL(v7, 33)(v7, (uint32_t)v9, local_228);
        v8 = *(uint128_t *)&local_228[16];
    }
    sub_14493e4b0(a1, local_228, a2);
    v10 = *(ptr_u *)&local_f8[8];
    v11 = v_fsub32x4(*(uint128_t *)local_228, v8);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    sub_14505efe0(((struct class_14669edf0 *)(local_f8)), ((struct s_144dfbe50_1 *)(local_228)), (uint32_t)(VCALL(v10, 50)(v10, *(uint8_t *)&local_f8[16])   - 1));
    sub_14505ef20(((struct s_14001cf40_32 *)(local_228)), ((struct s_14001cf40_32 *)(local_108)));
    v16 = *(uint128_t *)(((char *)((void *)a1)) + 144);
    v17 = *(uint128_t *)(((char *)((void *)a1)) + 160);
    v18 = *(uint128_t *)(((char *)((void *)a1)) + 176);
    v19 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_108));
    v20 = *(uint32_u *)&local_108[8];
    v21 = sub_144e05fa0(((struct class_146699e40 *)(v19->f0x8_64)));
    local_238 = v8;
    if (v20 == (uint32_t)v21) {
        v22 = u128(0x3f80000000000000, 0x0);
    } else {
        v23 = VCALL(v19, 30)(v19, v20);
        VCALL(v19, 33)(v19, (uint32_t)v23, local_228);
        v22 = *(uint128_t *)local_228;
    }
    v24 = v_fadd32x4(v22, v22);
    v25 = v_shuffle32x4(v22, v22, 3, 3, 7, 7);
    v26 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
    v27 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
    v28 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
    v29 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
    v30 = v_fmuladd32x4(v27, v24, v_fmul32x4(v28, v25));
    v31 = (uint32_t)v18;
    v32 = v_fmuladd32x4(v_fneg32x4(v25), v29, v_fmul32x4(v26, v24));
    v33 = (uint32_t)v16;
    v34 = v_fmuladd32x4(v_fneg32x4(v29), v27, v_fneg32x4(v_fmuladd32x4(v26, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v35 = v_shuffle32x4(v32, v_shuffle32x4(v34, v30, 0, 5, 2, 3), 4, 5, 2, 3);
    v36 = (uint32_t)v17;
    v37 = v_shuffle32x4(v30, v_shuffle32x4(v32, v34, 0, 5, 2, 3), 4, 5, 2, 3);
    if (*(uint8_t *)(((char *)(v1)) + 221) != 0) {
        v38 = -0.2f;
    } else {
        v38 = 1.5f;
    }
    v39 = v_shuffle32x4(v34, v_shuffle32x4(v30, v32, 0, 5, 2, 3), 4, 5, 2, 3);
    v40 = *(uint8_t *)v2 != 0;
    if (!v40) {
        v38 = as_f32(as_u32(v38) ^ 0x80000000);
    }
    v41 = v_fmuladd32x4(v39, v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmul32x4(v35, v_shuffle32x4(v33, v33, 0, 0, 0, 0))));
    v42 = v_fmuladd32x4(v39, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v35, v_shuffle32x4(v36, v36, 0, 0, 0, 0))));
    v43 = v_fmuladd32x4(v39, v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v35)));
    v44 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v14), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v14, v_fmul32x4(v15, v15)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11), 0x3f800000);
    if (v40) {
        v45 = 0x3fb33333;
    } else {
        v45 = 0xbfb33333;
    }
    v46 = (as_f32((uint32_t)v45) - v38) * 0.5f;
    v47 = insert128(v45, as_u32(v46), 0, 32);
    v48 = (as_f32((uint32_t)v45) + v38) * 0.5f;
    local_1b8 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v47, 0x3f666666, 0, 4, 2, 3), 0x3f800000, 0, 1, 4, 3), v47, 0, 1, 2, 4);
    sub_1408c95f0(local_228, ((struct s_1403bc1c0_2 *)(&local_1b8)));
    local_1c8 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v47, 0xbf666666, 0, 4, 2, 3), 0x3f800000, 0, 1, 4, 3), v47, 0, 1, 2, 4);
    sub_1408c95f0(local_118, ((struct s_1403bc1c0_2 *)(&local_1c8)));
    v49 = insert128(v45, as_u32(v46 + v48), 0, 32);
    local_1d8 = v_shuffle32x4(v_shuffle32x4(u128(0x3f800000, 0x3f800000), v49, 4, 5, 2, 3), v49, 0, -1, 2, 4);
    sub_1408c95f0(local_128, ((struct s_1403bc1c0_2 *)(&local_1d8)));
    v50 = insert128(v45, as_u32(v46 - v48), 0, 32);
    local_27c = as_u32(v48);
    local_1e8 = v_shuffle32x4(v_shuffle32x4(u128(0x3f800000, 0x3f800000), v50, 4, 5, 2, 3), v50, 0, -1, 2, 4);
    sub_1408c95f0(local_138, ((struct s_1403bc1c0_2 *)(&local_1e8)));
    v51 = *(uint32_u *)local_128;
    v52 = *(uint32_u *)&local_138[4];
    v53 = *(uint32_u *)local_228;
    v54 = *(uint32_u *)&local_118[4];
    v55 = *(uint32_u *)&local_228[4];
    v56 = *(uint32_u *)&local_138[8];
    v57 = v_fneg32x4(v43);
    v58 = *(uint32_u *)&local_128[4];
    v59 = *(uint32_u *)&local_128[8];
    v60 = *(uint32_u *)local_138;
    v61 = v_fmuladd32x4(v42, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmuladd32x4(v43, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmuladd32x4(v41, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmuladd32x4(v57, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v41, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v42)))))));
    v62 = *(uint32_u *)&local_118[8];
    v63 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    v66 = rsqrtps(v65);
    v67 = *(uint32_u *)&local_228[8];
    v68 = v_fcmp_olt32x4(0, v65) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), v61);
    v69 = *(uint32_u *)local_118;
    v70 = v_fmuladd32x4(v42, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmuladd32x4(v43, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmuladd32x4(v41, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmuladd32x4(v57, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v41, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v42)))))));
    v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
    v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
    v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
    v74 = rsqrtps(v73);
    v75 = v_fcmp_olt32x4(0, v73) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74), v70);
    v76 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v68, v68, 2, 0, 5, 7)), v_shuffle32x4(v75, v75, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v75, v75, 2, 0, 5, 7), v_shuffle32x4(v68, v68, 1, 2, 4, 7)));
    v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
    v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
    v80 = rsqrtps(v79);
    v81 = v_fcmp_olt32x4(0, v79) & v_fmul32x4(v76, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v80, v80), v79), u128(0x3f0000003f000000, 0x3f0000003f000000)), v80, v80));
    v82 = v_shuffle32x4(v_fmul32x4(v75, v44), 0, 0, 1, 2, 7);
    v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7)) & 0x7fffffff) >= 0.99f) {
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7) != 0), 1)) {
            return;
        }
        v84 = v_fadd32x4(v81, v81);
    } else {
        local_258 = v81;
        local_278 = v68;
        local_158 = v75;
        local_168 = v44;
        sub_1416700e0(&local_148, &local_168, &local_158);
        v85 = local_148;
        local_248 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        local_268 = u128(0x8000000080000000, 0x8000000080000000);
        v86 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
        v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
        v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
        v89 = rsqrtps(v88);
        v90 = v_fcmp_olt32x4(0, v88) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v89, v89), v88), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89), v85);
        v91 = v_shuffle32x4(v_fmul32x4(v44, v90), 0, 0, 1, 2, 7);
        v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
        v93 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v94 = v93 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v95 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v94);
        v96 = rsqrtps(v95);
        v97 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v95) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v96, v96), v95), u128(0x3f0000003f000000, 0x3f0000003f000000)), v96, v96), v95);
        v98 = v_fmul32x4(v93, v93);
        v99 = v_fmuladd32x4(v_fmul32x4(v98, v98), v_fmuladd32x4(v94, v_fmuladd32x4(v94, v_fmuladd32x4(v94, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v94, v_fmuladd32x4(v94, v_fmuladd32x4(v94, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v100 = as_f32((uint32_t)v_select32x4(v93, v_fmuladd32x4(v_fneg32x4(v99), v97, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v97, v99)));
        if (as_f32(as_u32(v100) & 0x7fffffff) > 0.9f) {
            v101 = 0.9f - v100;
            v102 = (uint128_t)as_u32(v101 * 0.31830987f);
            v103 = v_shuffle32x4(v102, v102, 0, 0, 0, 0);
            v104 = (uint128_t)as_u32(v101 * 0.5f);
            v105 = v_ftosi_rtz32x4(v_fadd32x4(v103, (v103 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v106 = v_sitof32x4(v105);
            v107 = v_fmuladd32x4(v106, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v106, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v104, v104, 0, 0, 0, 0)));
            v108 = v_fmul32x4(v107, v107);
            v109 = v_fmuladd32x4(v108, v_fmuladd32x4(v108, v_fmuladd32x4(v108, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v110 = v_fmuladd32x4(v_fmul32x4(v108, v107), v_fmuladd32x4(v108, v_fmuladd32x4(v108, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v107);
            v111 = v105 & u128(0x100000001, 0x100000001);
            v112 = v_select32x4(v_eq32x4(v111, 0), v110, v109);
            v113 = v_select32x4(v_sub32x4(0, v111), v110, v109);
            v114 = v_shuffle32x4(v44, v44, 2, 0, 5, 7);
            v115 = v_shuffle32x4(v44, v44, 1, 2, 4, 7);
            v116 = v_fmul32x4(v_shuffle32x4(v90, v90, 1, 2, 4, 7), v114);
            v117 = v_fmuladd32x4(v_fneg32x4(v115), v_shuffle32x4(v90, v90, 2, 0, 5, 7), v116);
            v118 = v_shuffle32x4(v_fmul32x4(v117, v117), 0, 0, 1, 2, 7);
            v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
            v120 = v_select32x4(v_eq32x4(v_sub32x4(v105, v_eq32x4(v116, v116)) & u128(0x200000002, 0x200000002), 0), v113, v113 ^ u128(0x8000000080000000, 0x8000000080000000));
            v121 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
            v122 = rsqrtps(v121);
            v123 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v105 & u128(0x200000002, 0x200000002), 0), v112, v112 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v121), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v122, v122), v121), u128(0x3f0000003f000000, 0x3f0000003f000000)), v122, v122), v117), v44)), v120, 0, 1, 2, 7);
            v124 = v_shuffle32x4(v123, v123, 1, 2, 4, 7);
            v125 = v_fneg32x4(v_shuffle32x4(v123, v123, 2, 0, 5, 7));
            v126 = v_fmuladd32x4(v125, v115, v_fmul32x4(v114, v124));
            v127 = v_fadd32x4(v126, v126);
            v44 = v_fadd32x4(v_fmuladd32x4(v127, v_shuffle32x4(v120, v120, 3, 3, 7, 7), v44), v_fmuladd32x4(v125, v_shuffle32x4(v127, v127, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v127, v127, 2, 0, 5, 7), v124)));
        }
        local_178 = v75;
        local_188 = v44;
        sub_1416700e0(&local_1f8, &local_188, &local_178);
        v128 = local_1f8;
        v129 = local_248;
        v130 = v_shuffle32x4(v_fmul32x4(v128, v128), 0, 0, 1, 2, 7);
        v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
        v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
        v133 = rsqrtps(v132);
        v134 = v_fcmp_olt32x4(0, v132) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v133, v133), v132), u128(0x3f0000003f000000, 0x3f0000003f000000)), v133, v133), v128);
        v135 = v_fmul32x4(v134, local_258);
        local_1f8 = v134;
        v136 = v_shuffle32x4(v135, 0, 0, 1, 2, 7);
        v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
        v138 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v139 = v129 & v138;
        v140 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v139);
        v141 = v_fmul32x4(v138, v138);
        v142 = v_fmuladd32x4(v_fmul32x4(v141, v141), v_fmuladd32x4(v139, v_fmuladd32x4(v139, v_fmuladd32x4(v139, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v139, v_fmuladd32x4(v139, v_fmuladd32x4(v139, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v143 = rsqrtps(v140);
        v144 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v140) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v143, v143), v140), u128(0x3f0000003f000000, 0x3f0000003f000000)), v143, v143), v140);
        v145 = as_f32((uint32_t)v_select32x4(v138, v_fmuladd32x4(v_fneg32x4(v142), v144, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v144, v142)));
        if (!(as_f32((uint32_t)v129 & as_u32(v145)) > 1.5707964f)) {
            v146 = local_268;
        } else {
            v146 = local_268;
            v147 = v_shuffle32x4(v_fmul32x4(v134, local_278), 0, 0, 1, 2, 7);
            v148 = v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7));
            v149 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7)))), u128(0xc0000000c0000000, 0xc0000000c0000000), u128(0x4000000040000000, 0x4000000040000000))) * (v145 + -1.5707964f);
            v150 = (uint128_t)as_u32(v149 * 0.31830987f);
            v151 = v_shuffle32x4(v150, v150, 0, 0, 0, 0);
            v152 = (uint128_t)as_u32(v149 * 0.5f);
            v153 = (v146 & v151) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v154 = v_ftosi_rtz32x4(v_fadd32x4(v151, v153));
            v155 = v_sitof32x4(v154);
            *(uint128_t *)&local_228[32] = v_sub32x4(v154, v_eq32x4(v153, v153));
            v156 = v_fmuladd32x4(v155, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v155, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v152, v152, 0, 0, 0, 0)));
            v157 = v_fmul32x4(v156, v156);
            v158 = v_fmuladd32x4(v157, v_fmuladd32x4(v157, v_fmuladd32x4(v157, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v159 = v_fmuladd32x4(v_fmul32x4(v157, v156), v_fmuladd32x4(v157, v_fmuladd32x4(v157, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v156);
            v160 = v154 & u128(0x100000001, 0x100000001);
            v161 = v_select32x4(v_eq32x4(v160, 0), v159, v158);
            v162 = v_select32x4(v_sub32x4(0, v160), v159, v158);
            v163 = v_select32x4(v_eq32x4(*(uint128_u *)&local_228[32] & u128(0x200000002, 0x200000002), 0), v162, v146 ^ v162);
            v164 = v_shuffle32x4(v_fmul32x4(v75, v_select32x4(v_eq32x4(v154 & u128(0x200000002, 0x200000002), 0), v161, v146 ^ v161)), v163, 0, 1, 2, 7);
            v165 = v_shuffle32x4(v164, v164, 1, 2, 4, 7);
            v166 = v_fneg32x4(v_shuffle32x4(v164, v164, 2, 0, 5, 7));
            v167 = v_fmuladd32x4(v166, v_shuffle32x4(v44, v44, 1, 2, 4, 7), v_fmul32x4(v165, v_shuffle32x4(v44, v44, 2, 0, 5, 7)));
            v168 = v_fadd32x4(v167, v167);
            v44 = v_fadd32x4(v_fmuladd32x4(v168, v_shuffle32x4(v163, v163, 3, 3, 7, 7), v44), v_fmuladd32x4(v166, v_shuffle32x4(v168, v168, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v168, v168, 2, 0, 5, 7), v165)));
        }
        local_198 = v75;
        local_1a8 = v44;
        sub_1416700e0(&local_1f8, &local_1a8, &local_198);
        v169 = local_1f8;
        v170 = local_248;
        v171 = v_shuffle32x4(v_fmul32x4(v169, v169), 0, 0, 1, 2, 7);
        v172 = v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7));
        v173 = v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7));
        v174 = rsqrtps(v173);
        v175 = v_fcmp_olt32x4(0, v173) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v174, v174), v173), u128(0x3f0000003f000000, 0x3f0000003f000000)), v174, v174), v169);
        v176 = v_shuffle32x4(v_fmul32x4(v175, local_258), 0, 0, 1, 2, 7);
        v177 = v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7));
        v178 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v179 = v178 & v170;
        v180 = v_fmul32x4(v178, v178);
        v181 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v179);
        v182 = v_fmuladd32x4(v_fmul32x4(v180, v180), v_fmuladd32x4(v179, v_fmuladd32x4(v179, v_fmuladd32x4(v179, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v179, v_fmuladd32x4(v179, v_fmuladd32x4(v179, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v183 = rsqrtps(v181);
        v184 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v181) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v183, v183), v181), u128(0x3f0000003f000000, 0x3f0000003f000000)), v183, v183), v181);
        v185 = v_select32x4(v178, v_fmuladd32x4(v_fneg32x4(v182), v184, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v182, v184));
        if (as_f32((uint32_t)v185 & (uint32_t)v170) > as_f32(local_27c)) {
            v186 = insert128(v185, as_u32(as_f32((uint32_t)v185) - as_f32(local_27c)), 0, 32);
            v187 = v_shuffle32x4(v_fmul32x4(v175, local_278), 0, 0, 1, 2, 7);
            v188 = v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7));
            v189 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7)))), v146 ^ v186, v186));
            v190 = (uint128_t)as_u32(v189 * 0.31830987f);
            v191 = v_shuffle32x4(v190, v190, 0, 0, 0, 0);
            v192 = (uint128_t)as_u32(v189 * 0.5f);
            v193 = (v146 & v191) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v194 = v_ftosi_rtz32x4(v_fadd32x4(v191, v193));
            v195 = v_sitof32x4(v194);
            v196 = v_fmuladd32x4(v195, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v195, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v192, v192, 0, 0, 0, 0)));
            v197 = v_fmul32x4(v196, v196);
            v198 = v_fmuladd32x4(v197, v_fmuladd32x4(v197, v_fmuladd32x4(v197, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v199 = v_fmuladd32x4(v_fmul32x4(v197, v196), v_fmuladd32x4(v197, v_fmuladd32x4(v197, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v196);
            v200 = v194 & u128(0x100000001, 0x100000001);
            v201 = v_select32x4(v_eq32x4(v200, 0), v199, v198);
            v202 = v_select32x4(v_sub32x4(0, v200), v199, v198);
            v203 = v_select32x4(v_eq32x4(v_sub32x4(v194, v_eq32x4(v193, v193)) & u128(0x200000002, 0x200000002), 0), v202, v146 ^ v202);
            v204 = v_shuffle32x4(v_fmul32x4(v75, v_select32x4(v_eq32x4(v194 & u128(0x200000002, 0x200000002), 0), v201, v146 ^ v201)), v203, 0, 1, 2, 7);
            v205 = v_shuffle32x4(v204, v204, 1, 2, 4, 7);
            v206 = v_fneg32x4(v_shuffle32x4(v204, v204, 2, 0, 5, 7));
            v207 = v_fmuladd32x4(v206, v_shuffle32x4(v44, v44, 1, 2, 4, 7), v_fmul32x4(v205, v_shuffle32x4(v44, v44, 2, 0, 5, 7)));
            v208 = v_fadd32x4(v207, v207);
            v44 = v_fadd32x4(v_fmuladd32x4(v208, v_shuffle32x4(v203, v203, 3, 3, 7, 7), v44), v_fmuladd32x4(v206, v_shuffle32x4(v208, v208, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v208, v208, 2, 0, 5, 7), v205)));
        }
        v84 = v_fmuladd32x4(v44, u128(0x4000000040000000, 0x4000000040000000), local_238);
    }
    *(uint128_t *)a3 = v84;
    return;
}

void sub_14493cef0(void *a1, struct class_1466998a0 *a2, void *a3)
{
    uint32_t v1;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v11, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31;
    uint64_t v4, v12, v20;
    struct s_144e05fa0_0 *v10;
    uint8_t local_100[16];
    uint8_t local_e8[48];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    *(uint128_t *)a1 = 0;
    v1 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 56);
    sub_1451e9330(((struct class_146696f80 *)(a2)), v1, ((struct s_14031f560_33 *)(local_100)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_100)), *(uint64_u *)&local_100[8], ((struct s_14029a420_1 *)(local_e8)));
    v2 = *(uint128_t *)&local_e8[32];
    if (v1 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
        v3 = u128(0x3f80000000000000, 0x0);
    } else {
        v4 = a2->vt->vf30(a2, v1);
        a2->vt->vf33(a2, (uint32_t)v4, local_e8);
        v3 = *(uint128_t *)local_e8;
    }
    v5 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v6 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v7 = v_fmuladd32x4(v6, v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v5, v_shuffle32x4(v2, v2, 2, 0, 5, 7))));
    v8 = v_fadd32x4(v7, v7);
    sub_1451e9330(((struct class_146696f80 *)(a2)), v1, ((struct s_14031f560_33 *)(local_100)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_100)), *(uint64_u *)&local_100[8], ((struct s_14029a420_1 *)(local_e8)));
    v9 = *(uint128_t *)local_e8;
    v10 = (struct s_144e05fa0_0 *)a2->f0x8_64;
    if (v1 == (uint32_t)sub_144e05fa0(v10)) {
        v11 = u128(0x3f80000000000000, 0x0);
    } else {
        v12 = a2->vt->vf30(a2, v1);
        a2->vt->vf33(a2, (uint32_t)v12, local_e8);
        v11 = *(uint128_t *)local_e8;
        v10 = (struct s_144e05fa0_0 *)a2->f0x8_64;
    }
    v13 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    v14 = v_fadd32x4(v_fmuladd32x4(v8, v_shuffle32x4(v3, v3, 3, 3, 7, 7), v_fneg32x4(v2)), v_fmuladd32x4(v_fneg32x4(v6), v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7), v5)));
    v15 = v_fneg32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7));
    v16 = v_fmuladd32x4(v15, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v13, v_shuffle32x4(v9, v9, 2, 0, 5, 7)));
    v17 = v_fadd32x4(v16, v16);
    v18 = v_fadd32x4(v_fmuladd32x4(v17, v_shuffle32x4(v11, v11, 3, 3, 7, 7), v9), v_fmuladd32x4(v15, v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7), v13)));
    if (v1 == (uint32_t)sub_144e05fa0(v10)) {
        v19 = 0;
    } else {
        v20 = a2->vt->vf30(a2, v1);
        a2->vt->vf33(a2, (uint32_t)v20, local_e8);
        v19 = *(uint128_t *)&local_e8[16];
    }
    v21 = *(uint128_t *)a3;
    local_a8 = v18;
    local_98 = v_fsub32x4(v21, v19);
    sub_141670130(&local_88, &local_98, &local_a8);
    v22 = v_fsub32x4(v21, v_fadd32x4(v19, local_88));
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))), v22);
    v26 = v_shuffle32x4(v_fmul32x4(v25, v14), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7)), v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7), v_shuffle32x4(v14, v14, 1, 2, 4, 7))), v18), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) >= 0.0f) {
        v31 = v_shuffle32x4(v_fsub32x4(0x3f800000, v30), v30, 0, 5, -1, -1);
    } else {
        v31 = v_shuffle32x4(v30, v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v30), -1, 1, 6, -1);
    }
    *(uint128_t *)a1 = v31;
    return;
}

void sub_14493d210(struct class_146697770 *a1, void *a2, struct class_1466998a0 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25;
    uint8_t local_a8[64];

    if (a1->f0x12c_8 == 0) {
        sub_14493e4b0(a1, a2, a3); return;
    }
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 240);
    if (a1->f0x12d_8 == 0) {
        v1 = *(uint128_t *)a2;
        a3->vt->vf17(a3, local_a8);
        v2 = *(uint128_t *)&local_a8[32];
        v3 = *(uint128_t *)&local_a8[16];
        v4 = *(uint128_t *)&local_a8[48];
        v5 = *(uint128_t *)local_a8;
        v6 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
        v7 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v3, v_shuffle32x4(v2, v3, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v10 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
        v11 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
        v12 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
        v13 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
        v14 = v_fmuladd32x4(v_fneg32x4(v13), v12, v_fmul32x4(v10, v11));
        v15 = v_fmuladd32x4(v_fneg32x4(v10), v7, v_fmul32x4(v6, v12));
        v16 = v_fmuladd32x4(v_fneg32x4(v6), v11, v_fmul32x4(v7, v13));
        v17 = v_shuffle32x4(v_fmul32x4(v14, v2), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = rcpps(v19);
        v21 = v_shuffle32x4(v15, 0, 0, 4, 1, 5);
        v22 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v4), v1), v_fmuladd32x4(v_fmuladd32x4(v20, v19, u128(0xbf800000bf800000, 0xbf800000bf800000)), v20, v_fneg32x4(v20)));
        v23 = v_shuffle32x4(v16, v14, 0, 4, 1, 5);
        v24 = (uint32_t)v22;
        v25 = rcpps(v8);
        *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v16, v14, 2, 6, 3, 7), v_shuffle32x4(v15, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v23, v21, 2, 6, 3, 7), v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4(v23, v21, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v25, v8, u128(0xbf800000bf800000, 0xbf800000bf800000)), v25, v_fneg32x4(v25)));
    }
    return;
}

void sub_14493d3f0(void *a1, struct s_144efb860_0 *a2, uint32_t a3)
{
    void *v1, *v2, *v6, *v14;
    uint32_t v3, v7;
    uint64_t v4, v8, v26, v34;
    struct s_1402c5990_1 *v5;
    uint128_t v9, v10, v11, v12, v13, v15, v16, v17, v20, v21, v22, v23, v27, v28, v29, v30, v31, v32,
        v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56;
    struct s_14493d3f0_35 *v18;
    struct s_14493d3f0_37 *v19;
    int16_t v24, v25;
    uint8_t local_c0[6];

    v1 = *(ptr_u *)(sub_144f62e80(a2) + 48);
    if (*(uint8_t *)(((char *)(v1)) + 221) != 1) {
        v2 = ((char *)(v1)) + ((uint64_t)a3 << 2) + 192;
    } else if (*(uint8_t *)(((char *)(v1)) + 220) != 1) {
        v2 = ((char *)(v1)) + 192;
    } else {
        v2 = ((char *)(v1)) + 196;
    }
    v3 = *(uint32_u *)v2;
    if (v3 == 0) {
        *(uint128_t *)a1 = 0;
        return;
    }
    v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v3 << 4);
    if (*(uint16_u *)(v4 + 8) != (uint16_t)(v3 >> 16)) {
        *(uint128_t *)a1 = 0;
        return;
    }
    v5 = ((struct s_14002cd70_0 *)(*(ptr_u *)v4));
    if (v5 == NULL) {
        *(uint128_t *)a1 = 0;
        return;
    }
    v6 = ((char *)(v1)) + 64;
    sub_1451986d0(v5, ((struct s_1402c5990_0 *)(local_c0)));
    v7 = *(uint32_u *)local_c0;
    v8 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v7 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v8 + 8) != (uint16_t)(v7 >> 16)), 0)) {
        v9 = 0;
        v10 = 0x3f800000;
        v11 = 0x3f80000000000000;
        v12 = u128(0x3f800000, 0x0);
        v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v14 = ((char *)(v6)) + ((uint64_t)a3 << 5);
        v15 = *(uint32_u *)(((char *)(v14)) + 16);
        v16 = *(uint32_u *)(((char *)(v14)) + 20);
        v17 = *(uint32_u *)(((char *)(v14)) + 24);
        *(uint128_t *)a1 = v_fmuladd32x4(v12, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v9))));
        return;
    }
    v18 = ((struct s_14493d3f0_35 *)(*(ptr_u *)v8));
    if (v18 == NULL) {
        v9 = 0;
        v10 = 0x3f800000;
        v11 = 0x3f80000000000000;
        v12 = u128(0x3f800000, 0x0);
        v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v14 = ((char *)(v6)) + ((uint64_t)a3 << 5);
        v15 = *(uint32_u *)(((char *)(v14)) + 16);
        v16 = *(uint32_u *)(((char *)(v14)) + 20);
        v17 = *(uint32_u *)(((char *)(v14)) + 24);
        *(uint128_t *)a1 = v_fmuladd32x4(v12, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v9))));
        return;
    }
    v19 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v18->f0x8_64 + 32)));
    if (v19 == NULL) {
        v20 = 0x3f800000;
        v21 = 0x3f80000000000000;
        v22 = u128(0x3f800000, 0x0);
        v23 = 0;
    } else if (v19->f0x10_8 != 6) {
        v20 = 0x3f800000;
        v21 = 0x3f80000000000000;
        v22 = u128(0x3f800000, 0x0);
        v23 = 0;
    } else {
        v24 = *(uint16_u *)&local_c0[4];
        if (v24 == 0xfffe) {
            v20 = 0x3f800000;
            v21 = 0x3f80000000000000;
            v22 = u128(0x3f800000, 0x0);
            v23 = 0;
        } else {
            v25 = (uint16_t)sub_1403dc2f0(v18, v24);
            if (v25 == 0xffff) {
                v20 = 0x3f800000;
                v21 = 0x3f80000000000000;
                v22 = u128(0x3f800000, 0x0);
                v23 = 0;
            } else if (v25 >= v19->f0x9a_16) {
                v20 = 0x3f800000;
                v21 = 0x3f80000000000000;
                v22 = u128(0x3f800000, 0x0);
                v23 = 0;
            } else {
                v26 = v19->f0x78_64 + ((uint32_t)v25 << 6);
                v20 = *(uint128_t *)v26;
                v21 = *(uint128_t *)(v26 + 16);
                v22 = *(uint128_t *)(v26 + 32);
                v23 = *(uint128_t *)(v26 + 48);
            }
        }
    }
    v27 = *(uint128_t *)(((char *)((void *)v18)) + 128);
    v28 = *(uint128_t *)(((char *)((void *)v18)) + 80);
    v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v30 = v_fmuladd32x4(v_shuffle64x2(v29, v29, 1, 3), 0x4200000042000000, v27);
    v31 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v32 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v31, v31);
    v33 = v_fround_rtz32x4(v_fmul32x4(v30, v32));
    v34 = v_truncsats32to16x4(v_ftosi_rtz32x4(v33));
    v35 = ((uint128_t)v34 << 64) | v34;
    v36 = v_shuffle32x4(v_shuffle32x4(v30, v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), v30), 4, 5, 2, 3), v35, 0, 1, 2, 4);
    v37 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = rsqrtps(v39);
    v41 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v18)) + 96), 4, 5, 6, 3);
    v42 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v39);
    v43 = rcpps(v42);
    v44 = v_select32x4(v_fcmp_oeq32x4(v42, v42 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v42, v43, u128(0xbf800000bf800000, 0xbf800000bf800000))), v43, v43));
    v45 = v_fmul32x4(v20, v44);
    v46 = v_fmul32x4(v21, v44);
    v47 = v_fmul32x4(v44, v22);
    v48 = (uint32_t)v45;
    v49 = (uint32_t)v46;
    v50 = (uint32_t)v47;
    v51 = (uint32_t)v23;
    v52 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v18)) + 112), 4, 5, 6, 3);
    v53 = v_fmuladd32x4(v52, v_shuffle32x4(v23, v23, 2, 2, 2, 2), v_fmuladd32x4(v41, v_shuffle32x4(v23, v23, 1, 1, 1, 1), v_fmuladd32x4(v28, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v36)));
    v54 = v_shuffle32x4(v53, v35, 0, 1, 2, 4);
    v55 = v_fround_rtz32x4(v_fmul32x4(v54, v32));
    v56 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v55));
    v9 = v_shuffle32x4(v_shuffle32x4(v53, v_fmuladd32x4(v_fneg32x4(v55), u128(0x4200000042000000, 0x4200000042000000), v54), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v36), 0, 1, 2, 7);
    v10 = v_fmuladd32x4(v52, v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fmuladd32x4(v41, v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v28)));
    v11 = v_shuffle32x4(v_fmuladd32x4(v52, v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v41, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v28))), 0, 0, 1, 2, 7);
    v12 = v_shuffle32x4(v_fmuladd32x4(v52, v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_fmuladd32x4(v41, v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v28))), 0, 0, 1, 2, 7);
    v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v14 = ((char *)(v6)) + ((uint64_t)a3 << 5);
    v15 = *(uint32_u *)(((char *)(v14)) + 16);
    v16 = *(uint32_u *)(((char *)(v14)) + 20);
    v17 = *(uint32_u *)(((char *)(v14)) + 24);
    *(uint128_t *)a1 = v_fmuladd32x4(v12, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v9))));
    return;
}

void sub_14493d830(struct class_146697770 *a1, struct s_144efb860_0 *a2)
{
    struct s_14493d830_33 *v1;
    uint32_t v2, v4, v7, v8, v9;
    int8_t v3;
    struct class_14667a7f0 *v5, *v6, *v11, *v13, *v15, *v17;
    struct s_1447accf0_1 *v10;
    struct s_1447accf0_1 *v12;
    struct s_1447accf0_1 *v14;
    struct s_1447accf0_1 *v16;
    struct s_1453de340_0 *v18;

    v1 = ((struct s_144929520_38 *)(*(ptr_u *)(sub_144f62e80(a2) + 48)));
    if (v1->f0xdd_8 != 1) {
        v2 = a1->f0x128_32;
        if (((uint8_t)v2 & 2) != 0) {
            a1->f0x118_32 = 0xffffffff;
        }
        if (__builtin_expect(!!(((uint8_t)v2 & 8) == 0), 0)) {
            *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)((uint32_t)v1->f0xdc_8 ^ 1) << 2) + 280) = 0xffffffff;
            v3 = v2;
        } else {
            a1->f0x11c_32 = 0xffffffff;
            *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)((uint32_t)v1->f0xdc_8 ^ 1) << 2) + 280) = 0xffffffff;
            v3 = v2;
        }
    } else {
        v4 = a1->f0x128_32;
        if (v1->f0xdc_8 != 1) {
            if (((uint8_t)v4 & 4) != 0 && v1->f0xc0_32 != 0) {
                a1->f0x11c_32 = 1;
            }
            if (((uint8_t)v4 & 8) != 0) {
                a1->f0x11c_32 = 0xffffffff;
            }
            if (((uint8_t)v4 & 2) == 0) {
                v3 = v4;
            } else {
                a1->f0x118_64 = 0xffffffffffffffff;
                v3 = v4;
            }
        } else {
            if (((uint8_t)v4 & 1) != 0 && v1->f0xc4_32 != 0) {
                a1->f0x118_32 = 1;
            }
            if (((uint8_t)v4 & 2) != 0) {
                a1->f0x118_32 = 0xffffffff;
            }
            if (((uint8_t)v4 & 8) != 0) {
                a1->f0x118_64 = 0xffffffffffffffff;
                v3 = v4;
            } else {
                v3 = v4;
            }
        }
    }
    if (a1->f0x88_64 == 0) {
        v5 = (struct class_14667a7f0 *)sub_144f97130(64);
        if (v5 != NULL) {
            ((struct class_14667a7f0 *)(v5))->ctor_2();
            v6 = (struct class_14667a7f0 *)a1->f0x88_64;
            if (v6 == v5) {
                v5 = v6;
            } else {
                v7 = atomic_add32((uint64_t)&v5->f0x8_32, 1);
                if (v6 != NULL) {
                    v8 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
                    if (v8 == 1) {
                        v6->vt->vf0(v6, 1);
                    }
                }
                a1->f0x88_64 = (uint64_t)v5;
            }
        }
        v9 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
        if (v9 == 1) {
            v5->vt->vf0(v5, 1);
        }
    }
    sub_1447acce0(((struct class_14667a7f0 *)(a1->f0x88_64)));
    sub_1447aa340(((struct class_14667a7f0 *)(a1->f0x88_64)));
    if ((v3 & 0x20) != 0) {
        v10 = (struct s_1447accf0_1 *)sub_14166ca70(0x6f0783f5, 0x72bc0f25);
        if (v10 != NULL) {
            v11 = (struct class_14667a7f0 *)a1->f0x88_64;
            if ((uint32_t)sub_142c7a500(((void *)(v11->f0x28_64)), v11->f0x30_16, v10) == -1) {
                sub_1447accf0(v11, v10);
            }
        }
    }
    if ((v3 & 0x10) != 0) {
        v12 = (struct s_1447accf0_1 *)sub_14166ca70(0x6f0783f5, 0x154d00f2);
        if (v12 != NULL) {
            v13 = (struct class_14667a7f0 *)a1->f0x88_64;
            if ((uint32_t)sub_142c7a500(((void *)(v13->f0x28_64)), v13->f0x30_16, v12) == -1) {
                sub_1447accf0(v13, v12);
            }
        }
    }
    if ((v3 & 0x40) != 0) {
        v14 = (struct s_1447accf0_1 *)sub_14166ca70(0x6f0783f5, 0x7ccd7859);
        if (v14 != NULL) {
            v15 = (struct class_14667a7f0 *)a1->f0x88_64;
            if ((uint32_t)sub_142c7a500(((void *)(v15->f0x28_64)), v15->f0x30_16, v14) == -1) {
                sub_1447accf0(v15, v14);
            }
        }
    }
    if (v3 <= -1) {
        v16 = (struct s_1447accf0_1 *)sub_14166ca70(0x6f0783f5, 0x790d74a2);
        if (v16 != NULL) {
            v17 = (struct class_14667a7f0 *)a1->f0x88_64;
            if ((uint32_t)sub_142c7a500(((void *)(v17->f0x28_64)), v17->f0x30_16, v16) == -1) {
                sub_1447accf0(v17, v16);
            }
        }
    }
    v18 = (struct s_1453de340_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
    sub_1453de320(v18, 0x152a50e9, ((struct s_1403c8e30_32 *)(a1->f0x88_64))); return;
}

void sub_14493dac0(struct class_146697770 *a1)
{
    int32_t v1, v2, v10, v11;
    float v3, v8, v9, v12;
    uint32_t v4, v6, v7, v14, v15;
    bool v5, v13;

    v1 = a1->f0x110_32;
    v2 = a1->f0x118_32;
    if (v1 < 0) {
        if (v2 < 1) goto L_b9;
        v3 = f32_fma(a1->f0x40_f32, 5.0f, a1->f0x108_f32);
        v4 = as_u32(v3);
        v5 = !(v3 >= 1.0f);
        v6 = 0x3f800000;
        v7 = 1;
    } else if (v2 < 0) {
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 2, 0);
        v8 = f32_fma(a1->f0x40_f32, -5.0f, a1->f0x108_f32);
        v4 = as_u32(v8);
        v5 = !(0.0f >= v8);
        v6 = 0;
        v7 = 0xffffffff;
    } else {
        if (((v1 == 0) & (v2 != 0)) == 0) goto L_b9;
        v9 = f32_fma(a1->f0x40_f32, 5.0f, a1->f0x108_f32);
        v4 = as_u32(v9);
        v5 = !(v9 >= 1.0f);
        v6 = 0x3f800000;
        v7 = 1;
    }
    a1->f0x108_32 = v4;
    if (!v5) {
        a1->f0x108_32 = v6;
        a1->f0x110_32 = v7;
    }
L_b9:
    v10 = a1->f0x114_32;
    v11 = a1->f0x11c_32;
    if (v10 < 0) {
        if (v11 < 1) {
            return;
        }
        v12 = f32_fma(a1->f0x40_f32, 5.0f, a1->f0x10c_f32);
        v13 = !(v12 >= 1.0f);
        v14 = 0x3f800000;
        v15 = 1;
    } else if (v11 < 0) {
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 2, 0);
        v12 = f32_fma(a1->f0x40_f32, -5.0f, a1->f0x10c_f32);
        v13 = !(0.0f >= v12);
        v14 = 0;
        v15 = 0xffffffff;
    } else {
        if (__builtin_expect(!!(((v10 == 0) & (v11 != 0)) == 0), 0)) {
            return;
        }
        v12 = f32_fma(a1->f0x40_f32, 5.0f, a1->f0x10c_f32);
        v13 = !(v12 >= 1.0f);
        v14 = 0x3f800000;
        v15 = 1;
    }
    a1->f0x10c_f32 = v12;
    if (v13) {
        return;
    }
    a1->f0x10c_32 = v14;
    a1->f0x114_32 = v15;
    return;
}

int32_t sub_14493dc10(struct class_146697770 *a1)
{
    uint64_t rbp;
    struct s_144f62a80_2 *v1;
    void *v2, *v8;
    struct s_14493dc10_36 *v3;
    uint64_t v4, v5, v6, v7, v10, v11, v13, v17, v21, v25, v27, v31, v33, v34, v38, v49, v52, v55;
    uint32_t v9, v12, v15, v16, v22, v28, v36, v47;
    struct s_14493dc10_42 *v14;
    struct s_1402c5990_1 *v18;
    uint8_t v19, v20, v26, v32, v40;
    struct s_14493dc10_46 *v23;
    uint128_t v24, v30, v37, v39, v41, v42, v43, v44, v45, v46, v48, v50, v51, v53, v54, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96,
        v97, v98, v99;
    struct class_1466998a0 *v29;
    struct s_14493dc10_54 *v35;
    uint128_t local_3d38;
    uint8_t local_3d28[112];
    uint32_t local_3cb0;
    uint8_t local_3ca8[20];
    uint128_t local_3c88;
    uint8_t local_3c78[16];
    uint8_t local_3c58[17];
    uint8_t local_3c38[16];
    uint8_t local_3c28[15144];

    __chkstk();
    v1 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
    v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    ((struct class_1466998a0 *)((struct class_1466998a0 *)local_3c38))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v1);
    v3 = ((struct s_14493dc10_36 *)(*(ptr_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 48)));
    if (__builtin_expect(!!(v3->f0xdc_8 != 1), 0)) {
        if (__builtin_expect(!!(v3->f0xc0_32 == 0), 1)) {
            v4 = (rbp & 0xffffffffffffff00) | 1;
            goto L_b22;
        }
        v5 = (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 143);
        v6 = (uint64_t)local_3d28;
        v7 = 1;
        v8 = ((char *)((void *)v3)) + 192;
        v9 = 1;
    } else {
        if (v3->f0xc4_32 == 0) {
            v4 = (rbp & 0xffffffffffffff00) | 1;
            goto L_b22;
        }
        v5 = (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 142);
        v6 = (uint64_t)local_3d28;
        v7 = 0;
        v8 = ((char *)((void *)v3)) + 196;
        v9 = 0;
    }
    ((struct class_146698b00 *)((struct class_146698b00 *)v6))->ctor_2(local_3c38, v5, v7);
    *(ptr_u *)v6 = (void *)&g_14669b000;
    v10 = v6 + 8;
    v11 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v10 + 0x3b30) + 8))));
    v12 = *(uint32_u *)(v11 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6)   << 2) + 108);
    sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)v10)), v12, ((struct s_14031f560_33 *)(local_3ca8)), 0);
    v13 = *(uint64_u *)&local_3ca8[8];
    v14 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_3ca8));
    v15 = *(uint32_u *)&local_3ca8[16];
    sub_1451e9320(v13, local_3d28);
    v4 = (rbp & 0xffffffffffffff00) | 1;
    if (*(uint32_u *)local_3d28 != 0) {
        v16 = *(uint32_u *)v8;
        if (v16 != 0) {
            v17 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v16 << 4);
            if (*(uint16_u *)(v17 + 8) == (uint16_t)(v16 >> 16)) {
                v18 = ((struct s_14002cd70_0 *)(*(ptr_u *)v17));
                if (v18 != NULL) {
                    sub_1451986d0(v18, ((struct s_1402c5990_0 *)(&local_3cb0)));
                    if (local_3cb0 != 0) {
                        v19 = v3->f0xdc_8;
                        v20 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + ((uint64_t)v19 ^ 0x8f));
                        ((struct class_146698b00 *)((struct class_146698b00 *)local_3ca8))->ctor_2(local_3c38, v20, v19 ^ 1);
                        *(ptr_u *)local_3ca8 = (void *)&g_14669b000;
                        v21 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3ca8[8] + 0x3b30) + 8))));
                        v22 = *(uint32_u *)(v21 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_3ca8, 1))(local_3ca8)   << 2) + 92);
                        v23 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_3ca8[8]));
                        if (v22 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v23->f0x8_64)))) {
                            v24 = 0;
                        } else {
                            v25 = VCALL(v23, 30)(v23, v22);
                            VCALL(v23, 33)(v23, (uint32_t)v25, local_3d28);
                            v24 = *(uint128_t *)&local_3d28[16];
                        }
                        v26 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 143);
                        ((struct class_146698b00 *)((struct class_146698b00 *)local_3c58))->ctor_2(local_3c38, v26, 1);
                        *(ptr_u *)local_3c58 = (void *)&g_14669b000;
                        v27 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3c58[8] + 0x3b30) + 8))));
                        v28 = *(uint32_u *)(v27 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_3c58, 1))(local_3c58)   << 2) + 92);
                        v29 = ((struct class_1466998a0 *)(*(ptr_u *)&local_3c58[8]));
                        if (v28 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v29->f0x8_64)))) {
                            v30 = 0;
                        } else {
                            v31 = v29->vt->vf30(v29, v28);
                            v29->vt->vf33(v29, (uint32_t)v31, local_3d28);
                            v30 = *(uint128_t *)&local_3d28[16];
                        }
                        v32 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 142);
                        ((struct class_146698b00 *)((struct class_146698b00 *)local_3c78))->ctor_2(local_3c38, v32, 0);
                        *(ptr_u *)local_3c78 = (void *)&g_14669b000;
                        v33 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3c78[8] + 0x3b30) + 8))));
                        v34 = VCALL(local_3c78, 1)(local_3c78);
                        v35 = ((struct s_14166e080_56 *)(*(ptr_u *)&local_3c78[8]));
                        v36 = *(uint32_u *)(v33 + ((int64_t)(int32_t)v34 << 2) + 92);
                        if (v36 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v35->f0x8_64)))) {
                            v37 = 0;
                        } else {
                            v38 = VCALL(v35, 30)(v35, v36);
                            VCALL(v35, 33)(v35, (uint32_t)v38, local_3d28);
                            v37 = *(uint128_t *)&local_3d28[16];
                        }
                        v39 = v_fsub32x4(v30, v37);
                        v40 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 141);
                        *(ptr_u *)&local_3c58[8] = local_3c38;
                        *(uint8_t *)&local_3c58[16] = v40;
                        *(ptr_u *)local_3c58 = (void *)&g_14669b1c0;
                        ((struct class_14669b1c0 *)((struct class_14669b1c0 *)local_3c58))->vf1(local_3c78);
                        v41 = *(uint128_t *)local_3c78;
                        v42 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7)), v_shuffle32x4(v41, v41, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7), v_shuffle32x4(v39, v39, 1, 2, 4, 7)));
                        v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                        v46 = rsqrtps(v45);
                        v47 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 136);
                        if (v47 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_3c38[8])))) {
                            v48 = 0;
                        } else {
                            v49 = VCALL(local_3c38, 30)(local_3c38, v47);
                            VCALL(local_3c38, 33)(local_3c38, (uint32_t)v49, local_3d28);
                            v48 = *(uint128_t *)&local_3d28[16];
                        }
                        v50 = v_fcmp_olt32x4(0, v45) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v42);
                        sub_14536b740(v14, v13, ((struct s_14029a420_1 *)(local_3d28)));
                        v51 = *(uint128_t *)&local_3d28[48];
                        v52 = sub_144e05fa0(((struct class_146699e40 *)(v14->f0x8_64)));
                        *(uint128_t *)&local_3d28[96] = v24;
                        *(uint128_t *)&local_3d28[80] = v50;
                        *(uint128_t *)&local_3d28[64] = v_fsub32x4(v48, v24);
                        if (v15 == (uint32_t)v52) {
                            v53 = 0;
                            v54 = u128(0x3f80000000000000, 0x0);
                        } else {
                            v55 = VCALL(v14, 30)(v14, v15);
                            VCALL(v14, 33)(v14, (uint32_t)v55, local_3d28);
                            v53 = *(uint128_t *)&local_3d28[16];
                            v54 = *(uint128_t *)local_3d28;
                        }
                        local_3d38 = v53;
                        v56 = v_shuffle32x4(v54, v54, 1, 2, 4, 7);
                        v57 = v_fneg32x4(v_shuffle32x4(v54, v54, 2, 0, 5, 7));
                        v58 = v_fmuladd32x4(v57, v_shuffle32x4(v51, v51, 1, 2, 4, 7), v_fmul32x4(v56, v_shuffle32x4(v51, v51, 2, 0, 5, 7)));
                        v59 = v_fadd32x4(v58, v58);
                        sub_14493d3f0(&local_3c88, ((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8))), v9);
                        v60 = local_3c88;
                        VCALL(local_3c38, 17)(local_3c38, local_3d28);
                        v61 = *(uint128_t *)local_3d28;
                        v62 = *(uint128_t *)&local_3d28[16];
                        v63 = v_shuffle32x4(v61, v61, 1, 2, 4, 7);
                        v64 = v_shuffle32x4(v61, v61, 2, 0, 5, 7);
                        v65 = *(uint128_t *)&local_3d28[32];
                        v66 = v_shuffle32x4(v62, v62, 2, 0, 5, 7);
                        v67 = v_shuffle32x4(v62, v62, 1, 2, 4, 7);
                        v68 = v_fmuladd32x4(v_fneg32x4(v67), v64, v_fmul32x4(v63, v66));
                        v69 = v_shuffle32x4(v65, v65, 2, 0, 5, 7);
                        v70 = v_shuffle32x4(v65, v65, 1, 2, 4, 7);
                        v71 = v_fmuladd32x4(v_fneg32x4(v70), v66, v_fmul32x4(v69, v67));
                        v72 = v_fmuladd32x4(v_fneg32x4(v63), v69, v_fmul32x4(v70, v64));
                        v73 = *(uint128_t *)&local_3d28[48];
                        v74 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v73, v73, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v75 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v62, v_shuffle32x4(v65, v62, 3, 0, 7, 4), 3, 3, 4, 6));
                        v76 = v_shuffle32x4(v_fmul32x4(v68, v65), 0, 0, 1, 2, 7);
                        v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                        v78 = rcpps(v75);
                        v79 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                        v80 = *(uint128_t *)&local_3d28[96];
                        v81 = rcpps(v79);
                        v82 = v_shuffle32x4(v72, 0, 0, 4, 1, 5);
                        v83 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v74, v74, 1, 3), 0x4200000042000000, v73), v60), v_fmuladd32x4(v_fmuladd32x4(v81, v79, u128(0xbf800000bf800000, 0xbf800000bf800000)), v81, v_fneg32x4(v81)));
                        v84 = v_shuffle32x4(v71, v68, 0, 4, 1, 5);
                        v85 = (uint32_t)v83;
                        v86 = *(uint128_t *)&local_3d28[80];
                        v87 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v71, v68, 2, 6, 3, 7), v_shuffle32x4(v72, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v83, v83, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v84, v82, 2, 6, 3, 7), v_shuffle32x4(v83, v83, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_shuffle32x4(v84, v82, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v78, v75, u128(0xbf800000bf800000, 0xbf800000bf800000)), v78, v_fneg32x4(v78)), v_fneg32x4(v80));
                        v88 = v_shuffle32x4(v_fmul32x4(v87, v41), 0, 0, 1, 2, 7);
                        v89 = v_shuffle32x4(v_fmul32x4(v87, v86), 0, 0, 1, 2, 7);
                        v90 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                        v91 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                        v92 = v_shuffle32x4(v_fmul32x4(v41, *(uint128_u *)&local_3d28[64]), 0, 0, 1, 2, 7);
                        v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                        v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                        v95 = v_fadd32x4(v_fmuladd32x4(v57, v_shuffle32x4(v59, v59, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v59, v59, 2, 0, 5, 7), v56)), v_fmuladd32x4(v59, v_shuffle32x4(v54, v54, 3, 3, 7, 7), v_fadd32x4(v_fsub32x4(v51, v80), local_3d38)));
                        v96 = v_shuffle32x4(v_fmul32x4(v95, v41), 0, 0, 1, 2, 7);
                        v97 = v_shuffle32x4(v_fmul32x4(v95, v86), 0, 0, 1, 2, 7);
                        v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                        v99 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                        v4 = (uint32_t)(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7)), v94) & v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7)))) | ((uint32_t)v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7)), v94) & (uint32_t)v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7))));
                    }
                }
            }
        }
    }
L_b22:
    *(ptr_u *)local_3c38 = (void *)&g_146696f80;
    sub_144e2aa90(local_3c28);
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}

void sub_14493e4b0(struct class_146697770 *a1, void *a2, struct class_1466998a0 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25;
    uint8_t local_a8[64];

    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 208);
    if (a1->f0x12d_8 == 0) {
        v1 = *(uint128_t *)a2;
        a3->vt->vf17(a3, local_a8);
        v2 = *(uint128_t *)&local_a8[32];
        v3 = *(uint128_t *)&local_a8[16];
        v4 = *(uint128_t *)&local_a8[48];
        v5 = *(uint128_t *)local_a8;
        v6 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
        v7 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v3, v_shuffle32x4(v2, v3, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v10 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
        v11 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
        v12 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
        v13 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
        v14 = v_fmuladd32x4(v_fneg32x4(v13), v12, v_fmul32x4(v10, v11));
        v15 = v_fmuladd32x4(v_fneg32x4(v10), v7, v_fmul32x4(v6, v12));
        v16 = v_fmuladd32x4(v_fneg32x4(v6), v11, v_fmul32x4(v7, v13));
        v17 = v_shuffle32x4(v_fmul32x4(v14, v2), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = rcpps(v19);
        v21 = v_shuffle32x4(v15, 0, 0, 4, 1, 5);
        v22 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v4), v1), v_fmuladd32x4(v_fmuladd32x4(v20, v19, u128(0xbf800000bf800000, 0xbf800000bf800000)), v20, v_fneg32x4(v20)));
        v23 = v_shuffle32x4(v16, v14, 0, 4, 1, 5);
        v24 = (uint32_t)v22;
        v25 = rcpps(v8);
        *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v16, v14, 2, 6, 3, 7), v_shuffle32x4(v15, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v23, v21, 2, 6, 3, 7), v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4(v23, v21, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v25, v8, u128(0xbf800000bf800000, 0xbf800000bf800000)), v25, v_fneg32x4(v25)));
    }
    return;
}

void sub_14493e640(struct class_146697770 *a1)
{
    void *v1, *v3, *v5;
    uint64_t v2, v10;
    uint8_t v4;
    uint32_t v6;
    struct s_14493e640_38 *v7;
    uint128_t v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    uint8_t local_3c28[32];
    uint8_t local_3c08[16];
    uint8_t local_3bf8[12];
    uint8_t local_3be8[64];
    uint64_t local_3ba8;
    uint8_t local_3b98[15144];

    __chkstk();
    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v2 = *(uint64_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48) + 136;
    sub_14521d3d0(((struct s_140034e90_1 *)(local_3be8)), ((struct s_140075a70_38 *)(*(uint64_u *)v2)), 0, 0, 1);
    v3 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3ba8))->ctor(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), ((struct s_140034e90_1 *)(local_3be8)));
    v4 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b98[15136] + 8)))) + 143);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_3c28))->ctor_2(&local_3ba8, v4, 1);
    *(ptr_u *)local_3c28 = (void *)&g_14669b000;
    v5 = *(ptr_u *)&local_3c28[8];
    sub_14505efe0(((struct class_14669edf0 *)(local_3c28)), ((struct s_144dfbe50_1 *)(local_3c08)), (uint32_t)(VCALL(v5, 50)(v5, *(uint8_t *)&local_3c28[16], v4, 1)   - 1));
    sub_14505ef20(((struct s_14001cf40_32 *)(local_3c08)), ((struct s_14001cf40_32 *)(local_3bf8)));
    v6 = *(uint32_u *)&local_3bf8[8];
    v7 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_3bf8));
    if (v6 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v7->f0x8_64)))) {
        v8 = u128(0x3f80000000000000, 0x0);
        v9 = 0;
    } else {
        v10 = VCALL(v7, 30)(v7, v6);
        VCALL(v7, 33)(v7, (uint32_t)v10, local_3c28);
        v8 = *(uint128_t *)local_3c28;
        v9 = *(uint128_t *)&local_3c28[16];
    }
    v11 = v_fadd32x4(v8, v8);
    v12 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v13 = v_shuffle32x4(v8, v8, 3, 3, 7, 7);
    v14 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    v15 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    v16 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
    v17 = v_fmuladd32x4(v14, v11, v_fmul32x4(v15, v13));
    v18 = v_fmuladd32x4(v_fneg32x4(v13), v16, v_fmul32x4(v12, v11));
    v19 = v_fmuladd32x4(v_fneg32x4(v16), v14, v_fneg32x4(v_fmuladd32x4(v12, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v20 = v_shuffle32x4(v_shuffle32x4(v19, v17, 0, 5, 2, 3), v_shuffle32x4(v17, v18, 0, 5, 2, 3), 0, 4, 1, 5);
    v21 = v_shuffle32x4(v18, v19, 0, -1, 5, -1);
    v22 = v_shuffle32x4(v_shuffle32x4(v18, v19, 2, 6, 3, 7), v_shuffle32x4(v17, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v23 = v_shuffle32x4(v20, v21, 0, 4, 1, 5);
    v24 = v_shuffle32x4(v20, v21, 2, 6, 3, 7);
    v25 = (uint32_t)v9;
    *(uint128_t *)(((char *)((void *)a1)) + 144) = v23;
    *(uint128_t *)(((char *)((void *)a1)) + 160) = v24;
    *(uint128_t *)(((char *)((void *)a1)) + 176) = v22;
    *(uint128_t *)(((char *)((void *)a1)) + 192) = v_fmuladd32x4(v_fneg32x4(v22), v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v24, v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmul32x4(v23, v_shuffle32x4(v25, v25, 0, 0, 0, 0)))));
    local_3ba8 = (uint64_t)&g_146696f80;
    sub_144e2aa90(local_3b98);
    sub_144e3f350(((struct s_140034e90_1 *)(local_3be8)));
    return;
}

void class_146697770::dtor()
{
    struct class_14667a7f0 *v1;
    uint32_t v2;

    this->vt = ((struct class_146697770_vtbl *)((void *)&g_146697770));
    v1 = (struct class_14667a7f0 *)this->f0x88_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            v1->vt->vf0(v1, 1);
        }
    }
    ((struct class_146695010 *)((struct class_146695010 *)this))->dtor(); return;
}
