#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14315eef0.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_140ac4660.h"
#include "americas/src/sub_story/game/scene/scene_141ffe2f0.h"
#include "americas/src/sub_story/game/scene/scene_14314dd60.h"
#include "americas/src/sub_story/game/animation/animation_14315d700.h"
#include "americas/src/sub_story/game/animation/animation_14315d730.h"
#include "americas/src/sub_story/game/script/script_14487b590.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/task/ai_14524c030.h"
#include "americas/src/sub_story/game/task/ai_14524c040.h"
#include "americas/src/sub_story/game/task/ai_14524c060.h"
#include "americas/src/sub_story/game/task/ai_1452ec1a0.h"

void sub_14315eef0(struct s_14315eef0_0 *a1, uint32_t a2, uint64_t a3, uint8_t a4)
{
    struct s_14315eef0_32 *v1;
    struct s_14315eef0_33 *v2;
    struct class_1463cde78 *v3;
    void *v4, *v5;
    uint64_t local_38;

    if (a1->f0x8_32 == 0) {
        return;
    }
    sub_144eda870(&local_38, a1->f0x8_32, 1);
    v1 = (struct s_14315eef0_32 *)local_38;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v1->f0x48_32) != 0) {
            return;
        }
    }
    sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    if ((v1->f0x49_8 & 0x18) != 0) {
        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
    }
    v1->f0xe48_32 = (uint32_t)sub_145228e90(v1->f0x497_8);
    if ((v1->f0x494_8 & 1) != 0) {
        sub_1402499a0(((struct class_1463cd830 *)(v1)), &local_38, a2, 1, 0);
        v2 = (struct s_14315eef0_33 *)local_38;
        if (v2 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   == 16) {
                v2->f0x100_8 = 1;
                sub_14487bb60(v2, a3, 1);
                if (a4 == 0) {
                    sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
                }
                VCALL(v2, 63)(v2, 1);
                sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
            }
        }
    }
    if ((v1->f0xb28_8 & 2) == 0) {
        v3 = (struct class_1463cde78 *)sub_144f97130(56);
        ((struct class_1463cde78 *)(v3))->ctor(v1);
        if (((uint32_t (*)(FD_ANYARGS))v3->vt->vf1)(v3)   != 1) {
            v3->vt->vf0(v3, 1);
        } else {
            v3->f0x8_64 = v1->f0xb20_64;
            v1->f0xb20_64 = (uint64_t)v3;
            v1->f0xb28_8 = v1->f0xb28_8 | 2;
        }
    }
    v4 = ((char *)((void *)v1)) + 2848;
    for (;;) {
        v5 = *(ptr_u *)v4;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5)   != 1) {
            v4 = ((char *)(v5)) + 8;
        } else {
            break;
        }
    }
    sub_14315f0a0(((struct s_140ac4790_0 *)(((char *)(v5)) + 16)), a2, a3, a4);
    sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
}

void sub_14315f0a0(struct s_14315f0a0_0 *a1, uint32_t a2, uint64_t a3, uint8_t a4)
{
    uint64_t v1, v5, v30, v35, v37;
    uint32_t v2, v3, v6, v8, v10, v17, v19, v21, v22, v25, v27, v28, v29, v33, v36;
    bool v4, v7, v12, v16;
    int64_t v9, v11, v13, v14, v15;
    void *v18, *v23, *v26, *v31, *v32;
    uint128_t v20, v24, v34;
    uint8_t local_99[9];
    uint8_t local_90[32];
    uint8_t local_70[17];
    uint8_t local_58[24];

    v1 = a1->f0x0_64;
    *(uint8_t *)local_99 = 0;
    if (v1 == 0) {
        *(uint64_u *)&local_99[1] = a3;
        v2 = *(uint32_u *)&g_14ab7f660;
        for (;;) {
            if ((v2 & 0x10000ff) == 0) {
                v3 = atomic_cas32((uint64_t)&g_14ab7f660, v2, v2 | 0x1000000);
                v4 = v2 == v3;
                if (v2 == v3) break;
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
            } else {
                v5 = v2;
                v6 = atomic_cas32((uint64_t)&g_14ab7f660, v2, v2 + 0x10000);
                v7 = v2 == v6;
                if (v2 != v6) {
                    v2 = v7 ? v5 : (uint64_t)v6;
                    continue;
                }
                v8 = ((uint32_t)*(uint64_u *)&g_14ab7f670 >> 7) & 0xffffff;
                if (v8 != 0) {
                    v9 = *(uint64_u *)&g_14ab7f670;
                    v10 = v8;
                    for (;;) {
                        if (v9 < 4294967296) {
                            pause();
                            v9 = *(uint64_u *)&g_14ab7f670;
                        } else {
                            v11 = atomic_cas64((uint64_t)&g_14ab7f670, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                            v12 = v9 == v11;
                            v13 = v12 ? v9 : v11;
                            if (v9 == v13) goto L_b18;
                            v9 = v13;
                        }
                        if (v10 == 1) break;
                        v10 = v10 - 1;
                    }
                }
                v14 = *(uint64_u *)&g_14ab7f670;
                do {
                    *(uint64_u *)local_90 = v14;
                    for (; v14 <= 4294967295; v14 = *(uint64_u *)local_90) {
                        if ((uint8_t)sub_140006180(&g_14ab7f670, 1, local_90) != 0) goto L_b18;
                    }
                    v15 = atomic_cas64((uint64_t)&g_14ab7f670, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                    v16 = v14 == v15;
                    v14 = v16 ? v14 : v15;
                } while (*(uint64_u *)local_90 != (uint64_t)v14);
            L_b18:
                v2 = v5;
            }
        }
        a3 = *(uint64_u *)&local_99[1];
        *(uint8_t *)local_99 = 1;
    }
    v17 = a1->f0x8_32;
    if (v17 != 0) {
        v18 = (void *)a1->f0x10_64;
        v19 = v17 - 1;
        v20 = (uint8_t)a2 & 0x7f;
        v21 = a2 >> 7;
        for (;;) {
            v22 = v21 & v19;
            v23 = ((char *)(v18)) + (uint64_t)v22 * 528;
            v24 = *(uint128_t *)v23;
            v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v25 != 0) {
                v26 = ((char *)(v23)) + 16;
                v27 = (uint16_t)v25;
                do {
                    v28 = ctz32(v27);
                    if (*(uint32_u *)(((char *)(v26)) + (v28 << 5)) != a2) goto continue_14315f228;
                    v29 = (v22 << 4) | v28;
                    if (v29 == -1) goto break_b30;
                    v30 = ((v28 & 0xf) << 5) + ((uint64_t)v18 + (uint64_t)(v29 >> 4) * 528);
                    v31 = (void *)(v30 + 44);
                    if (*(uint8_t *)v31 != 0) {
                        sub_14314dd60(local_99);
                        return;
                    }
                    v32 = (void *)(v30 + 24);
                    *(uint8_t *)v32 = 6;
                    *(uint32_u *)(v30 + 40) = (uint32_t)sub_141ffe2f0(((struct s_14023f840_40 *)(a1->f0x0_64)));
                    *(uint8_t *)v31 = a4;
                    sub_14004d030(((struct class_146400d50 *)(v32)), ((void *)(a3)));
                    sub_14314dd60(local_99);
                    return;
                continue_14315f228:
                    v33 = (v27 - 1) & v27;
                    v27 = v33;
                } while (v27 != 0);
            }
            if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) break;
            v21 = v22 + 1;
        }
    }
break_b30:
    *(uint64_u *)&local_58[8] = 0;
    *(uint8_t *)local_58 = 6;
    *(uint32_u *)&local_58[16] = (uint32_t)sub_141ffe2f0(((struct s_14023f840_40 *)(a1->f0x0_64)));
    *(uint8_t *)&local_58[20] = a4;
    sub_14004d030(((struct class_146400d50 *)(local_58)), ((void *)(a3)));
    v34 = *(uint128_u *)local_58;
    v35 = *(uint64_u *)&local_58[16];
    *(uint32_u *)local_90 = a2;
    *(uint64_u *)&local_90[24] = v35;
    *(uint128_u *)&local_90[8] = v34;
    sub_14315d730(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8)), ((struct s_1400155c0_1 *)(local_70)), local_90);
    if (*(uint8_t *)&local_70[16] != 1) {
        sub_14314dd60(local_99);
        return;
    }
    v36 = *(uint32_u *)&local_70[12];
    v37 = ((v36 & 0xf) << 5) + ((uint64_t)(v36 >> 4) * 528 + *(uint64_u *)local_70);
    *(uint32_u *)(v37 + 16) = a2;
    *(uint128_u *)(v37 + 24) = *(uint128_u *)local_58;
    *(uint64_u *)(v37 + 40) = *(uint64_u *)&local_58[16];
    sub_14314dd60(local_99);
    return;
}
