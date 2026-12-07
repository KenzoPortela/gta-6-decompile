#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142dfb280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140006bb0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/peds/peds_140437110.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/scene/scene_141430000.h"
#include "americas/src/sub_story/game/peds/peds_14157adc0.h"
#include "americas/src/sub_story/game/task/ai_143beb090.h"
#include "americas/src/sub_story/game/task/ai_143beb270.h"
#include "americas/src/sub_story/game/task/ai_143beb2c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145002480.h"
#include "americas/src/sub_story/game/scene/scene_145ecc0b0.h"

void sub_142dfb280(struct s_142dfb280_0 *a1, struct s_142dfb280_1 *a2)
{
    struct s_142dfb280_32 *v1;
    uint32_t v2, v7, v9, v12, v14, v15;
    uint8_t v3;
    void *v4, *v5, *v6, *v10, *v21;
    struct s_142dfb280_33 *v8;
    struct s_142dfb280_34 *v11;
    struct s_142dfb280_35 *v13;
    struct s_143beb2c0_0 *v16;
    uint64_t v17, v20;
    struct s_142dfb280_37 *v18;
    struct s_142dfb280_36 *v19;
    uint32_t local_16c;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[258];

    v1 = (struct s_142dfb280_32 *)sub_14055a9a0(((struct s_14055a920_0 *)(a1)));
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 2)   != 0) {
            v2 = a1->f0x10_32;
            if (v2 >= v1->f0xe4_32) {
                v3 = 0;
            } else {
                v4 = ((char *)((void *)v1)) + (uint64_t)v2 * 40;
                if (*(uint32_u *)(((char *)(v4)) + 244) != 1) {
                    v3 = 0;
                } else {
                    v5 = ((char *)(v4)) + 232;
                    v6 = ((char *)((void *)v1)) + 232;
                    if (a2 == NULL) {
                        v7 = 0x1ffff;
                    } else {
                        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
                        v9 = (uint32_t)(((uint64_t)a2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
                        v7 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
                    }
                    *(uint32_u *)v5 = v7;
                    v10 = ((char *)(v6)) + (uint64_t)a1->f0x10_32 * 40;
                    *(uint32_u *)(((char *)(v10)) + 12) = 2;
                    *(uint32_u *)(((char *)(v10)) + 16) = a1->f0x14_32;
                    v3 = 1;
                }
            }
            v11 = (struct s_142dfb280_34 *)v1->f0x18_64;
            if (v11 != NULL) {
                if (v11->f0xf4_32 != 0) {
                    *(uint16_u *)local_148 = 0;
                    *(uint8_t *)&local_148[2] = 1;
                    *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
                    *(uint16_u *)&local_148[72] = 0;
                    *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_148[112] = 0;
                    *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
                    sub_144ed0120(local_148, 0, a2);
                    sub_144ed0120(local_148, 1, ((void *)(*(uint64_u *)&g_14ab56e38)));
                    sub_142dfb5b0(&local_16c, v11->f0xf4_32);
                    v12 = local_16c;
                    if (v12 != 0) {
                        v13 = (struct s_142dfb280_35 *)v1->f0x10_64;
                        if (v13 == NULL) {
                            v14 = 0;
                        } else {
                            v14 = v13->f0x2a4_32;
                        }
                        v15 = a2->f0x9c_32;
                        if (__builtin_expect(!!((uint8_t)sub_145002480(v15) != 0), 0)) {
                            v16 = (struct s_143beb2c0_0 *)sub_145ecc0b0(v15);
                            v17 = sub_142dfb680(v12);
                            if (v17 != 0) {
                                v18 = (struct s_142dfb280_37 *)sub_144f97130(160);
                                if (v18 != NULL) {
                                    sub_143beb270(v18, v17);
                                }
                                local_168 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                                sub_144dc3790(&local_168, &local_158);
                                *(uint128_t *)(((char *)((void *)v18)) + 32) = local_158;
                                v18->f0x30_32 = v14;
                                sub_143beb2c0(v16, v18);
                            }
                        } else {
                            v19 = (struct s_142dfb280_36 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, 57, 0, 1, 5);
                            if (v19 != NULL) {
                                v20 = v19->f0x70_64;
                                v21 = (void *)(((uint64_t)v19 + 31) & 0xfffffffffffffff0);
                                if (v20 != 0) {
                                    ((fn_t)v20)(v21);
                                }
                                if (v21 != NULL) {
                                    *(uint32_u *)v21 = v12;
                                    *(ptr_u *)(((char *)(v21)) + 8) = a2;
                                    *(uint32_u *)(((char *)(v21)) + 16) = v14;
                                    *(ptr_u *)(((char *)(v21)) + 24) = a2;
                                }
                                v19->f0x60_64 = (uint64_t)sub_142dfb760;
                                v19->f0x68_64 = (uint64_t)sub_1403a85f0;
                                v19->f0x70_64 = (uint64_t)sub_140004380;
                            }
                        }
                    }
                }
            }
            if ((uint8_t)sub_142dfb800(v1) != 0) {
                VCALL(v1, 33)(v1, 0, 0xf3d50f9e);
            }
            sub_141430390(a2, 18, 1, 0);
            if (v3 == 0) {
                ((struct class_1462e6510 *)((struct class_1462e6510 *)a2))->class_14633e180__vf79_off1();
                return;
            }
            return;
        }
    }
    sub_141430390(a2, 18, 1, 0);
    ((struct class_1462e6510 *)((struct class_1462e6510 *)a2))->class_14633e180__vf79_off1();
    return;
}

void sub_142dfb580(struct s_142dfb580_0 *a1, struct s_142dfb580_1 *a2)
{
    if (a1 != NULL) {
        sub_14157adc0(((struct s_14055a920_0 *)(a1)), ((struct s_1400f8e20_33 *)(a2)));
        a1->f0x10_64 = a2->f0x10_64;
    }
    return;
}

void sub_142dfb5b0(void *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v10, v12, v13, v14, v16;
    void *v2, *v7, *v11, *v15;
    uint128_t v4, v8, v9;

    v1 = *(uint32_u *)&g_14ab76a68;
    if (v1 == 0) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_14ab76a70;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0));
        v10 = movemask8x16(v9);
        if (v10 != 0) {
            v11 = ((char *)(v7)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (v13 << 4)) != a2) goto continue_142dfb61a;
                v14 = (v6 << 4) | v13;
                if (v14 == -1) {
                    *(uint32_u *)a1 = 0;
                    return;
                }
                v15 = *(ptr_u *)(((char *)(v2)) + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 24);
                if (v15 == NULL) {
                    *(uint32_u *)a1 = 0;
                    return;
                }
                VCALL(v15, 1)(v15, a1, v9); return;
            continue_142dfb61a:
                v16 = (v12 - 1) & v12;
                v12 = v16;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    *(uint32_u *)a1 = 0;
    return;
}

uint64_t sub_142dfb680(uint32_t a1)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v15;
    void *v3, *v8, *v11;
    uint128_t v5, v9;
    bool v14;

    v1 = *(uint32_u *)&g_14ab76a58;
    if (v1 == 0) {
        v2 = 0xffffffff;
        v3 = *(ptr_u *)&g_14ab76a60;
    } else {
        v3 = *(ptr_u *)&g_14ab76a60;
        v4 = v1 - 1;
        v5 = (uint8_t)a1 & 0x7f;
        v6 = a1 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = ((char *)(v3)) + (uint64_t)v7 * 3856;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = ((char *)(v8)) + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v13 * 240) == a1) {
                        v2 = v13 | (v7 << 4);
                        v14 = v2 == -1;
                        return v14 ? 0 : (v14 ? 0 : (uint64_t)(v2 & 0xf) * 240 + ((uint64_t)(v2 >> 4) * 3856 + (uint64_t)v3) + 16) + 8;
                    }
                    v15 = (v12 - 1) & v12;
                    v12 = v15;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
                v2 = 0xffffffff;
                break;
            }
            v6 = v7 + 1;
        }
    }
    v14 = v2 == -1;
    return v14 ? 0 : (v14 ? 0 : (uint64_t)(v2 & 0xf) * 240 + ((uint64_t)(v2 >> 4) * 3856 + (uint64_t)v3) + 16) + 8;
}

void sub_142dfb760(struct s_142dfb760_0 *a1)
{
    struct s_143beb2c0_0 *v1;
    uint64_t v2;
    struct s_142dfb760_33 *v3;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_143beb2c0_0 *)sub_145ecc0b0(*(uint32_u *)(a1->f0x18_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = sub_142dfb680(a1->f0x0_32);
    if (v2 != 0) {
        v3 = (struct s_142dfb760_33 *)sub_144f97130(160);
        if (v3 != NULL) {
            sub_143beb270(v3, v2);
        }
        local_48 = *(uint128_t *)(a1->f0x8_64 + 112);
        sub_144dc3790(&local_48, &local_38);
        *(uint128_t *)(((char *)((void *)v3)) + 32) = local_38;
        v3->f0x30_32 = a1->f0x10_32;
        sub_143beb2c0(v1, v3); return;
    }
    return;
}

int8_t sub_142dfb800(struct s_142dfb800_0 *a1)
{
    uint32_t v1, v5;
    uint64_t v2, v3;
    uint8_t v4;

    v1 = a1->f0xe4_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 * 40 - 40;
        v3 = 0;
        v4 = (uint64_t)v1 * 5;
        for (;;) {
            v5 = *(uint32_u *)(((char *)((void *)a1)) + v3 + 244);
            v4 = v5 != 1;
            if (v5 == 1) {
                return v4;
            }
            if (v2 == v3) {
                return v4;
            }
            v3 = v3 + 40;
        }
    }
    return 0;
}
