#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c70cf0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140795e60.h"
#include "americas/src/sub_story/game/script/script_140888690.h"
#include "americas/src/sub_story/game/scene/scene_140a64a40.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/control/control_14199d3b0.h"
#include "americas/src/sub_story/game/frontend/frontend_142ad9820.h"
#include "americas/src/sub_story/game/script/script_14487ac00.h"
#include "americas/src/sub_story/game/audio/audio_144c34480.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/audio/audio_145210360.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"

uint64_t class_146704250::vf41(uint64_t a2, uint32_t a3)
{
    uint8_t v1;
    void *v2;
    struct s_144c70cf0_32 *v3;
    struct s_144c70cf0_33 *v4;
    uint64_t v5;
    bool v6;
    uint64_t local_30;

    v1 = (uint8_t)this->f0x88_64 & 0x20;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 80;
        if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v2)), 28) != 0) {
            sub_145100600(((struct s_1403805c0_0 *)(v2)), &local_30);
            v3 = (struct s_144c70cf0_32 *)local_30;
            if (v3 != NULL) {
                v4 = (struct s_144c70cf0_33 *)v3->f0x8_64;
                v5 = sub_14487ac00(v4->f0x74_32, ((void *)(v4->f0x78_64)));
                v6 = v1 == 0;
                if (a3 == 1) {
                    if ((v6 | (uint8_t)v5) != 0) {
                        return sub_144c70e10(this, this->f0x40_32);
                    }
                }
                return v5;
            }
        }
        v5 = 0;
        v6 = v1 == 0;
        if (a3 == 1) {
            if ((v6 | (uint8_t)v5) != 0) {
                return sub_144c70e10(this, this->f0x40_32);
            }
        }
        return v5;
    }
    v5 = 0;
    v6 = v1 == 0;
    if (a3 == 1) {
        if ((v6 | (uint8_t)v5) != 0) {
            return sub_144c70e10(this, this->f0x40_32);
        }
    }
    return v5;
}

uint64_t class_146704250::vf42(uint64_t a2, uint32_t a3)
{
    void *v1;
    struct s_144c70d90_32 *v2;
    uint32_t v3;
    struct s_144c70d90_33 *v4;
    uint64_t local_30;

    v1 = ((char *)((void *)this)) + 80;
    v2 = (struct s_144c70d90_32 *)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 28);
    if ((uint8_t)(uint64_t)v2 == 0) {
        v3 = 0;
    } else {
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_30);
        v2 = (struct s_144c70d90_32 *)local_30;
        if (v2 == NULL) {
            v3 = 0;
        } else {
            v4 = (struct s_144c70d90_33 *)v2->f0x8_64;
            v2 = (struct s_144c70d90_32 *)sub_14487ac00(v4->f0x74_32, ((void *)(v4->f0x78_64)));
            v3 = (uint32_t)(uint8_t)(uint64_t)v2 << 3;
        }
    }
    if (v3 != a3) {
        return (uint64_t)v2;
    }
    return sub_144c70e10(this, -1.0f);
}

uint64_t sub_144c70e10(struct class_146704250 *a1, uint128_t a2)
{
    void *v1, *v7, *v12;
    struct s_144c70e10_32 *v2;
    uint64_t v3, v5, v6, v13, v14;
    struct s_144c70e10_33 *v4;
    struct s_144c70e10_34 *v8;
    struct s_144d9f880_0 *v9;
    struct s_144c70e10_35 *v10;
    uint32_t v11;
    struct s_144c70e10_36 *v15;
    struct s_144d9f880_0 *v16;
    uint64_t local_50;

    v1 = ((char *)((void *)a1)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 28) == 0) {
        v2 = NULL;
    } else {
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_50);
        v2 = (struct s_144c70e10_32 *)local_50;
    }
    v3 = sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), &local_50);
    if (__builtin_expect(!!(local_50 == 0 || v2 == NULL), 0)) {
        return v3;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab41f28)));
    v4 = (struct s_144c70e10_33 *)a1->f0x8_64;
    if (v4->f0x40_16 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab41f28)))));
    }
    v5 = 0;
    do {
        v6 = v5 << 3;
        v7 = *(ptr_u *)(v4->f0x38_64 + v6);
        if (v7 == NULL) goto continue_b18;
        v8 = (struct s_144c70e10_34 *)sub_1413975d0(v2->f0x128_32);
        if (v8 == NULL) goto continue_b18;
        v9 = (struct s_144d9f880_0 *)VCALL(v7, 1)(v7);
        if ((uint8_t)sub_144d9f880(v9, ((void *)(*(uint64_u *)&g_146dd9b48))) == 0) goto continue_b18;
        v10 = (struct s_144c70e10_35 *)sub_1401ec9a0(((void *)(v2->f0x8_64)));
        if (sub_144f93d60(v10->f0x24_32, ((void *)(v10->f0x28_64)), 12) == 0) goto continue_b18;
        v11 = v8->f0x24_32;
        if (v11 == 0) goto continue_b18;
        v12 = (void *)v8->f0x28_64;
        v13 = (uint64_t)v11 << 3;
        v14 = 0;
        do {
            v15 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v12)) + v14)));
            if (v15 == NULL) goto continue_b15;
            v16 = (struct s_144d9f880_0 *)VCALL(v15, 5)(v15);
            if ((uint8_t)sub_144d9f880(v16, ((void *)(*(uint64_u *)&g_146dd9ba8))) != 0) {
                sub_144c70fb0(v2, ((struct s_144c70fb0_1 *)(v15)), ((struct s_144c70fb0_2 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 56) + v6))), a2);
                goto continue_b18;
            }
        continue_b15:
            v14 = v14 + 8;
        } while (v13 != v14);
    continue_b18:
        v4 = (struct s_144c70e10_33 *)a1->f0x8_64;
        v5 = v5 + 1;
    } while (v5 < v4->f0x40_16);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab41f28)))));
}

void sub_144c70fb0(struct s_144c70fb0_0 *a1, struct s_144c70fb0_1 *a2, struct s_144c70fb0_2 *a3, uint128_t a4)
{
    struct s_144c70fb0_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;
    struct s_144c70fb0_33 *v6;
    struct s_144d9f880_0 *v7;
    uint8_t local_ac[3];
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (!(0.0f > as_f32((uint32_t)a4))) {
        a2->f0xd4_8 = a3->f0x15c_8;
        a2->f0xd5_8 = a3->f0x15d_8;
        a2->f0xac_32 = a3->f0x158_32;
        local_58 = 0;
        if ((uint8_t)sub_144c713d0(a3->f0x14_32, ((struct s_144c71510_1 *)(a3->f0x18_64)), a4, ((struct s_140005a50_0 *)(&local_58))) != 0) {
            *(uint128_t *)(((char *)((void *)a2)) + 32) = local_58;
        }
        local_68 = 0;
        if ((uint8_t)sub_144c713d0(a3->f0x2c_32, ((struct s_144c71510_1 *)(a3->f0x30_64)), a4, ((struct s_140005a50_0 *)(&local_68))) != 0) {
            *(uint128_t *)(((char *)((void *)a2)) + 48) = local_68;
        }
        local_78 = 0;
        if ((uint8_t)sub_144c713d0(a3->f0x44_32, ((struct s_144c71510_1 *)(a3->f0x48_64)), a4, ((struct s_140005a50_0 *)(&local_78))) != 0) {
            *(uint128_t *)(((char *)((void *)a2)) + 64) = local_78;
        }
        local_88 = 0;
        if ((uint8_t)sub_144c713d0(a3->f0x5c_32, ((struct s_144c71510_1 *)(a3->f0x60_64)), a4, ((struct s_140005a50_0 *)(&local_88))) != 0) {
            *(uint128_t *)(((char *)((void *)a2)) + 128) = local_88;
        }
        if ((uint8_t)sub_144c713e0(a3->f0x74_32, ((struct s_140888a90_0 *)(a3->f0x78_64)), a4, ((uint64_t)(local_ac))) != 0) {
            a2->f0xa0_32 = ((uint32_t)*(uint8_t *)&local_ac[2] << 16) | *(uint16_u *)local_ac | 0xff000000;
        }
        if ((uint8_t)sub_144c713e0(a3->f0x8c_32, ((struct s_140888a90_0 *)(a3->f0x90_64)), a4, ((uint64_t)(local_ac))) != 0) {
            a2->f0xa4_32 = ((uint32_t)*(uint8_t *)&local_ac[2] << 16) | *(uint16_u *)local_ac | 0xff000000;
        }
        local_8c = 0;
        if ((uint8_t)sub_140796a40(a3->f0xa4_32, ((struct s_140796ba0_1 *)(a3->f0xa8_64)), a4, &local_8c) != 0) {
            a2->f0xb0_32 = local_8c;
        }
        local_90 = 0;
        if ((uint8_t)sub_140796a40(a3->f0xbc_32, ((struct s_140796ba0_1 *)(a3->f0xc0_64)), a4, &local_90) != 0) {
            a2->f0xb4_32 = local_90;
        }
        local_94 = 0;
        if ((uint8_t)sub_140796a40(a3->f0xd4_32, ((struct s_140796ba0_1 *)(a3->f0xd8_64)), a4, &local_94) != 0) {
            a2->f0xb8_32 = local_94;
        }
        local_98 = 0;
        if ((uint8_t)sub_140796a40(a3->f0xec_32, ((struct s_140796ba0_1 *)(a3->f0xf0_64)), a4, &local_98) != 0) {
            a2->f0xbc_32 = local_98;
        }
        local_9c = 0;
        if ((uint8_t)sub_140796a40(a3->f0x104_32, ((struct s_140796ba0_1 *)(a3->f0x108_64)), a4, &local_9c) != 0) {
            a2->f0xc0_32 = local_9c;
        }
        local_a0 = 0;
        if ((uint8_t)sub_140796a40(a3->f0x11c_32, ((struct s_140796ba0_1 *)(a3->f0x120_64)), a4, &local_a0) != 0) {
            a2->f0xc4_32 = local_a0;
        }
        local_a4 = 0;
        if ((uint8_t)sub_140796a40(a3->f0x134_32, ((struct s_140796ba0_1 *)(a3->f0x138_64)), a4, &local_a4) != 0) {
            a2->f0xc8_32 = local_a4;
        }
        local_a8 = 0;
        if ((uint8_t)sub_140796a40(a3->f0x14c_32, ((struct s_140796ba0_1 *)(a3->f0x150_64)), a4, &local_a8) != 0) {
            a2->f0xcc_32 = local_a8;
        }
    } else {
        v1 = (struct s_144c70fb0_32 *)a1->f0x8_64;
        v2 = v1->f0x74_32;
        if (v2 == 0) {
            return;
        }
        v3 = (void *)v1->f0x78_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = ((struct s_144c70fb0_33 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v6 == NULL) goto continue_b5;
            v7 = (struct s_144d9f880_0 *)VCALL(v6, 5)(v6);
            if ((uint8_t)sub_144d9f880(v7, ((void *)(*(uint64_u *)&g_146dd9ba8))) != 0) {
                a2->f0xd4_8 = v6->f0xd4_8;
                a2->f0xd5_8 = v6->f0xd5_8;
                a2->f0xac_32 = v6->f0xac_32;
                *(uint128_t *)(((char *)((void *)a2)) + 32) = *(uint128_t *)(((char *)((void *)v6)) + 32);
                *(uint128_t *)(((char *)((void *)a2)) + 48) = *(uint128_t *)(((char *)((void *)v6)) + 48);
                *(uint128_t *)(((char *)((void *)a2)) + 64) = *(uint128_t *)(((char *)((void *)v6)) + 64);
                *(uint128_t *)(((char *)((void *)a2)) + 128) = *(uint128_t *)(((char *)((void *)v6)) + 128);
                a2->f0xa0_32 = v6->f0xa0_32;
                a2->f0xa4_32 = v6->f0xa4_32;
                *(v256_u *)&a2->f0xb0_32 = *(v256_u *)(((char *)((void *)v6)) + 176);
                return;
            }
        continue_b5:
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    return;
}

int8_t sub_144c713d0(int32_t a1, struct s_144c71510_1 *a2, uint128_t a3, struct s_144c71510_3 *a4)
{
    return sub_144c71510((uint32_t)a1, a2, a3, a4);
}

int8_t sub_144c713e0(int32_t a1, struct s_144c713f0_1 *a2, uint128_t a3, uint64_t a4)
{
    return sub_144c713f0((uint32_t)a1, a2, a3, a4);
}

int8_t sub_144c713f0(int32_t a1, struct s_144c713f0_1 *a2, uint128_t a3, uint64_t a4)
{
    float v1, v5, v6, v7;
    void *v2, *v4, *v8, *v10, *v11, *v14;
    uint64_t v3, v13;
    uint32_t v9, v15;
    uint128_t v12;
    uint64_t local_8;

    if (a1 != 0) {
        if (a1 != 1) {
            v1 = a2->f0xc_f32;
            if (!(v1 >= as_f32((uint32_t)a3))) {
                if (a1 >= 2) {
                    v2 = ((char *)((void *)a2)) + 12;
                    v3 = 1;
                    do {
                        v4 = ((char *)(v2)) + 24;
                        v5 = *(float_u *)v4;
                        if (!(v5 >= as_f32((uint32_t)a3))) goto continue_144c7144c;
                        v6 = *(float_u *)v2;
                        if (as_f32((uint32_t)a3) > v6) {
                            v7 = v5 - v6;
                            v8 = ((char *)((void *)a2)) + v3 * 24;
                            v9 = *(uint32_u *)(((char *)(v8)) + 8);
                            local_8 = a4;
                            v10 = ((char *)(v8)) + 16;
                            v11 = ((char *)((void *)a2)) + (v3 - 1) * 24 + 16;
                            v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v7), insert128(a3, as_u32((as_f32((uint32_t)a3) - v6) / v7), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v13 = v9;
                            sub_144c35210(v11, v10, v12, v13, local_8);
                            return 1;
                        }
                    continue_144c7144c:
                        v3 = v3 + 1;
                        v2 = v4;
                    } while ((uint32_t)a1 != v3);
                }
                v14 = ((char *)((void *)a2)) + (uint64_t)(uint32_t)(a1 - 1) * 24;
                v9 = *(uint32_u *)(((char *)(v14)) + 8);
                local_8 = a4;
                v10 = ((char *)(v14)) + 16;
                v11 = ((char *)((void *)a2)) + 16;
                v12 = 0x3f800000;
                v13 = v9;
                sub_144c35210(v11, v10, v12, v13, local_8);
                return 1;
            }
            v15 = a2->f0x8_32;
            local_8 = a4;
            v11 = ((char *)((void *)a2)) + 16;
            v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), insert128(a3, as_u32((as_f32((uint32_t)a3) - v1) / v1), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
        } else {
            v15 = a2->f0x8_32;
            local_8 = a4;
            v11 = ((char *)((void *)a2)) + 16;
            v12 = 0;
        }
        v10 = v11;
        v13 = v15;
        sub_144c35210(v11, v10, v12, v13, local_8);
        return 1;
    }
    return 0;
}

int8_t sub_144c71510(int32_t a1, struct s_144c71510_1 *a2, uint128_t a3, struct s_144c71510_3 *a4)
{
    uint8_t v1;
    float v2, v14, v15, v16;
    uint32_t v3, v4, v5, v7, v8, v19, v21, v25, v26, v27, v28, v29;
    uint128_t v6, v9, v11, v18, v20, v22, v24, v30;
    int64_t v10;
    void *v12, *v17, *v23;
    uint64_t v13;
    uint32_t local_68;
    uint32_t local_60;

    if (a1 == 0) {
        v1 = 0;
    } else {
        if (a1 != 1) {
            v2 = a2->f0xc_f32;
            if (v2 >= as_f32((uint32_t)a3)) {
                v3 = a2->f0x14_32;
                v4 = a2->f0x18_32;
                v5 = a2->f0x8_32;
                v6 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v2), insert128(a3, as_u32((as_f32((uint32_t)a3) - v2) / v2), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v7 = a2->f0x10_32;
                a4->f0x0_32 = (uint32_t)sub_145210d50(v5, v6, 0.0, 1.0f, v7, v7);
                a4->f0x4_32 = (uint32_t)sub_145210d50(v5, v6, 0.0, 1.0f, v3, v3);
                local_60 = v4;
                local_68 = v4;
                v8 = v5;
                v9 = 0x3f800000;
                v10 = v8;
                v11 = 0;
            } else {
                if (a1 >= 2) {
                    v12 = ((char *)((void *)a2)) + 44;
                    v13 = 1;
                    do {
                        v14 = *(float_u *)v12;
                        if (!(v14 >= as_f32((uint32_t)a3))) goto continue_144c71600;
                        v15 = *(float_u *)(((char *)(v12)) - 32);
                        if (!(as_f32((uint32_t)a3) > v15)) goto continue_144c71600;
                        v16 = v14 - v15;
                        v17 = ((char *)((void *)a2)) + (v13 << 5);
                        v18 = *(uint128_t *)(((char *)(v17)) + 16);
                        v19 = *(uint32_u *)(((char *)(v17)) + 8);
                        v20 = *(uint128_t *)(((char *)((void *)a2)) + ((v13 - 1) << 5) + 16);
                        v6 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v16), insert128(a3, as_u32((as_f32((uint32_t)a3) - v15) / v16), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        a4->f0x0_32 = (uint32_t)sub_145210d50(v19, v6, 0.0, 1.0f, (uint32_t)v20, (uint32_t)v18);
                        a4->f0x4_32 = (uint32_t)sub_145210d50(v19, v6, 0.0, 1.0f, (uint32_t)(v20 >> 32), (uint32_t)(v18 >> 32));
                        local_60 = (uint32_t)(v18 >> 64);
                        local_68 = (uint32_t)(v20 >> 64);
                        v21 = v19;
                        v9 = 0x3f800000;
                        v10 = v21;
                        v11 = 0;
                        goto L_b14;
                    continue_144c71600:
                        v13 = v13 + 1;
                        v12 = ((char *)(v12)) + 32;
                    } while ((uint32_t)a1 != v13);
                }
                v22 = *(uint128_t *)&a2->f0x10_32;
                v23 = ((char *)((void *)a2)) + ((uint64_t)(uint32_t)(a1 - 1) << 5);
                v24 = *(uint128_t *)(((char *)(v23)) + 16);
                v25 = *(uint32_u *)(((char *)(v23)) + 8);
                a4->f0x0_32 = (uint32_t)sub_145210d50(v25, 1.0f, 0.0, 1.0f, (uint32_t)v22, (uint32_t)v24);
                a4->f0x4_32 = (uint32_t)sub_145210d50(v25, 1.0f, 0.0, 1.0f, (uint32_t)(v22 >> 32), (uint32_t)(v24 >> 32));
                local_60 = (uint32_t)(v24 >> 64);
                local_68 = (uint32_t)(v22 >> 64);
                v9 = 0x3f800000;
                v10 = v25;
                v6 = 0x3f800000;
                v11 = 0;
            }
        } else {
            v26 = a2->f0x10_32;
            v27 = a2->f0x14_32;
            v28 = a2->f0x18_32;
            v29 = a2->f0x8_32;
            a4->f0x0_32 = (uint32_t)sub_145210d50(v29, 0.0, 0.0, 1.0f, v26, v26);
            a4->f0x4_32 = (uint32_t)sub_145210d50(v29, 0.0, 0.0, 1.0f, v27, v27);
            local_60 = v28;
            local_68 = v28;
            v9 = 0x3f800000;
            v10 = v29;
            v6 = 0;
            v11 = 0;
        }
    L_b14:
        v30 = sub_145210d50(v10, v6, v11, v9, local_68, local_60);
        a4->f0x8_32 = v30;
        v1 = 1;
    }
    return v1;
}
