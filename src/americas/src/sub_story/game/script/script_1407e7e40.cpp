#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/renderer/renderer_1402e6f00.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/vfx/vfx_1407c4390.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/renderer/renderer_1408ea340.h"
#include "americas/src/sub_story/game/audio/audio_142428f30.h"
#include "americas/src/sub_story/game/audio/audio_142429310.h"
#include "americas/src/sub_story/game/audio/audio_14242a170.h"
#include "americas/src/sub_story/game/audio/audio_14242a220.h"
#include "americas/src/sub_story/game/audio/audio_14242a280.h"
#include "americas/src/sub_story/game/audio/audio_14242a370.h"
#include "americas/src/sub_story/game/audio/audio_14242a470.h"
#include "americas/src/sub_story/game/audio/audio_14242a490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144dd2dc0.h"
#include "americas/src/sub_story/game/scene/scene_144dd2e20.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/renderer/renderer_145006910.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/script/script_145171d80.h"
#include "americas/src/sub_story/game/scene/scene_1452178c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145217a30.h"
#include "americas/src/sub_story/game/audio/audio_145217d90.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/physics/physics_1453e2880.h"
#include "americas/src/sub_story/game/streaming/streaming_145414e50.h"

void class_1461ddad0::sub_1407e7e40(struct s_1407e7e40_1 *a2, struct s_1407e7e40_2 *a3)
{
    struct s_1407e7e40_32 *v1, *v17;
    struct s_1407e7e40_33 *v2, *v6, *v13, *v15;
    struct s_144dd33e0_1 *v3;
    int32_t v4;
    uint64_t v5, v8, v16;
    void *v7, *v11;
    uint32_t v9, v10, v14, v18;
    struct s_142429310_0 *v12;
    struct s_145006910_0 *v19;
    uint32_t local_7c;
    uint8_t local_78[34];
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (struct s_1407e7e40_32 *)a2->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1407e7e40_33 *)a3->f0x0_64;
    v3 = (struct s_144dd33e0_1 *)a3->f0x8_64;
    v4 = (uint32_t)sub_144dd3460(v2, v3);
    if (v4 != 16) {
        if (v4 < 291) {
            if (v4 == 168) {
                v5 = sub_144dd33e0(v2, v3, 168, 0);
                v6 = (struct s_1407e7e40_33 *)a3->f0x0_64;
                if (((v6 != NULL) & (uint8_t)v5) != 1) {
                    return;
                }
                if (v6->f0x4_32 == 0) {
                    return;
                }
                v7 = ((char *)((void *)a2)) + 12;
                v8 = 0;
                do {
                    v9 = a2->f0x0_32;
                    *(uint32_u *)local_78 = v9;
                    if (v9 == 2 || v9 == 1) {
                        *(uint32_u *)&local_78[4] = a2->f0x4_32;
                    } else if (v9 == 0) {
                        *(uint64_u *)&local_78[4] = a2->f0x4_64;
                    }
                    *(uint64_u *)&local_78[26] = a2->f0x1a_64;
                    *(uint128_u *)&local_78[12] = *(uint128_u *)v7;
                    sub_144dd3330(((void *)(*(uint32_u *)(((char *)((void *)v6)) + (v8 << 3) + 12))), &local_7c);
                    v10 = local_7c;
                    *(uint32_u *)local_78 = 1;
                    *(uint32_u *)&local_78[4] = v10;
                    this->vt->vf15(this, local_78);
                    v8 = v8 + 1;
                } while (v8 < v6->f0x4_32);
            } else if (v4 == 210) {
                v11 = (void *)VCALL(v1, 44)(v1, v3);
                if (v11 != NULL) {
                    v12 = (struct s_142429310_0 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v11, 44)(v11))), 0x461e92af);
                    if (v12 != NULL) {
                        sub_145171d80(((struct s_140c6e9c0_1 *)(a3)), &local_48);
                        sub_14242a170(v12, local_48);
                        sub_145171d80(((struct s_140c6e9c0_1 *)(a3)), &local_4c);
                        sub_14242a220(v12, local_4c); return;
                    }
                }
            } else if (v4 == 268) {
                sub_145171d80(((struct s_140c6e9c0_1 *)(a3)), &local_50);
                sub_14242a280(local_50); return;
            }
        } else {
            if (v4 == 291) {
                this->vt->vf13(this, a3, a2); return;
            }
            if (v4 == 304) {
                if ((uint8_t)sub_144dd33e0(v2, v3, 304, 0) == 0) {
                    v13 = NULL;
                } else {
                    v13 = (struct s_1407e7e40_33 *)a3->f0x0_64;
                }
                *(uint32_u *)&local_78[4] = 0;
                *(uint64_u *)&local_78[24] = 0;
                *(ptr_u *)&local_78[16] = v1;
                sub_144dd3330(((void *)(v13->f0xc_32)), &local_78[4]);
                *(uint32_u *)local_78 = 1;
                *(uint32_u *)&local_78[12] = 0;
                *(uint16_u *)&local_78[32] = a2->f0x20_16;
                this->vt->vf15(this, local_78);
                sub_144dd3330(((void *)(v13->f0x10_32)), &local_7c);
                v14 = local_7c;
                *(uint32_u *)local_78 = 1;
                *(uint32_u *)&local_78[4] = v14;
                this->vt->vf15(this, local_78);
            }
        }
    } else {
        if ((uint8_t)sub_144dd33e0(v2, v3, 16, 0) == 0) {
            v15 = NULL;
        } else {
            v15 = (struct s_1407e7e40_33 *)a3->f0x0_64;
        }
        v16 = sub_145021a50(a2->f0x20_16);
        sub_144dd3330(((void *)(v15->f0x10_32)), &local_44);
        v17 = (struct s_1407e7e40_32 *)sub_144dd2dc0(local_44, v1, (uint32_t)v16);
        if (v17 != v1) {
            a2->f0x10_64 = (uint64_t)v17;
            sub_1407c52a0(((struct s_1401651a0_0 *)(a2)), 0); return;
        }
        v18 = a2->f0x20_32;
        if (!((v18 >> 11) & 1)) {
            sub_1407e81b0(v15, v1, (uint32_t)sub_145021a50(v18));
        }
        *(uint128_t *)local_78 = 0;
        v19 = (struct s_145006910_0 *)sub_144ddb100(1);
        if ((uint8_t)sub_145414e50(v19, v15->f0x8_64, ((struct s_145414e50_2 *)(local_78))) != 0) {
            a2->f0xc_32 = 1;
            this->sub_1407e85d0(((struct s_1407e85d0_1 *)(a2)), ((struct s_1407e85d0_2 *)(local_78)));
        }
    }
    return;
}

void sub_1407e81b0(struct s_1407e81b0_0 *a1, struct s_1453e2880_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v6;
    struct s_144dd2e20_1 *v3;
    struct s_1407e81b0_32 *v4;
    struct s_1407e81b0_33 *v5;
    struct s_1407e81b0_34 *v7;
    uint8_t v8, v10, v16, v18;
    struct s_1407e3090_0 *v9;
    struct s_1407e81b0_36 *v11;
    uint32_t v12, v13, v20, v21;
    uint128_t v14, v22;
    struct s_1407e81b0_35 *v15;
    struct s_1407e3090_0 *v17;
    struct s_1407e81b0_37 *v19;
    uint8_t local_9d;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[32];
    uint8_t local_68[36];

    v1 = a3;
    sub_144dd3330(((void *)(a1->f0x10_32)), &local_8c);
    ((void (*)(FD_ANYARGS))sub_1453e2880)(local_8c, a2, v1,   &v2,   &v3,   &v4);
    if (v4->f0x16_8 == 0) {
        return;
    }
    v5 = ((struct s_14003be70_32 *)(((char *)((void *)v4)) + 24));
    v6 = 0;
    do {
        sub_144dd3330(((void *)(v5->f0x0_32)), &local_90);
        v7 = (struct s_1407e81b0_34 *)sub_144dd2dc0(local_90, v3, (uint32_t)v2);
        if (v7 != NULL) {
            if ((void *)v7 != v3) {
                v8 = v7->f0x30_8;
                local_9d = v8;
                v9 = (struct s_1407e3090_0 *)sub_1453df200(v8);
                if (v9 != NULL) {
                    v10 = local_9d;
                    v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
                    v12 = (uint32_t)(((uint64_t)v7 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
                    v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
                    *(uint64_u *)&local_68[16] = v5->f0x10_64;
                    v14 = *(uint128_u *)v5;
                    *(ptr_u *)local_88 = local_68;
                    *(ptr_u *)&local_88[8] = (void *)sub_14242a370;
                    *(ptr_u *)&local_88[16] = (void *)sub_14242a470;
                    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
                    *(uint128_t *)local_68 = v14;
                    *(uint8_t *)&local_68[24] = v2;
                    *(uint32_u *)&local_68[28] = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((v13 << 5) & 0xffc00000);
                    *(uint32_u *)&local_68[32] = 6;
                    sub_1407e3090(v9, v7, 0x461e92af, local_88);
                }
            } else {
                sub_144dd3330(((void *)(v5->f0x0_32)), &local_94);
                ((void (*)(FD_ANYARGS))sub_1453e2880)(local_94, v7, (uint32_t)v2,   &v6,   &v4,   &v2,   &v3,   &v5);
            }
        }
        sub_144dd3330(((void *)(v5->f0x4_32)), &local_98);
        v15 = (struct s_1407e81b0_35 *)sub_144dd2dc0(local_98, v3, (uint32_t)v2);
        if (v15 == NULL) goto continue_b8;
        if ((void *)v15 != v3) {
            v16 = v15->f0x30_8;
            local_9d = v16;
            v17 = (struct s_1407e3090_0 *)sub_1453df200(v16);
            if (v17 != NULL) {
                v18 = local_9d;
                v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3))));
                v20 = (uint32_t)(((uint64_t)v15 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
                v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
                *(uint64_u *)&local_68[16] = v5->f0x10_64;
                v22 = *(uint128_u *)v5;
                *(ptr_u *)local_88 = local_68;
                *(ptr_u *)&local_88[8] = (void *)sub_14242a490;
                *(ptr_u *)&local_88[16] = (void *)sub_14242a470;
                *(ptr_u *)&local_88[24] = (void *)sub_140004380;
                *(uint128_t *)local_68 = v22;
                *(uint8_t *)&local_68[24] = v2;
                *(uint32_u *)&local_68[28] = (((uint32_t)v18 & 0x1f) << 17) | v20 | ((v21 << 5) & 0xffc00000);
                *(uint32_u *)&local_68[32] = 6;
                sub_1407e3090(v17, v15, 0x461e92af, local_88);
            }
        } else {
            sub_144dd3330(((void *)(v5->f0x4_32)), &local_9c);
            ((void (*)(FD_ANYARGS))sub_1453e2880)(local_9c, v15, (uint32_t)v2,   &v2,   &v3,   &v5,   &v6,   &v4);
        }
    continue_b8:
        v6 = v6 + 1;
        v5 = ((struct s_14003be70_32 *)(((char *)((void *)v5)) + 24));
    } while (v6 < v4->f0x16_8);
    return;
}

uint64_t sub_1407e8440(void *a1, uint64_t a2, uint64_t a3)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint64_t v1, v6, v7;
    struct s_1407e8440_32 *v2, *v4, *v5, *v8;
    struct s_144dd33e0_1 *v3;
    uint8_t local_58[4];
    uint32_t local_54;
    uint8_t local_50[4];
    uint32_t local_4c;
    uint8_t local_48[72];

    for (;;) {
        *(uint64_u *)&local_48[64] = r15;
        *(uint64_u *)&local_48[56] = r14;
        *(uint64_u *)&local_48[48] = rsi;
        *(uint64_u *)&local_48[40] = rdi;
        *(uint64_u *)&local_48[32] = rbp;
        *(uint64_u *)&local_48[24] = rbx;
        *(uint128_t *)local_48 = 0;
        v1 = sub_144dd3360(((struct s_144dd3390_0 *)(sub_144ddb100(0))), (uint32_t)a2, ((struct s_140194450_2 *)(local_48)));
        if ((uint8_t)v1 == 0) break;
        v2 = ((struct s_1407e8440_32 *)(*(ptr_u *)local_48));
        v3 = ((struct s_144dd3390_0 *)(*(ptr_u *)&local_48[8]));
        if ((uint8_t)sub_144dd33e0(v2, v3, 0xfffffff6, 0) != 0) {
            v1 = sub_144dd33e0(v2, v3, 0xfffffff6, 0);
            v4 = (uint8_t)v1 != 0 ? v2 : NULL;
            if (v4->f0x8_32 == 0) break;
            return sub_142428ff0(a1, v4);
        }
        v1 = sub_144dd3460(v2, v3);
        if ((uint32_t)v1 == 235) {
            v1 = sub_144dd33e0(v2, v3, 235, 0);
            v5 = (uint8_t)v1 != 0 ? v2 : NULL;
            if ((uint8_t)a3 >= 2) {
                if ((uint8_t)a3 == 2) {
                    v6 = (uint64_t)local_58;
                    v7 = v5->f0xc_32;
                    goto continue_b13;
                }
                if ((uint8_t)a3 != 3) break;
            }
            sub_144dd3330(((void *)(v5->f0x8_32)), &local_54);
            v1 = sub_1407e8440(a1, local_54, (uint8_t)a3);
            if ((uint8_t)a3 > 3 || (uint8_t)a3 == 1) break;
            v6 = (uint64_t)local_58;
            v7 = v5->f0xc_32;
        } else {
            if ((uint32_t)v1 != 234) break;
            v8 = (uint8_t)sub_144dd33e0(v2, v3, 234, 0) != 0 ? v2 : NULL;
            sub_144dd3330(((void *)(v8->f0x8_32)), &local_4c);
            sub_1407e8440(a1, local_4c, (uint8_t)a3);
            v6 = (uint64_t)local_50;
            v7 = v8->f0xc_32;
        }
    continue_b13:
        sub_144dd3330(((void *)(v7)), ((void *)(v6)));
        r15 = *(uint64_u *)&local_48[64];
        r14 = *(uint64_u *)&local_48[56];
        rsi = *(uint64_u *)&local_48[48];
        rdi = *(uint64_u *)&local_48[40];
        rbp = *(uint64_u *)&local_48[32];
        rbx = *(uint64_u *)&local_48[24];
        a3 = (uint32_t)a3;
        a2 = *(uint32_u *)v6;
    }
    return v1;
}

void class_1461ddad0::sub_1407e85d0(struct s_1407e85d0_1 *a2, struct s_1407e85d0_2 *a3)
{
    struct s_1407e85d0_32 *v1, *v9;
    struct s_144dd33e0_1 *v2;
    uint32_t v3, v14, v16, v20, v24, v25, v29, v30;
    uint64_t v4, v8, v11, v15, v17, v18, v27;
    void *v5, *v10, *v13, *v19, *v21, *v23;
    struct s_145006910_0 *v6;
    struct s_1452178c0_0 *v7;
    struct s_145006910_0 *v12;
    struct s_1407e85d0_33 *v22, *v26;
    struct s_1407e85d0_34 *v28;
    uint8_t local_328[48];
    uint8_t local_2f8[16];
    uint64_t local_2e0;
    uint32_t local_2d4;
    uint64_t local_2d0;
    uint8_t local_2c8[16];
    uint32_t local_278;
    uint8_t local_274[532];

    if ((a2->f0x21_8 & 2) == 0) {
        return;
    }
    v1 = (struct s_1407e85d0_32 *)a3->f0x0_64;
    v2 = (struct s_144dd33e0_1 *)a3->f0x8_64;
    v3 = (uint32_t)sub_144dd3460(v1, v2);
    if (v3 == 64) {
        memset(&local_278, 0, 532);
        *(uint32_u *)&local_274[528] = 0xffffffff;
        if ((uint8_t)sub_144dd33e0(v1, v2, 64, 1) == 0) {
            v4 = 0;
        } else {
            v4 = a3->f0x0_64;
        }
        *(uint64_u *)&local_274[516] = v4;
        *(uint128_t *)local_2f8 = 0;
        v5 = (void *)a2->f0x10_64;
        v6 = (struct s_145006910_0 *)sub_144ddb100(1);
        if (v5 == NULL) {
            v7 = NULL;
        } else {
            v7 = (struct s_1452178c0_0 *)VCALL(v5, 44)(v5);
        }
        sub_1452178c0(v7, local_274);
        sub_145217a30(&local_2d0, ((struct s_145217a30_1 *)(*(uint64_u *)&local_274[516])), ((uint64_t)(local_2c8)), local_278, ((uint64_t)(local_274)), *(uint32_u *)&local_274[512]);
        v8 = local_2d0;
        *(uint32_u *)&local_274[512] = 0;
        if ((uint8_t)sub_145217d90(v6, v8, ((struct s_140194450_2 *)(local_2f8))) != 0) {
            this->sub_1407e85d0(a2, ((struct s_1407e85d0_2 *)(local_2f8)));
        }
    } else if (v3 == 49) {
        if ((uint8_t)sub_144dd33e0(v1, v2, 49, 1) == 0) {
            v9 = NULL;
        } else {
            v9 = (struct s_1407e85d0_32 *)a3->f0x0_64;
        }
        if (v9->f0x5_16 == 0) {
            return;
        }
        v10 = ((char *)((void *)v9)) + 11;
        v11 = 0;
        do {
            *(uint128_t *)local_2c8 = 0;
            v12 = (struct s_145006910_0 *)sub_144ddb100(1);
            if ((uint8_t)sub_145414e50(v12, *(uint64_u *)v10, ((struct s_145414e50_2 *)(local_2c8))) != 0) {
                this->sub_1407e85d0(a2, ((struct s_1407e85d0_2 *)(local_2c8)));
            }
            v11 = v11 + 1;
            v10 = ((char *)(v10)) + 12;
        } while (v11 < v9->f0x5_16);
    } else {
        if (this->f0x2c24_32 == 0) {
            return;
        }
        v13 = (void *)a2->f0x10_64;
        *(uint64_u *)local_2c8 = 32;
        v14 = a2->f0x1c_32;
        if (v14 == 0) {
            v15 = 0;
        } else {
            *(uint64_u *)&local_2c8[4] = 0x4ed90d9200000001;
            *(uint32_u *)&local_2c8[12] = v14;
            v15 = 1;
        }
        v16 = a2->f0x18_32;
        if (v16 != 0) {
            *(uint32_u *)&local_2c8[4] = v15 + 1;
            v17 = (uint64_t)local_328 + ((uint64_t)(uint32_t)v15 << 3);
            *(uint32_u *)(v17 + 104) = 0xa0165cff;
            *(uint32_u *)(v17 + 108) = v16;
        }
        *(uint128_t *)local_2f8 = 0;
        if (v13 == NULL) {
            v18 = 0;
        } else {
            v18 = VCALL(v13, 44)(v13, v16);
        }
        sub_145171d80(((struct s_140c6e9c0_1 *)(a3)), &local_2d4);
        sub_1408eaef0(local_2d4, ((struct s_140003fc0_0 *)(local_2f8)), v18, ((struct s_140001550_33 *)(local_2c8)));
        v19 = *(ptr_u *)&local_2f8[8];
        v20 = *(uint32_u *)&local_2f8[4];
        if (v20 != 0) {
            v21 = ((char *)(v19)) + ((uint64_t)v20 << 2);
            v22 = ((struct s_1407e85d0_33 *)(((char *)((void *)this)) + 0x2c28));
            v23 = v19;
            for (;;) {
                v24 = *(uint32_u *)v23;
                if (v24 <= 0xfffffffd) {
                    v25 = this->f0x2c24_32;
                    if (v25 != 0) {
                        v26 = v22;
                        v27 = 0;
                        for (;;) {
                            v28 = (struct s_1407e85d0_34 *)v26->f0x0_64;
                            local_2e0 = (uint64_t)v28;
                            if (v28 != NULL && v28->f0x1c_32 == v24) break;
                            v27 = v27 + 1;
                            if (v25 == v27) goto L_b19;
                            v26 = ((struct s_1407e85d0_33 *)(((char *)((void *)v26)) + 16));
                        }
                        sub_1408925f0(&local_2e0);
                        v29 = v26->f0x8_32;
                        if (v29 != 0) {
                            v26->f0x8_32 = v29 - 1;
                            if (v29 != 1) goto L_b19;
                        }
                        v30 = this->f0x2c24_32 - 1;
                        if (v30 != (uint32_t)v27) {
                            *(uint128_u *)v26 = *(uint128_u *)(((char *)((void *)v22)) + ((uint64_t)v30 << 4));
                        }
                        this->f0x2c24_32 = v30;
                    }
                }
            L_b19:
                v23 = ((char *)(v23)) + 4;
                if (v23 == v21) break;
            }
        }
        if (v19 != NULL) {
            sub_144d9c130(((uint64_t)(v19)));
        }
    }
    return;
}
