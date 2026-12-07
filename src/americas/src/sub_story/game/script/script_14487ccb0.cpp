#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14487ccb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_140133910.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b000.h"
#include "americas/src/sub_story/game/vfx/vfx_140521e60.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/audio/audio_1419a3090.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141bceb30.h"
#include "americas/src/sub_story/game/peds/peds_141c93ad0.h"
#include "americas/src/sub_story/game/camera/camera_141c93ca0.h"
#include "americas/src/sub_story/game/animation/animation_143146ad0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_14587bf40.h"

struct class_1466867e0 *sub_14487ccb0(uint64_t a1)
{
    struct class_1466867e0 *v1;

    v1 = (struct class_1466867e0 *)sub_144f97130(280);
    ((struct class_146687200 *)((struct class_146687200 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_1466867e0_vtbl *)((void *)&g_1466867e0));
    *(uint128_u *)(((char *)((void *)v1)) + 264) = 0;
    ((struct class_1466867e0 *)(v1))->sub_14487d090();
    return v1;
}

void sub_14487cd00(struct s_14487cd00_0 *a1, struct s_14487cd00_1 *a2, void *a3)
{
    uint32_t v1, v2, v4, v6, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25,
        v26, v27;
    void *v3, *v7, *v10, *v24;
    uint8_t v5;
    uint128_t v8;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = *(uint32_u *)a3;
            v3 = (void *)a1->f0x8_64;
            v4 = v1 - 1;
            v5 = (uint8_t)v2 & 0x7f;
            v6 = (v2 >> 7) & v4;
            for (;;) {
                v7 = ((char *)(v3)) + (uint64_t)v6 * 272;
                v8 = *(uint128_t *)v7;
                v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v9 != 0) {
                    v10 = ((char *)(v7)) + 16;
                    v11 = (uint16_t)v9;
                    do {
                        v12 = ctz32(v11);
                        if (*(uint32_u *)(((char *)(v10)) + (v12 << 4)) != v2) goto continue_14487cd80;
                        v13 = v1 << 4;
                        v14 = v12 | (v6 << 4);
                        if (v14 == v13) {
                            v15 = v13;
                        } else {
                            v16 = v14;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v16 >> 4) * 272 + (v16 & 0xf)))) {
                                    v15 = v16;
                                    goto L_b19;
                                }
                                v17 = v16 + 1;
                                v16 = v17;
                            } while (v13 != v16);
                            v15 = v13;
                        }
                    L_b19:
                        a2->f0x8_32 = v13;
                        a2->f0xc_32 = v15;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v3;
                        return;
                    continue_14487cd80:
                        v18 = (v11 - 1) & v11;
                        v11 = v18;
                    } while (v11 != 0);
                }
                v19 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
                if (v19 != 0) break;
                v6 = (v6 + 1) & v4;
            }
            v20 = a1->f0x4_32;
            if (v20 == v1 * 1392 / 100) {
                v21 = v20;
                goto continue_b12;
            }
            v22 = ctz32(v19);
            *(uint8_t *)(((char *)(v7)) + v22) = v5;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v23 = (v6 << 4) | v22;
            v24 = (void *)a1->f0x8_64;
            v25 = a1->f0x0_32 << 4;
            if (v23 == v25) {
                v26 = v23;
            } else {
                v26 = v23;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)(v26 >> 4) * 272 + (v26 & 0xf)))) break;
                    v27 = v26 + 1;
                    if (v25 == v27) {
                        v26 = v25;
                        break;
                    }
                    v26 = v27;
                }
            }
            a2->f0x0_64 = (uint64_t)v24;
            a2->f0x8_32 = v25;
            a2->f0xc_32 = v26;
            a2->f0x10_8 = 1;
            break;
        }
        v21 = 0;
    continue_b12:
        sub_141c93ca0(a1, v21 << 1);
    }
    return;
}

void class_1466867e0::vf5()
{
    uint64_t v1;

    if (this->f0x8_64 == 0) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146df2430)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

int32_t sub_14487cec0(struct s_14487cec0_0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v6, v11;
    void *v2, *v4;
    uint64_t v3, v10;
    struct s_14487cec0_32 *v5;
    struct s_14487cec0_33 *v7, *v9;
    struct s_14487cec0_34 *v8;
    bool v12;
    uint64_t local_48;

    v1 = a1->f0x68_32;
    v2 = (void *)a1->f0x70_64;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint64_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                return 0;
            }
            v4 = ((char *)(v4)) + 48;
        }
    }
    if ((uint32_t)v3 == v1) {
        return 0;
    }
    v5 = ((struct s_14487cec0_32 *)(((char *)(v2)) + (uint64_t)(uint32_t)v3 * 48));
    v6 = (rbx & 0xffffffffffffff00) | 1;
    do {
        v6 = v6;
        if (v5->f0x8_32 != 6) {
            if (v5->f0x28_8 == 0) {
                v7 = (struct s_14487cec0_33 *)v5->f0x20_64;
                if (v7 == NULL) {
                    return 5;
                }
                if ((uint8_t)sub_140e262c0(v7, 0)   == 0) {
                    v6 = 0;
                } else {
                    v5->f0x8_32 = 6;
                    v8 = (struct s_14487cec0_34 *)a1->f0x8_64;
                    if ((v8->f0x21_8 & 1) != 0) {
                        v9 = (struct s_14487cec0_33 *)v5->f0x20_64;
                        local_48 = (uint64_t)v9;
                        if (v9 != NULL) {
                            VCALL(v9, 1)(v9);
                        }
                        sub_14487d020(((void *)(a1->f0x18_64)), &local_48, 0, ((struct s_1400262f0_0 *)(((char *)((void *)v8)) + 40)));
                    }
                }
            }
        }
        if ((uint32_t)v3 == v1) {
            v10 = v1;
            v11 = v1;
            goto continue_b24;
        }
        v11 = (uint32_t)v3 + 1;
        for (;;) {
            v12 = v11 == v1;
            if (v11 >= v1) {
                if (v12) break;
            } else {
                v10 = v11;
                if (*(uint64_u *)(((char *)(v2)) + v10 * 48) != 0) goto continue_b24;
            }
            v11 = v11 + 1;
        }
        v10 = v1;
        v11 = v1;
    continue_b24:
        v5 = ((struct s_14487cec0_32 *)(((char *)(v2)) + v10 * 48));
        v3 = v11;
    } while ((uint64_t)v5 != (uint64_t)a1->f0x68_32 * 48 + a1->f0x70_64);
    return ((uint32_t)(uint8_t)~(uint8_t)v6 & 1) << 1;
}

void sub_14487d020(void *a1, void *a2, struct s_140e23a90_0 *a3, struct s_143146ad0_2 *a4)
{
    struct s_14487d020_32 *v1, *v3;
    uint64_t v2;
    uint64_t local_28;

    v1 = ((struct s_140521ec0_0 *)(*(ptr_u *)a2));
    if (a3 == NULL) {
        if (v1 == NULL) {
            return;
        }
        v2 = v1->f0x90_64;
        local_28 = v2;
    } else if (v1 != NULL) {
        v2 = v1->f0x90_64;
        local_28 = v2;
    } else {
        sub_140e239c0(a3, &local_28, 0);
        v2 = local_28;
    }
    sub_143146ad0(((uint64_t)(a1)), v2, a4);
    v3 = ((struct s_140521ec0_0 *)(*(ptr_u *)a2));
    if (v3 == NULL) {
        return;
    }
    VCALL(v3, 2)(v3);
    return;
}

void class_1466867e0::sub_14487d090()
{
    struct class_1466867e0 *self = this;
    struct s_14487d090_32 *v1;
    uint32_t v2, v3, v5, v6, v7, v16, v17, v19;
    void *v4, *v12, *v13;
    uint64_t v8, v9, v10, v11, v18;
    struct s_14487d090_33 *v14;
    struct s_14487cd00_0 *v15;
    bool v20;
    uint64_t local_70;
    uint8_t local_68[16];
    uint8_t local_58[17];

    v1 = (struct s_14487d090_32 *)self->f0x8_64;
    local_70 = (uint64_t)&self->f0x108_32;
    v2 = v1->f0x3c_32;
    if (self->f0x108_32 * 1392 / 100 < v2) {
        sub_141c93ca0(((struct s_140005570_0 *)(local_70)), v2);
        v1 = (struct s_14487d090_32 *)self->f0x8_64;
    }
    v3 = v1->f0x38_32;
    v4 = (void *)v1->f0x40_64;
    v5 = v3 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 272 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v3 & 0xfffffff) * 272;
    v9 = (uint64_t)(v6 >> 4) * 272 + (uint8_t)(v6 << 4);
    if (v9 == v8) {
        return;
    }
    v10 = v8 + 16;
    v11 = v9 + 16;
    do {
        v12 = ((char *)(v4)) + v11;
        v13 = *(ptr_u *)(((char *)(v12)) + 8);
        if (v13 != NULL) {
            v14 = (struct s_14487d090_33 *)VCALL(v13, 1)(v13, v9);
            v14->f0x150_64 = (uint64_t)self;
            v15 = (struct s_14487cd00_0 *)local_70;
            v16 = *(uint32_u *)v12;
            *(uint32_u *)local_68 = v16;
            *(ptr_u *)&local_68[8] = v14;
            sub_14487cd00(v15, ((struct s_1400155c0_1 *)(local_58)), local_68);
            if (*(uint8_t *)&local_58[16] == 1) {
                v17 = *(uint32_u *)&local_58[12];
                v18 = ((v17 & 0xf) << 4) + ((uint64_t)(v17 >> 4) * 272 + *(uint64_u *)local_58);
                *(uint32_u *)(v18 + 16) = v16;
                *(ptr_u *)(v18 + 24) = v14;
            }
        }
        if (v6 == v5) {
            v19 = v5;
            goto continue_b21;
        }
        v19 = v6 + 1;
        for (;;) {
            v20 = v19 == v5;
            if (v19 >= v5) {
                if (v20) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) goto continue_b21;
            v19 = v19 + 1;
        }
        v19 = v5;
    continue_b21:
        v9 = (uint8_t)(v19 << 4);
        v11 = (uint64_t)(v19 >> 4) * 272 + v9 + 16;
        v6 = v19;
    } while (v11 != v10);
    return;
}
