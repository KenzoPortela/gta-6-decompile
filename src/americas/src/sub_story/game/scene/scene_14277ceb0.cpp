#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14277ceb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/physics/physics_14065fa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14067b160.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_140a809d0.h"
#include "americas/src/sub_story/game/physics/physics_140c09eb0.h"
#include "americas/src/sub_story/game/scene/scene_140ec14f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141072670.h"
#include "americas/src/sub_story/game/renderer/renderer_1411234c0.h"
#include "americas/src/sub_story/game/control/control_1412166d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14138c620.h"
#include "americas/src/sub_story/game/audio/audio_1419ec400.h"
#include "americas/src/sub_story/game/audio/audio_141a415c0.h"
#include "americas/src/sub_story/game/system/system_141e197f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/audio/audio_1432c5140.h"
#include "americas/src/sub_story/game/peds/peds_143984b00.h"
#include "americas/src/sub_story/game/peds/peds_143984dd0.h"
#include "americas/src/sub_story/game/peds/peds_1439850f0.h"
#include "americas/src/sub_story/game/frontend/frontend_143985230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/scene/scene_144ffe750.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_145c72230.h"

uint64_t sub_14277ceb0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_14277ceb0_32 *v1;
    uint32_t v2, v3, v5, v6, v9, v11, v12, v13, v14;
    uint128_t v4, v8;
    void *v7, *v10;

    v1 = (struct s_14277ceb0_32 *)sub_14065fa70(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x10_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14277ceb0_32 *)v1->f0x18_64;
    v3 = v2 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)((void *)v1)) + (uint64_t)v6 * 1552;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + v12 * 96) != a2) goto continue_14277cf2a;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return (uint64_t)v1;
                }
                v1 = ((struct s_140026830_32 *)(((char *)((void *)v1)) + (uint64_t)(v13 >> 4) * 1552));
                *(uint32_u *)(((char *)((void *)v1)) + (v12 & 0xf) * 96 + 68) = a3 + *(uint32_u *)&g_14abbef40;
                return (uint64_t)v1;
            continue_14277cf2a:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return (uint64_t)v1;
}

uint64_t sub_14277cf80(void *a1, void *a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4, *v5;

    v1 = *(uint32_u *)a2;
    v2 = v1 & 0x3fffff;
    if (v2 > 515) {
        v3 = v1;
    } else {
        v4 = ((char *)(a1)) + (uint64_t)v2 * 24;
        if (*(uint32_u *)(((char *)(v4)) + 16) != v1) {
            v3 = v1;
        } else {
            v5 = ((char *)(v4)) + 8;
            sub_140004b40(((struct s_140004b40_0 *)(&g_1478ac188)));
            *(uint128_u *)v5 = 0;
            v3 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478ac188)))));
        }
    }
    *(uint32_u *)a2 = 0;
    return v3;
}

int8_t sub_14277cfe0(struct s_14277d000_0 *a1, struct s_14277d000_1 *a2, uint32_t a3)
{
    uint64_t v1;

    v1 = sub_14277d000(a1, a2, a3);
    return sub_14138c640((uint32_t)v1);
}

int32_t sub_14277d000(struct s_14277d000_0 *a1, struct s_14277d000_1 *a2, uint32_t a3)
{
    uint32_t v1;
    uint32_t local_1c;

    sub_140c0b2b0(&local_1c, a1->f0x9c_32, a3);
    v1 = local_1c;
    if (v1 == 0) {
        return 5;
    }
    a2->f0x14_32 = v1;
    return sub_14138c650(a1, ((struct s_140003340_34 *)(a2)));
}

int8_t sub_14277d050(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_14277d050_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v15, v16, v18, v19, v22, v23, v24, v25, v26, v27;
    uint8_t v3;
    uint128_t v5, v9, v17, v21;
    void *v8, *v11, *v20;

    v1 = (struct s_14277d050_32 *)sub_14065fa70(a1);
    if (v1 != NULL) {
        v2 = v1->f0x20_32;
        if (v2 == 0) {
            v3 = 0;
            return (uint8_t)(uint64_t)v1 & v3;
        }
        v1 = (struct s_14277d050_32 *)v1->f0x28_64;
        v4 = v2 - 1;
        v5 = (uint8_t)a2 & 0x7f;
        v6 = a2 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = ((char *)((void *)v1)) + (uint64_t)v7 * 1936;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = ((char *)(v8)) + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v13 * 120) != a2) goto continue_14277d0c2;
                    v14 = (v7 << 4) | v13;
                    v1 = (struct s_14277d050_32 *)(v14 != -1 ? (uint64_t)(v13 & 0xf) * 120 + ((uint64_t)v1 + (uint64_t)(v14 >> 4) * 1936) + 16 : 0);
                    if (v14 == -1) {
                        v3 = 0;
                        return (uint8_t)(uint64_t)v1 & v3;
                    }
                    v15 = v1->f0x8_32;
                    if (v15 == 0) {
                        v3 = 0;
                        return (uint8_t)(uint64_t)v1 & v3;
                    }
                    v1 = (struct s_14277d050_32 *)v1->f0x10_64;
                    v16 = v15 - 1;
                    v17 = (uint8_t)a3 & 0x7f;
                    v18 = a3 >> 7;
                    for (;;) {
                        v19 = v18 & v16;
                        v20 = ((char *)((void *)v1)) + (uint64_t)v19 * 144;
                        v21 = *(uint128_t *)v20;
                        v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v22 != 0) {
                            v23 = (uint16_t)v22;
                            do {
                                v24 = ctz32(v23);
                                if (*(uint32_u *)(((char *)(v20)) + ((uint64_t)v24 << 3) + 16) != a3) goto continue_14277d173;
                                v25 = (v19 << 4) | v24;
                                if (v25 == -1) {
                                    v3 = 0;
                                    return (uint8_t)(uint64_t)v1 & v3;
                                }
                                v1 = (struct s_14277d050_32 *)sub_144f982f0(*(uint32_u *)(((char *)((void *)v1)) + (uint64_t)(v25 >> 4) * 144 + ((uint64_t)(v24 & 0xf) << 3) + 20));
                                v3 = 1;
                                return (uint8_t)(uint64_t)v1 & v3;
                            continue_14277d173:
                                v26 = (v23 - 1) & v23;
                                v23 = v26;
                            } while (v23 != 0);
                        }
                        if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) {
                            v3 = 0;
                            return (uint8_t)(uint64_t)v1 & v3;
                        }
                        v18 = v19 + 1;
                    }
                continue_14277d0c2:
                    v27 = (v12 - 1) & v12;
                    v12 = v27;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
        v3 = 0;
        return (uint8_t)(uint64_t)v1 & v3;
    }
    return 0;
}

int8_t sub_14277d1d0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    if ((uint8_t)sub_14277d210(a2, a3) == 0) {
        return sub_14277d050(a1, a2, a3);
    }
    return 1;
}

int32_t sub_14277d210(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v15, v17, v19, v20, v23, v24, v25, v26, v27, v28, v29;
    void *v2, *v7, *v10, *v16, *v21;
    uint128_t v4, v8, v18, v22;
    uint64_t v14;

    if ((uint8_t)sub_140a80ce0() == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_147894c48;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_147894c50;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 24) != a1) goto continue_14277d28a;
                v13 = (v6 << 4) | v12;
                v14 = v13 != -1 ? (uint64_t)v2 + (uint64_t)(v13 >> 4) * 400 + (uint64_t)(v12 & 0xf) * 24 + 16 : 0;
                if (v13 == -1) {
                    return 0;
                }
                v15 = *(uint32_u *)(v14 + 8);
                if (v15 == 0) {
                    return 0;
                }
                v16 = *(ptr_u *)(v14 + 16);
                v17 = v15 - 1;
                v18 = (uint8_t)a2 & 0x7f;
                v19 = a2 >> 7;
                for (;;) {
                    v20 = v19 & v17;
                    v21 = ((char *)(v16)) + (uint64_t)v20 * 144;
                    v22 = *(uint128_t *)v21;
                    v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v23 != 0) {
                        v24 = (uint16_t)v23;
                        do {
                            v25 = ctz32(v24);
                            if (*(uint32_u *)(((char *)(v21)) + ((uint64_t)v25 << 3) + 16) != a2) goto continue_14277d331;
                            v26 = (v20 << 4) | v25;
                            if (__builtin_expect(!!(v26 == -1), 1)) {
                                return 0;
                            }
                            v27 = *(uint32_u *)(((char *)(v16)) + (uint64_t)(v26 >> 4) * 144 + ((uint64_t)(v25 & 0xf) << 3) + 20);
                            if (v27 == 0) {
                                return 0;
                            }
                            return sub_144f982f0(v27);
                        continue_14277d331:
                            v28 = (v24 - 1) & v24;
                            v24 = v28;
                        } while (v24 != 0);
                    }
                    if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) {
                        return 0;
                    }
                    v19 = v20 + 1;
                }
            continue_14277d28a:
                v29 = (v11 - 1) & v11;
                v11 = v29;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}

void sub_14277d390(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    struct s_143985130_0 *v2;

    v1 = sub_144e6ea40(a1);
    if (v1 != 0) {
        sub_140437e10(((struct s_140437e10_0 *)(sub_144e6e9f0(((void *)(v1))))), a2, 0); return;
    }
    v2 = (struct s_143985130_0 *)sub_14065fa70(a1);
    if (v2 == NULL) {
        return;
    }
    sub_143985130(v2, a2); return;
}

void sub_14277d3f0(struct s_14277d3f0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_1412166d0_0 *v2;
    struct s_14277d3f0_32 *v3;
    uint64_t v4;
    void *v5;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1412166d0_0 *)sub_14065fa70(v1);
    if (v2 == NULL) {
        if ((uint8_t)sub_144ffe750(v1) == 0) {
            v3 = (struct s_14277d3f0_32 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, 0x20000, 0, 1, 5);
            if (v3 == NULL) {
                return;
            }
            v4 = v3->f0x70_64;
            v5 = (void *)(((uint64_t)v3 + 31) & 0xfffffffffffffff0);
            if (v4 != 0) {
                ((fn_t)v4)(v5);
            }
            if (v5 != NULL) {
                *(uint64_u *)v5 = (uint64_t)a2 | 0x100000000;
                *(ptr_u *)(((char *)(v5)) + 8) = a1;
            }
            v3->f0x60_64 = (uint64_t)sub_14277d4d0;
            v3->f0x68_64 = (uint64_t)sub_1408d04c0;
            v3->f0x70_64 = (uint64_t)sub_140004380;
            return;
        }
        sub_143985460(0, a2);
        v2 = NULL;
    } else {
        sub_143985460(((struct s_143985460_0 *)(v2)), a2);
    }
    sub_1412166d0(v2, a2); return;
}

void sub_14277d4d0(struct s_14277d4d0_0 *a1)
{
    struct s_1412166d0_0 *v1;

    v1 = (struct s_1412166d0_0 *)sub_14065fa70(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        sub_143985460(((struct s_143985460_0 *)(v1)), a1->f0x0_32);
        if (a1->f0x4_8 == 1) {
            sub_1412166d0(v1, a1->f0x0_32); return;
        }
    }
    return;
}

void sub_14277d520(uint32_t a1, uint32_t a2)
{
    struct s_143985820_0 *v1;

    v1 = (struct s_143985820_0 *)sub_14065fa70(a1);
    if (v1 == NULL) {
        return;
    }
    sub_143985820(v1, a2); return;
}

void sub_14277d550(uint32_t a1)
{
    struct s_1412166d0_0 *v1;

    v1 = (struct s_1412166d0_0 *)sub_14065fa70(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1412166d0(v1, 0xf33da820); return;
}

struct s_14277d580_0 *sub_14277d580(struct s_14277d580_0 *a1, void *a2)
{
    uint64_t v1;

    a1->f0x0_64 = (uint64_t)a2;
    v1 = 8;
    do {
        *(uint128_u *)(((char *)((void *)a1)) + v1) = 0;
        v1 = v1 + 24;
    } while (v1 != 0x3068);
    a1->f0x3068_32 = 1;
    return a1;
}

struct s_14277d5b0_0 *sub_14277d5b0(struct s_14277d5b0_0 *a1, struct s_14277d5b0_1 *a2, struct s_14277d5b0_2 *a3)
{
    float v1;

    a1->f0x0_64 = 0;
    a1->f0x8_64 = (uint64_t)a2;
    if (__builtin_expect(!!(!(a2->f0x8_f32 > 0.0f)), 1)) {
        return a1;
    }
    if (*(int32_u *)&g_147894c10 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147894c10);
        if (*(uint32_u *)&g_147894c10 == -1) {
            *(float_u *)&g_147894c0c = 1.0f / *(float_u *)(a1->f0x8_64 + 8);
            sub_1455db934(&g_147894c10);
        }
    }
    v1 = *(float_u *)&g_147894c0c;
    a1->f0x0_64 = (int32_t)f32_to_i32_trunc(v1 * a3->f0x4_f32) + ((uint64_t)f32_to_i32_trunc(v1 * a3->f0x0_f32) << 32);
    return a1;
}

int32_t sub_14277d680(struct s_14277d680_0 *a1, void *a2)
{
    uint32_t v1, v2, v7, v8, v9, v10, v12, v15, v17, v19, v21, v22, v24;
    uint64_t v3, v5, v14, v23;
    bool v4, v13, v18;
    uint8_t v6;
    void *v11, *v16;
    struct s_14277d680_32 *v20;
    uint8_t local_48[16];
    uint128_t local_38;

    local_38 = *(uint128_t *)a2;
    sub_14277d5b0(((struct s_14277d5b0_0 *)(local_48)), ((struct s_1400044d0_16 *)(a1->f0x0_64)), ((struct s_140008a30_3 *)(&local_38)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_1478ac1a8)));
    v1 = *(uint32_u *)&g_14abbef40;
    v2 = a1->f0x14_32;
    if (v1 == 0) {
        v3 = *(uint64_u *)local_48;
        v4 = v2 != 0;
        v5 = 44;
        v6 = v2 == 0;
        v7 = 0;
        v8 = 1;
        v9 = v4;
        v10 = (a1->f0x8_64 == v3) & v4;
        do {
            v11 = ((char *)((void *)a1)) + v5;
            v12 = *(uint32_u *)v11;
            if (v12 == -1) {
                v9 = v9 + 1;
                v10 = v10 + (*(uint64_u *)(((char *)(v11)) - 12) == v3);
            } else {
                if (__builtin_expect(!!(v12 != 0), 0)) {
                    if (v12 > v1) {
                        v9 = v9 + 1;
                        v10 = v10 + (*(uint64_u *)(((char *)(v11)) - 12) == v3);
                        goto continue_b11;
                    }
                    *(uint32_u *)v11 = 0;
                    *(uint64_u *)(((char *)(v11)) - 12) = 0;
                }
                v13 = (v6 & 1) == 0;
                v6 = v13 ? 1 : (uint32_t)v6;
                v7 = v13 ? v8 : v7;
            }
        continue_b11:
            v5 = v5 + 24;
            v8 = v8 + 1;
        } while (v5 != 0x3074);
    } else {
        if (!(v2 == -1)) {
            v6 = 1;
            if (v2 != 0) {
                if (v2 <= v1) {
                    a1->f0x14_32 = 0;
                    a1->f0x8_64 = 0;
                    v9 = 0;
                    v10 = 0;
                } else {
                    v6 = 0;
                    v9 = 1;
                    v10 = a1->f0x8_64 == *(uint64_u *)local_48;
                }
            } else {
                v9 = v2;
                v10 = v2;
            }
        } else {
            v6 = 0;
            v9 = 1;
            v10 = a1->f0x8_64 == *(uint64_u *)local_48;
        }
        v3 = *(uint64_u *)local_48;
        v14 = 44;
        v7 = 0;
        v15 = 1;
        do {
            v16 = ((char *)((void *)a1)) + v14;
            v17 = *(uint32_u *)v16;
            if (!(v17 == -1)) {
                if (v17 != 0) {
                    if (v17 > v1) {
                        v9 = v9 + 1;
                        v10 = v10 + (*(uint64_u *)(((char *)(v16)) - 12) == v3);
                        goto continue_b23;
                    }
                    *(uint32_u *)v16 = 0;
                    *(uint64_u *)(((char *)(v16)) - 12) = 0;
                }
                v18 = (v6 & 1) == 0;
                v6 = v18 ? 1 : (uint32_t)v6;
                v7 = v18 ? v15 : v7;
            } else {
                v9 = v9 + 1;
                v10 = v10 + (*(uint64_u *)(((char *)(v16)) - 12) == v3);
            }
        continue_b23:
            v14 = v14 + 24;
            v15 = v15 + 1;
        } while (v14 != 0x3074);
    }
    if ((v6 & 1) == 0) {
        v19 = 0;
    } else {
        v20 = ((struct s_140005030_32 *)(*(ptr_u *)&local_48[8]));
        if (v9 > v20->f0x0_32 - 1 || v20->f0x4_32 - 1 < v10) {
            v19 = 0;
        } else {
            v21 = a1->f0x3068_32;
            v22 = v21 + 1 + (v21 == -1);
            a1->f0x3068_32 = v22;
            v23 = (uint64_t)&a1->f0x8_64 + (uint64_t)v7 * 24;
            *(uint32_u *)(v23 + 12) = 0xffffffff;
            *(uint64_u *)v23 = v3;
            v24 = (v22 << 22) | v7;
            *(uint32_u *)(v23 + 8) = v24;
            v19 = v24;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478ac1a8)));
    return v19;
}

void sub_14277d880(void *a1, void *a2)
{
    uint32_t v1, v2;
    void *v3, *v4;

    v1 = *(uint32_u *)a2;
    v2 = v1 & 0x3fffff;
    if (v2 <= 515) {
        v3 = ((char *)(a1)) + (uint64_t)v2 * 24;
        if (*(uint32_u *)(((char *)(v3)) + 16) == v1) {
            v4 = ((char *)(v3)) + 8;
            sub_140004b40(((struct s_140004b40_0 *)(&g_1478ac1a8)));
            *(uint128_u *)v4 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478ac1a8)));
        }
    }
    *(uint32_u *)a2 = 0;
    return;
}

void sub_14277d8e0(struct s_14277d8e0_0 *a1, struct s_14277d8e0_1 *a2)
{
    a1->f0x18_64 = a2->f0x18_64;
    a1->f0x8_32 = a2->f0x8_32;
    a2->f0x18_64 = 0;
    a2->f0x8_32 = 0;
    return;
}

uint64_t class_14651e1f0::vf1(struct s_140001440_32 *a2)
{
    return sub_14277ceb0(a2->f0x9c_32, this->f0x8_32, f32_to_i64_trunc(this->f0xc_f32 * 1000.0f));
}

uint64_t class_14651e210::vf1()
{
    uint32_t v1;

    v1 = this->f0x8_32;
    return sub_14277d950(v1, this->f0xc_32, f32_to_i64_trunc(this->f0x10_f32 * 1000.0f));
}

uint64_t sub_14277d950(uint32_t a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v7, *v10, *v20;
    uint32_t v2, v3, v5, v6, v9, v11, v12, v13, v15, v16, v18, v19, v22, v23, v24, v25, v26, v27;
    uint128_t v4, v8, v17, v21;
    uint64_t v14;

    v1 = (void *)sub_140a80ce0();
    if (__builtin_expect(!!((uint8_t)(uint64_t)v1 == 0), 0)) {
        return (uint64_t)v1;
    }
    v2 = *(uint32_u *)&g_147894c48;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return (uint64_t)v1;
    }
    v1 = *(ptr_u *)&g_147894c50;
    v3 = v2 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v1)) + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 24) != a1) goto continue_14277d9ce;
                v13 = (v6 << 4) | v12;
                v1 = ((char *)(v1)) + (uint64_t)(v13 >> 4) * 400 + (uint64_t)(v12 & 0xf) * 24 + 16;
                v14 = v13 != -1 ? (uint64_t)v1 : 0;
                if (v13 == -1) {
                    return (uint64_t)v1;
                }
                v15 = *(uint32_u *)(v14 + 8);
                if (v15 == 0) {
                    return (uint64_t)v1;
                }
                v1 = *(ptr_u *)(v14 + 16);
                v16 = v15 - 1;
                v17 = (uint8_t)a2 & 0x7f;
                v18 = a2 >> 7;
                for (;;) {
                    v19 = v18 & v16;
                    v20 = ((char *)(v1)) + (uint64_t)v19 * 144;
                    v21 = *(uint128_t *)v20;
                    v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v22 != 0) {
                        v23 = (uint16_t)v22;
                        do {
                            v24 = ctz32(v23);
                            if (*(uint32_u *)(((char *)(v20)) + ((uint64_t)v24 << 3) + 16) != a2) goto continue_14277da75;
                            v25 = (v19 << 4) | v24;
                            if (v25 == -1) {
                                return (uint64_t)v1;
                            }
                            v1 = ((char *)(v1)) + (uint64_t)(v25 >> 4) * 144;
                            *(uint32_u *)(((char *)(v1)) + ((uint64_t)(v24 & 0xf) << 3) + 20) = a3 + *(uint32_u *)&g_14abbef40;
                            return (uint64_t)v1;
                        continue_14277da75:
                            v26 = (v23 - 1) & v23;
                            v23 = v26;
                        } while (v23 != 0);
                    }
                    if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) {
                        return (uint64_t)v1;
                    }
                    v18 = v19 + 1;
                }
            continue_14277d9ce:
                v27 = (v11 - 1) & v11;
                v11 = v27;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return (uint64_t)v1;
}

void sub_14277dac0(uint32_t a1)
{
    void *v1, *v17, *v18, *v20, *v21, *v24;
    uint32_t v2, v14, v15, v22, v26;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v19, v23, v27;
    uint128_t v25;

    v1 = *(ptr_u *)&g_147894c20;
    v2 = *(uint32_u *)&g_147894c18;
    v3 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = v9 >> 4;
    v11 = v10 * 0x30790;
    v12 = sub_144d9c140(16, v11);
    *(uint64_u *)&g_147894c20 = v12;
    *(uint32_u *)&g_147894c18 = (uint32_t)(v9 >> 4);
    v13 = 0;
    do {
        *(uint64_u *)(v12 + v13) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v12 + v13))) + 8) = 0x8080808080808080;
        v13 = v13 + 0x30790;
    } while (v11 != v13);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v14 = v10 + 0x1ffffff;
    v15 = (uint32_t)(v9 >> 4) - 1;
    v16 = (uint64_t)v2 * 0x30790 + (uint64_t)v1;
    v17 = v1;
    do {
        v18 = ((char *)(v17)) + 16;
        v19 = 0;
        do {
            v20 = ((char *)(v17)) + v19;
            if (sub_overflow_s8(0, *(uint8_t *)v20)) goto continue_b10;
            v21 = ((char *)(v18)) + v19 * 0x3078;
            v22 = *(uint32_u *)v21;
            v23 = (v22 >> 7) & v14;
            for (;;) {
                v24 = (void *)(v12 + v23 * 0x30790);
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                if (v26 != 0) break;
                v23 = ((uint32_t)v23 + 1) & v15;
            }
            v27 = ctz32(v26);
            *(uint8_t *)(((char *)(v24)) + v27) = (uint8_t)v22 & 0x7f;
            memcpy(((char *)(v24)) + v27 * 0x3078 + 16, v21, 0x3078);
            *(uint8_t *)v20 = 128;
        continue_b10:
            v19 = v19 + 1;
        } while (v19 != 16);
        v17 = ((char *)(v17)) + 0x30790;
    } while ((uint64_t)v17 != v16);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

void sub_14277dc70(uint32_t a1)
{
    void *v1, *v14, *v15, *v17, *v18, *v19, *v23;
    int32_t v2, v20, v21, v25;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v22, v26;
    uint128_t v24;

    v1 = *(ptr_u *)&g_147894c30;
    v2 = *(uint32_u *)&g_147894c28;
    v3 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 0x30790;
    v11 = sub_144d9c140(16, v10);
    *(uint64_u *)&g_147894c30 = v11;
    *(uint32_u *)&g_147894c28 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v11 + v12))) + 8) = 0x8080808080808080;
        v12 = v12 + 0x30790;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v13 = (uint64_t)v2 * 0x30790 + (uint64_t)v1;
    v14 = v1;
    do {
        v15 = ((char *)(v14)) + 16;
        v16 = 0;
        do {
            v17 = ((char *)(v14)) + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b10;
            v18 = *(ptr_u *)&g_147894c30;
            v19 = ((char *)(v15)) + v16 * 0x3078;
            v20 = *(uint32_u *)v19;
            v21 = *(uint32_u *)&g_147894c28 - 1;
            v22 = (v20 >> 7) & v21;
            for (;;) {
                v23 = ((char *)(v18)) + v22 * 0x30790;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v25 != 0) break;
                v22 = ((uint32_t)v22 + 1) & v21;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(((char *)(v23)) + v26) = (uint8_t)v20 & 0x7f;
            memcpy(((char *)(v23)) + v26 * 0x3078 + 16, v19, 0x3078);
            *(uint8_t *)v17 = 128;
        continue_b10:
            v16 = v16 + 1;
        } while (v16 != 16);
        v14 = ((char *)(v14)) + 0x30790;
    } while ((uint64_t)v14 != v13);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

void sub_14277de10(uint32_t a1)
{
    void *v1, *v15, *v16, *v18, *v19, *v22, *v23, *v29, *v30, *v33, *v34, *v45, *v48, *v54, *v57, *v61,
        *v62, *v65;
    uint32_t v2, v20, v24, v27, v31, v32, v35, v47, v53, v55, v59, v63;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v17, v25, v28, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v46, v49, v50, v51, v52, v56, v60, v64, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v78, v79, v80, v81;
    uint8_t v21;
    uint128_t v26, v58;

    v1 = *(ptr_u *)&g_147894c50;
    v2 = *(uint32_u *)&g_147894c48;
    v3 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = v9 >> 4;
    v11 = v10 * 400;
    v12 = sub_144d9c140(16, v11);
    *(uint64_u *)&g_147894c50 = v12;
    *(uint32_u *)&g_147894c48 = (uint32_t)(v9 >> 4);
    v13 = 0;
    do {
        *(uint64_u *)(v12 + v13) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v12 + v13))) + 8) = 0x8080808080808080;
        v13 = v13 + 400;
    } while (v11 != v13);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v14 = (uint64_t)v2 * 400 + (uint64_t)v1;
    v15 = v1;
    do {
        v16 = ((char *)(v15)) + 16;
        v17 = 0;
        do {
            v18 = ((char *)(v15)) + v17;
            if (sub_overflow_s8(0, *(uint8_t *)v18)) goto continue_b6;
            v19 = ((char *)(v16)) + v17 * 24;
            v20 = *(uint32_u *)v19;
            v21 = (uint8_t)v20 & 0x7f;
            v22 = ((char *)(v19)) + 8;
            v23 = ((char *)(v19)) + 12;
            v24 = (uint32_t)(v10 - 1) & (v20 >> 7);
            do {
                v25 = *(uint64_u *)&g_147894c50 + (uint64_t)v24 * 400;
                v26 = *(uint128_t *)v25;
                v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                if (v27 == 0) goto continue_b67;
                v28 = ctz32(v27);
                v29 = (void *)(v25 + v28 * 24);
                *(uint8_t *)(v25 + v28) = v21;
                *(uint32_u *)(((char *)(v29)) + 16) = *(uint32_u *)v19;
                v30 = ((char *)(v29)) + 24;
                *(uint128_u *)v30 = 0;
                v31 = *(uint32_u *)v23;
                v32 = *(uint32_u *)v22;
                if ((((v32 & 0xfffffff) == 0) & (v31 != 0)) != 1) {
                    *(uint32_u *)v30 = v32;
                    *(uint32_u *)(((char *)(v29)) + 28) = v31;
                    *(uint32_u *)v23 = 0;
                    v33 = ((char *)(v19)) + 16;
                    *(uint64_u *)(((char *)(v29)) + 32) = *(uint64_u *)v33;
                    *(uint64_u *)v33 = 0;
                    v34 = v22;
                } else {
                    if (__builtin_expect(!!(v31 < 14), 0)) {
                        v35 = 1;
                    } else {
                        v36 = mulhi_u64((uint64_t)v31 * 100 + 86, 0x2f149902f149903) - 1;
                        v37 = (v36 >> 1) | v36;
                        v38 = (v37 >> 2) | v37;
                        v39 = (v38 >> 4) | v38;
                        v40 = (v39 >> 8) | v39;
                        v41 = (v40 >> 16) | v40;
                        v35 = (((v41 >> 32) | v41) + 1) >> 4;
                    }
                    v42 = v35;
                    v43 = (v42 << 4) + (v42 << 7);
                    v44 = sub_144d9c140(16, v43);
                    v45 = ((char *)(v29)) + 32;
                    *(uint64_u *)v45 = v44;
                    if (__builtin_expect(!!(v44 == 0), 0)) {
                        __trap("bp");
                    }
                    *(uint32_u *)v30 = v35;
                    v46 = 0;
                    do {
                        *(uint64_u *)(v44 + v46) = 0x8080808080808080;
                        *(uint64_u *)(((char *)((void *)(v44 + v46))) + 8) = 0x8080808080808080;
                        v46 = v46 + 144;
                    } while (v43 != v46);
                    v47 = *(uint32_u *)v22;
                    if (v47 != 0) {
                        v48 = *(ptr_u *)(((char *)(v19)) + 16);
                        v49 = (uint64_t)v47 * 144 + (uint64_t)v48;
                        do {
                            v50 = 0;
                            do {
                                v51 = (uint64_t)v48 + v50;
                                if (sub_overflow_s8(0, *(uint8_t *)v51)) goto continue_b24;
                                v52 = (uint64_t)v48 + (v50 << 3) + 16;
                                v53 = *(uint32_u *)v52;
                                v55 = *(uint32_u *)v30 - 1;
                                v54 = *(ptr_u *)v45;
                                v56 = (v53 >> 7) & v55;
                                for (;;) {
                                    v57 = ((char *)(v54)) + v56 * 144;
                                    v58 = *(uint128_t *)v57;
                                    v59 = movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0));
                                    if (v59 != 0) break;
                                    v56 = ((uint32_t)v56 + 1) & v55;
                                }
                                v60 = ctz32(v59);
                                *(uint8_t *)(((char *)(v57)) + v60) = (uint8_t)v53 & 0x7f;
                                *(uint64_u *)(((char *)(v57)) + (v60 << 3) + 16) = *(uint64_u *)v52;
                                *(uint8_t *)v51 = 128;
                            continue_b24:
                                v50 = v50 + 1;
                            } while (v50 != 16);
                            v48 = ((char *)(v48)) + 144;
                        } while ((uint64_t)v48 != v49);
                    }
                    *(uint32_u *)(((char *)(v29)) + 28) = *(uint32_u *)v23;
                    v34 = v23;
                }
                *(uint32_u *)v34 = 0;
                *(uint8_t *)v18 = 128;
                v61 = ((char *)(v19)) + 16;
                v62 = *(ptr_u *)v61;
                v63 = *(uint32_u *)v22;
                if (v63 != 0) {
                    v64 = ((uint64_t)v63 << 4) + ((uint64_t)v63 << 7);
                    v65 = NULL;
                    do {
                        v66 = (uint64_t)v62 + (uint64_t)v65;
                        if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                            *(uint8_t *)v66 = 128;
                        }
                        v67 = v66 + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                            *(uint8_t *)v67 = 128;
                        }
                        v68 = v66 + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                            *(uint8_t *)v68 = 128;
                        }
                        v69 = v66 + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                            *(uint8_t *)v69 = 128;
                        }
                        v70 = v66 + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                            *(uint8_t *)v70 = 128;
                        }
                        v71 = v66 + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                            *(uint8_t *)v71 = 128;
                        }
                        v72 = v66 + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                            *(uint8_t *)v72 = 128;
                        }
                        v73 = v66 + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                            *(uint8_t *)v73 = 128;
                        }
                        v74 = v66 + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                            *(uint8_t *)v74 = 128;
                        }
                        v75 = v66 + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                            *(uint8_t *)v75 = 128;
                        }
                        v76 = v66 + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                            *(uint8_t *)v76 = 128;
                        }
                        v77 = v66 + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                            *(uint8_t *)v77 = 128;
                        }
                        v78 = v66 + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                            *(uint8_t *)v78 = 128;
                        }
                        v79 = v66 + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                            *(uint8_t *)v79 = 128;
                        }
                        v80 = v66 + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                            *(uint8_t *)v80 = 128;
                        }
                        v81 = v66 + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                            *(uint8_t *)v81 = 128;
                        }
                        v65 = ((char *)(v65)) + 144;
                    } while (v64 != (uint64_t)v65);
                    v62 = *(ptr_u *)v61;
                }
                *(uint32_u *)v23 = 0;
                if (v62 != NULL) {
                    sub_144d9c130(((uint64_t)(v62)));
                }
                *(uint32_u *)v22 = 0;
                *(uint64_u *)v61 = 0;
                v10 = *(uint32_u *)&g_147894c48;
            continue_b67:
                v24 = (v24 + 1) & (uint32_t)(v10 - 1);
            } while ((uint16_t)v27 == 0);
        continue_b6:
            v17 = v17 + 1;
        } while (v17 != 16);
        v15 = ((char *)(v15)) + 400;
    } while ((uint64_t)v15 != v14);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

void sub_14277e310(struct s_14277e310_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21, *v27, *v30, *v32, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47,
        *v48, *v49, *v50, *v51, *v52, *v56, *v57, *v59, *v60, *v62, *v63, *v65, *v66, *v68, *v69, *v71,
        *v72, *v74, *v75, *v77, *v78, *v80, *v81, *v83, *v84, *v86, *v87, *v89, *v90, *v92, *v93, *v95,
        *v96, *v98, *v99, *v101, *v102;
    uint32_t v2, v22, v33, v53;
    uint64_t v3, v4, v23, v25, v28, v29, v31, v34, v35, v54, v55, v58, v61, v64, v67, v70, v73, v76, v79,
        v82, v85, v88, v91, v94, v97, v100, v103;
    struct s_14277e310_32 *v24, *v26;

    v1 = (void *)a1->f0x38_64;
    v2 = a1->f0x30_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 912;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_143984b10(((struct s_143984b10_0 *)(((char *)(v5)) + 24)));
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_143984b10(((struct s_143984b10_0 *)(((char *)(v5)) + 80)));
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_143984b10(((struct s_143984b10_0 *)(((char *)(v5)) + 136)));
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_143984b10(((struct s_143984b10_0 *)(((char *)(v5)) + 192)));
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_143984b10(((struct s_143984b10_0 *)(((char *)(v5)) + 248)));
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_143984b10(((struct s_143984b10_0 *)(((char *)(v5)) + 304)));
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_143984b10(((struct s_143984b10_0 *)(((char *)(v5)) + 360)));
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_143984b10(((struct s_143984b10_0 *)(((char *)(v5)) + 416)));
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_143984b10(((struct s_143984b10_0 *)(((char *)(v5)) + 472)));
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_143984b10(((struct s_143984b10_0 *)(((char *)(v5)) + 528)));
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_143984b10(((struct s_143984b10_0 *)(((char *)(v5)) + 584)));
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_143984b10(((struct s_143984b10_0 *)(((char *)(v5)) + 640)));
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_143984b10(((struct s_143984b10_0 *)(((char *)(v5)) + 696)));
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_143984b10(((struct s_143984b10_0 *)(((char *)(v5)) + 752)));
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_143984b10(((struct s_143984b10_0 *)(((char *)(v5)) + 808)));
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_143984b10(((struct s_143984b10_0 *)(((char *)(v5)) + 864)));
            }
            v4 = v4 + 912;
        } while (v3 != v4);
        v1 = (void *)a1->f0x38_64;
    }
    a1->f0x34_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    v21 = (void *)a1->f0x28_64;
    v22 = a1->f0x20_32;
    if (v22 != 0) {
        v23 = (uint64_t)v22 * 1040 + (uint64_t)v21;
        v24 = ((struct s_141e197f0_0 *)(((char *)(v21)) + 48));
        do {
            v25 = 0;
            v26 = v24;
            do {
                v27 = ((char *)(v21)) + v25;
                if (sub_overflow_s8(0, *(uint8_t *)v27)) goto continue_b49;
                *(uint8_t *)v27 = 128;
                sub_14277ecd0(((struct s_140003fc0_0 *)(((char *)((void *)v26)) + 16)));
                v28 = v26->f0x18_64;
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
                v26->f0x18_64 = 0;
                sub_14277eee0(v26);
                v29 = v26->f0x8_64;
                if (v29 != 0) {
                    sub_144d9c130(v29);
                }
                v26->f0x8_64 = 0;
                *(uint32_u *)(((char *)((void *)v26)) - 12) = 0;
                v30 = ((char *)((void *)v26)) - 8;
                v31 = *(uint64_u *)v30;
                if (v31 != 0) {
                    sub_144d9c130(v31);
                }
                *(uint32_u *)(((char *)((void *)v26)) - 16) = 0;
                *(uint64_u *)v30 = 0;
            continue_b49:
                v25 = v25 + 1;
                v26 = ((struct s_141e197f0_0 *)(((char *)((void *)v26)) + 64));
            } while (v25 != 16);
            v21 = ((char *)(v21)) + 1040;
            v24 = ((struct s_141e197f0_0 *)(((char *)((void *)v24)) + 1040));
        } while ((uint64_t)v21 != v23);
        v21 = (void *)a1->f0x28_64;
    }
    a1->f0x24_32 = 0;
    if (v21 != NULL) {
        sub_144d9c130(((uint64_t)(v21)));
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    v32 = (void *)a1->f0x18_64;
    v33 = a1->f0x10_32;
    if (v33 != 0) {
        v34 = (uint64_t)v33 * 272;
        v35 = 0;
        do {
            v36 = ((char *)(v32)) + v35;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v36)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v36)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v36)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v36)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = ((char *)(v36)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = ((char *)(v36)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = ((char *)(v36)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = ((char *)(v36)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = ((char *)(v36)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = ((char *)(v36)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = ((char *)(v36)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = ((char *)(v36)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = ((char *)(v36)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = ((char *)(v36)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = ((char *)(v36)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v35 = v35 + 272;
        } while (v34 != v35);
        v32 = (void *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    if (v32 != NULL) {
        sub_144d9c130(((uint64_t)(v32)));
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    v52 = (void *)a1->f0x8_64;
    v53 = a1->f0x0_32;
    if (v53 != 0) {
        v54 = (uint64_t)v53 * 400;
        v55 = 0;
        do {
            v56 = ((char *)(v52)) + v55;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
                sub_14277ead0(((struct s_140003fc0_0 *)(((char *)(v56)) + 24)));
                v57 = ((char *)(v56)) + 32;
                v58 = *(uint64_u *)v57;
                if (v58 != 0) {
                    sub_144d9c130(v58);
                }
                *(uint64_u *)v57 = 0;
            }
            v59 = ((char *)(v56)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
                sub_14277ead0(((struct s_140003fc0_0 *)(((char *)(v56)) + 48)));
                v60 = ((char *)(v56)) + 56;
                v61 = *(uint64_u *)v60;
                if (v61 != 0) {
                    sub_144d9c130(v61);
                }
                *(uint64_u *)v60 = 0;
            }
            v62 = ((char *)(v56)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
                sub_14277ead0(((struct s_140003fc0_0 *)(((char *)(v56)) + 72)));
                v63 = ((char *)(v56)) + 80;
                v64 = *(uint64_u *)v63;
                if (v64 != 0) {
                    sub_144d9c130(v64);
                }
                *(uint64_u *)v63 = 0;
            }
            v65 = ((char *)(v56)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
                sub_14277ead0(((struct s_140003fc0_0 *)(((char *)(v56)) + 96)));
                v66 = ((char *)(v56)) + 104;
                v67 = *(uint64_u *)v66;
                if (v67 != 0) {
                    sub_144d9c130(v67);
                }
                *(uint64_u *)v66 = 0;
            }
            v68 = ((char *)(v56)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
                sub_14277ead0(((struct s_140003fc0_0 *)(((char *)(v56)) + 120)));
                v69 = ((char *)(v56)) + 128;
                v70 = *(uint64_u *)v69;
                if (v70 != 0) {
                    sub_144d9c130(v70);
                }
                *(uint64_u *)v69 = 0;
            }
            v71 = ((char *)(v56)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
                sub_14277ead0(((struct s_140003fc0_0 *)(((char *)(v56)) + 144)));
                v72 = ((char *)(v56)) + 152;
                v73 = *(uint64_u *)v72;
                if (v73 != 0) {
                    sub_144d9c130(v73);
                }
                *(uint64_u *)v72 = 0;
            }
            v74 = ((char *)(v56)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
                sub_14277ead0(((struct s_140003fc0_0 *)(((char *)(v56)) + 168)));
                v75 = ((char *)(v56)) + 176;
                v76 = *(uint64_u *)v75;
                if (v76 != 0) {
                    sub_144d9c130(v76);
                }
                *(uint64_u *)v75 = 0;
            }
            v77 = ((char *)(v56)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                *(uint8_t *)v77 = 128;
                sub_14277ead0(((struct s_140003fc0_0 *)(((char *)(v56)) + 192)));
                v78 = ((char *)(v56)) + 200;
                v79 = *(uint64_u *)v78;
                if (v79 != 0) {
                    sub_144d9c130(v79);
                }
                *(uint64_u *)v78 = 0;
            }
            v80 = ((char *)(v56)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                *(uint8_t *)v80 = 128;
                sub_14277ead0(((struct s_140003fc0_0 *)(((char *)(v56)) + 216)));
                v81 = ((char *)(v56)) + 224;
                v82 = *(uint64_u *)v81;
                if (v82 != 0) {
                    sub_144d9c130(v82);
                }
                *(uint64_u *)v81 = 0;
            }
            v83 = ((char *)(v56)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                *(uint8_t *)v83 = 128;
                sub_14277ead0(((struct s_140003fc0_0 *)(((char *)(v56)) + 240)));
                v84 = ((char *)(v56)) + 248;
                v85 = *(uint64_u *)v84;
                if (v85 != 0) {
                    sub_144d9c130(v85);
                }
                *(uint64_u *)v84 = 0;
            }
            v86 = ((char *)(v56)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                *(uint8_t *)v86 = 128;
                sub_14277ead0(((struct s_140003fc0_0 *)(((char *)(v56)) + 264)));
                v87 = ((char *)(v56)) + 272;
                v88 = *(uint64_u *)v87;
                if (v88 != 0) {
                    sub_144d9c130(v88);
                }
                *(uint64_u *)v87 = 0;
            }
            v89 = ((char *)(v56)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                *(uint8_t *)v89 = 128;
                sub_14277ead0(((struct s_140003fc0_0 *)(((char *)(v56)) + 288)));
                v90 = ((char *)(v56)) + 296;
                v91 = *(uint64_u *)v90;
                if (v91 != 0) {
                    sub_144d9c130(v91);
                }
                *(uint64_u *)v90 = 0;
            }
            v92 = ((char *)(v56)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                *(uint8_t *)v92 = 128;
                sub_14277ead0(((struct s_140003fc0_0 *)(((char *)(v56)) + 312)));
                v93 = ((char *)(v56)) + 320;
                v94 = *(uint64_u *)v93;
                if (v94 != 0) {
                    sub_144d9c130(v94);
                }
                *(uint64_u *)v93 = 0;
            }
            v95 = ((char *)(v56)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                *(uint8_t *)v95 = 128;
                sub_14277ead0(((struct s_140003fc0_0 *)(((char *)(v56)) + 336)));
                v96 = ((char *)(v56)) + 344;
                v97 = *(uint64_u *)v96;
                if (v97 != 0) {
                    sub_144d9c130(v97);
                }
                *(uint64_u *)v96 = 0;
            }
            v98 = ((char *)(v56)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                *(uint8_t *)v98 = 128;
                sub_14277ead0(((struct s_140003fc0_0 *)(((char *)(v56)) + 360)));
                v99 = ((char *)(v56)) + 368;
                v100 = *(uint64_u *)v99;
                if (v100 != 0) {
                    sub_144d9c130(v100);
                }
                *(uint64_u *)v99 = 0;
            }
            v101 = ((char *)(v56)) + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v101)) goto continue_b158;
            *(uint8_t *)v101 = 128;
            sub_14277ead0(((struct s_140003fc0_0 *)(((char *)(v56)) + 384)));
            v102 = ((char *)(v56)) + 392;
            v103 = *(uint64_u *)v102;
            if (v103 != 0) {
                sub_144d9c130(v103);
            }
            *(uint64_u *)v102 = 0;
        continue_b158:
            v55 = v55 + 400;
        } while (v54 != v55);
        v52 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v52 != NULL) {
        sub_144d9c130(((uint64_t)(v52)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_14277ead0(struct s_14277ead0_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 400;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_141a415c0(((struct s_141993520_0 *)(((char *)(v5)) + 24)));
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_141a415c0(((struct s_141993520_0 *)(((char *)(v5)) + 48)));
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_141a415c0(((struct s_141993520_0 *)(((char *)(v5)) + 72)));
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_141a415c0(((struct s_141993520_0 *)(((char *)(v5)) + 96)));
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_141a415c0(((struct s_141993520_0 *)(((char *)(v5)) + 120)));
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_141a415c0(((struct s_141993520_0 *)(((char *)(v5)) + 144)));
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_141a415c0(((struct s_141993520_0 *)(((char *)(v5)) + 168)));
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_141a415c0(((struct s_141993520_0 *)(((char *)(v5)) + 192)));
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_141a415c0(((struct s_141993520_0 *)(((char *)(v5)) + 216)));
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_141a415c0(((struct s_141993520_0 *)(((char *)(v5)) + 240)));
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_141a415c0(((struct s_141993520_0 *)(((char *)(v5)) + 264)));
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_141a415c0(((struct s_141993520_0 *)(((char *)(v5)) + 288)));
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_141a415c0(((struct s_141993520_0 *)(((char *)(v5)) + 312)));
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_141a415c0(((struct s_141993520_0 *)(((char *)(v5)) + 336)));
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_141a415c0(((struct s_141993520_0 *)(((char *)(v5)) + 360)));
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_141a415c0(((struct s_141993520_0 *)(((char *)(v5)) + 384)));
            }
            v4 = v4 + 400;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

void sub_14277ecd0(struct s_14277ecd0_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 912;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_143984de0(((struct s_140d3d5c0_32 *)(((char *)(v5)) + 24)));
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_143984de0(((struct s_140d3d5c0_32 *)(((char *)(v5)) + 80)));
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_143984de0(((struct s_140d3d5c0_32 *)(((char *)(v5)) + 136)));
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_143984de0(((struct s_140d3d5c0_32 *)(((char *)(v5)) + 192)));
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_143984de0(((struct s_140d3d5c0_32 *)(((char *)(v5)) + 248)));
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_143984de0(((struct s_140d3d5c0_32 *)(((char *)(v5)) + 304)));
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_143984de0(((struct s_140d3d5c0_32 *)(((char *)(v5)) + 360)));
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_143984de0(((struct s_140d3d5c0_32 *)(((char *)(v5)) + 416)));
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_143984de0(((struct s_140d3d5c0_32 *)(((char *)(v5)) + 472)));
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_143984de0(((struct s_140d3d5c0_32 *)(((char *)(v5)) + 528)));
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_143984de0(((struct s_140d3d5c0_32 *)(((char *)(v5)) + 584)));
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_143984de0(((struct s_140d3d5c0_32 *)(((char *)(v5)) + 640)));
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_143984de0(((struct s_140d3d5c0_32 *)(((char *)(v5)) + 696)));
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_143984de0(((struct s_140d3d5c0_32 *)(((char *)(v5)) + 752)));
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_143984de0(((struct s_140d3d5c0_32 *)(((char *)(v5)) + 808)));
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_143984de0(((struct s_140d3d5c0_32 *)(((char *)(v5)) + 864)));
            }
            v4 = v4 + 912;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

void sub_14277eee0(struct s_14277eee0_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 656;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_1432c5520(((struct s_1432c5520_0 *)(((char *)(v5)) + 24)));
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_1432c5520(((struct s_1432c5520_0 *)(((char *)(v5)) + 64)));
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_1432c5520(((struct s_1432c5520_0 *)(((char *)(v5)) + 104)));
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_1432c5520(((struct s_1432c5520_0 *)(((char *)(v5)) + 144)));
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_1432c5520(((struct s_1432c5520_0 *)(((char *)(v5)) + 184)));
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_1432c5520(((struct s_1432c5520_0 *)(((char *)(v5)) + 224)));
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_1432c5520(((struct s_1432c5520_0 *)(((char *)(v5)) + 264)));
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_1432c5520(((struct s_1432c5520_0 *)(((char *)(v5)) + 304)));
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_1432c5520(((struct s_1432c5520_0 *)(((char *)(v5)) + 344)));
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_1432c5520(((struct s_1432c5520_0 *)(((char *)(v5)) + 384)));
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_1432c5520(((struct s_1432c5520_0 *)(((char *)(v5)) + 424)));
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_1432c5520(((struct s_1432c5520_0 *)(((char *)(v5)) + 464)));
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_1432c5520(((struct s_1432c5520_0 *)(((char *)(v5)) + 504)));
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_1432c5520(((struct s_1432c5520_0 *)(((char *)(v5)) + 544)));
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_1432c5520(((struct s_1432c5520_0 *)(((char *)(v5)) + 584)));
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_1432c5520(((struct s_1432c5520_0 *)(((char *)(v5)) + 624)));
            }
            v4 = v4 + 656;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

void sub_14277f0f0(void)
{
    sub_145c72230(); return;
}

void sub_14277f100(struct s_14277f100_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v15, v17, v19, v20, v23, v25, v26, v27, v29, v30;
    void *v2, *v7, *v10, *v16, *v21, *v24, *v28;
    uint128_t v4, v8, v18, v22;
    struct s_14277f100_32 *v14;
    uint128_t local_38;

    sub_140a80cf0(a1);
    v1 = *(uint32_u *)&g_147894c38;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_147894c40;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (v12 << 4)) != a2) goto continue_14277f180;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return;
                }
                v14 = ((struct s_1400262f0_0 *)(*(ptr_u *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 24)));
                if (v14 == NULL) {
                    return;
                }
                v15 = v14->f0x0_32;
                if (v15 == 0) {
                    return;
                }
                v16 = (void *)v14->f0x8_64;
                v17 = v15 - 1;
                v18 = (uint8_t)a3 & 0x7f;
                v19 = a3 >> 7;
                for (;;) {
                    v20 = v19 & v17;
                    v21 = ((char *)(v16)) + (uint64_t)v20 * 0x30790;
                    v22 = *(uint128_t *)v21;
                    v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v23 != 0) {
                        v24 = ((char *)(v21)) + 16;
                        v25 = (uint16_t)v23;
                        do {
                            v26 = ctz32(v25);
                            if (*(uint32_u *)(((char *)(v24)) + (uint64_t)v26 * 0x3078) != a3) goto continue_14277f22e;
                            v27 = (v20 << 4) | v26;
                            if (v27 == -1) {
                                return;
                            }
                            a1->f0x0_32 = a2;
                            v28 = ((char *)(v16)) + (uint64_t)(v27 >> 4) * 0x30790 + (uint64_t)(v26 & 0xf) * 0x3078 + 24;
                            sub_14067b3e0(((struct class_14639df50 *)(a1)), v28);
                            local_38 = *(uint128_t *)a4;
                            a1->f0x8_32 = (uint32_t)sub_14277d680(((struct s_14277d680_0 *)(v28)), &local_38);
                            return;
                        continue_14277f22e:
                            v29 = (v25 - 1) & v25;
                            v25 = v29;
                        } while (v25 != 0);
                    }
                    if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) {
                        return;
                    }
                    v19 = v20 + 1;
                }
            continue_14277f180:
                v30 = (v11 - 1) & v11;
                v11 = v30;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}

float sub_14277f2a0(struct s_14277f2a0_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v18, v21, v22, v31, v34, v37, v38;
    uint64_t v2, v16, v19, v24, v35;
    float v3, v5, v6, v12, v13, v17, v30;
    void *v4, *v8, *v14, *v15, *v23, *v32, *v33, *v39;
    uint128_t v7, v25, v27, v28, v29;
    uint8_t v9, v10;
    struct s_14277f2a0_32 *v11;
    struct s_14277f2a0_33 *v20;
    struct s_14277f2a0_34 *v26;
    struct s_14277f2a0_35 *v36;
    uint32_t local_11c;
    uint8_t local_118[48];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a1->f0x9c_32;
    v2 = sub_14277d1d0(v1, a2, *(uint32_u *)a3);
    v3 = *(float_u *)(((char *)(a3)) + 32);
    v4 = ((char *)(a3)) + 36;
    v5 = *(float_u *)(((char *)(a3)) + 40);
    v6 = *(float_u *)(((char *)(a3)) + ((uint64_t)(uint8_t)v2 << 2) + 24);
    v7 = v_fcmp_olt32x4(0, (uint128_t)as_u32(v3));
    v8 = ((char *)(a3)) + 44;
    v9 = (uint32_t)v7 & (uint32_t)v_fcmp_une32x4((uint128_t)*(uint32_u *)v4, 0x3f800000);
    v10 = v_fcmp_olt32x4(0, (uint128_t)as_u32(v5)) & v_fcmp_une32x4((uint128_t)*(uint32_u *)v8, 0x3f800000);
    if (((v9 | v10) & 1) == 0) {
        return v6;
    }
    v11 = (struct s_14277f2a0_32 *)sub_144f20050(v1);
    if (v11 == NULL) {
        return v6;
    }
    if ((v9 & 1) != 0) {
        v12 = v3 * v3;
    } else {
        v12 = 0.0f;
    }
    if ((v10 & 1) == 0) {
        v13 = 0.0f;
    } else {
        v13 = v5 * v5;
    }
    v14 = (void *)v11->f0x380_64;
    v15 = (void *)VTCALL(v14, 1)(((char *)((void *)v11)) + 896, v14, v7, 1.0f);
    v16 = VCALL(&v11->f0x380_64, 2)(((char *)((void *)v11)) + 896);
    if ((uint64_t)v15 == v16) {
        return v6;
    }
    v17 = f32_max_x86(v12, v13);
    *(ptr_u *)&local_118[32] = v4;
    *(ptr_u *)&local_118[40] = v8;
    do {
        v18 = *(uint32_u *)v15;
        v19 = (uint64_t)v18 & 0x1ffff;
        if (v19 == 0x1ffff) goto continue_14277f43e;
        v20 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
        if (v20 == NULL) goto continue_14277f43e;
        v21 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
        if (((v21 >> 17) & 0x3ff) != v18 >> 22) goto continue_14277f43e;
        v22 = v20->f0x30_32;
        if ((v21 & v22) != v22) goto continue_14277f43e;
        v23 = (void *)v20->f0x0_64;
        if (v23 == NULL) goto continue_14277f43e;
        v24 = (uint32_t)v19 * v20->f0x8_32;
        v25 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        *(uint64_u *)&local_118[24] = v16;
        local_11c = *(uint32_u *)a3;
        v26 = ((struct s_140001440_32 *)(((char *)(v23)) + v24));
        for (;;) {
            local_d8 = *(uint128_t *)(((char *)((void *)v26)) + 112);
            sub_144dc3790(&local_d8, local_118);
            local_e8 = v25;
            sub_144dc3790(&local_e8, &local_c8);
            v27 = v_fsub32x4(*(uint128_t *)local_118, local_c8);
            v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
            if (v30 > v17) {
                return v6;
            }
            sub_140c0b2b0(local_118, v26->f0x9c_32, a2);
            v31 = *(uint32_u *)local_118;
            v32 = *(ptr_u *)&local_118[24];
            if (v31 != 0 && v31 == local_11c) {
                if (v13 >= v30) {
                    v33 = *(ptr_u *)&local_118[40];
                    break;
                }
                if (v12 >= v30) {
                    v33 = *(ptr_u *)&local_118[32];
                    break;
                }
            }
            for (;;) {
                v15 = ((char *)(v15)) + 4;
                if (__builtin_expect(!!(v15 == v32), 0)) {
                    return v6;
                }
                v34 = *(uint32_u *)v15;
                v35 = (uint64_t)v34 & 0x1ffff;
                if (v35 == 0x1ffff) continue;
                v36 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v34 >> 17) & 0x1f) << 3))));
                if (v36 == NULL) continue;
                v37 = *(uint32_u *)(v36->f0x28_64 + (v35 << 2));
                if (((v37 >> 17) & 0x3ff) != v34 >> 22) continue;
                v38 = v36->f0x30_32;
                if ((v37 & v38) != v38) continue;
                v39 = (void *)v36->f0x0_64;
                if (v39 != NULL) break;
            }
            v26 = ((struct s_140001440_32 *)(((char *)(v39)) + (uint32_t)v35 * v36->f0x8_32));
        }
        return v6 * *(float_u *)v33;
    continue_14277f43e:
        v15 = ((char *)(v15)) + 4;
    } while ((uint64_t)v15 != v16);
    return v6;
}
