#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cfad60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1e90.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7910.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_140435640.h"
#include "americas/src/sub_story/game/task/ai_14050b920.h"
#include "americas/src/sub_story/game/renderer/renderer_140733450.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/network/network_1411c99f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/task/ai_141743130.h"
#include "americas/src/sub_story/game/audio/audio_14199e6a0.h"
#include "americas/src/sub_story/game/task/ai_141fd3640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1426b9b60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14270fdc0.h"
#include "americas/src/sub_story/game/camera/camera_142ccd8b0.h"
#include "americas/src/sub_story/game/task/ai_142ce67d0.h"
#include "americas/src/sub_story/game/task/ai_142cfb9d0.h"
#include "americas/src/sub_story/game/task/ai_142cfba20.h"
#include "americas/src/sub_story/game/task/ai_143c8d540.h"
#include "americas/src/sub_story/game/task/ai_143c8d560.h"
#include "americas/src/sub_story/game/renderer/renderer_143c8d5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1443bba10.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/network/network_1452cbad0.h"
#include "americas/src/sub_story/game/task/ai_145324560.h"
#include "americas/src/sub_story/game/task/ai_145324a90.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/physics/physics_145ebd250.h"

void sub_142cfad60(void *a1, uint16_t a2, uint8_t a3)
{
    void *v1;

    if ((uint16_t)a3 < a2) {
        v1 = ((char *)(a1)) + ((uint64_t)a3 << 2);
        if ((uint32_t)sub_1401a7910(*(uint32_u *)v1) >= 0x4e21) {
            *(uint32_u *)v1 = *(uint32_u *)&g_14abbef40 + 0x4e20;
        }
    }
    return;
}

void sub_142cfada0(struct s_14098f910_0 *a1)
{
    sub_14098f910(a1); return;
}

void sub_142cfadb0(struct s_14199e8b0_0 *a1)
{
    uint8_t local_18[16];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)&local_18[8] = 0x3ffffffffffff;
    *(uint64_u *)local_18 = 0xffffffffffffffff;
    sub_14199e8b0(a1, ((struct s_14007c4d0_32 *)(local_18)));
    return;
}

void sub_142cfae10(void *a1, void *a2)
{
    struct s_142cfae10_33 *v1;
    uint32_t v2, v4, v5, v6, v9, v11;
    void *v3;
    uint64_t v7, v10, v12;
    struct s_142cfae10_34 *v8;

    v1 = ((struct s_140005d90_32 *)(*(ptr_u *)&g_14abb6910));
    v2 = v1->f0x8_32;
    v3 = (void *)v1->f0x10_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 1040 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v5 >> 4) * 1040 + ((v5 & 0xf) << 6);
    if (v7 == (uint64_t)(v2 & 0xfffffff) * 1040) {
        return;
    }
    v8 = ((struct s_140026270_2 *)(((char *)(v3)) + (v7 + 16)));
    do {
        v9 = v8->f0x0_32;
        if (v9 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if ((v8->f0x8_32 & *(uint32_u *)a2) != 0) {
                v10 = (uint64_t)a1 + ((uint64_t)(v9 >> 5) << 2) + 1452;
                *(uint32_u *)v10 = *(uint32_u *)v10 | ((uint32_t)1 << ((uint8_t)v9 & 0x1f));
            }
        }
        if (v5 == v4) {
            v11 = v4;
            goto continue_b13;
        }
        v11 = v5 + 1;
        for (;;) {
            if (v11 >= v4) {
                if (v11 == v4) {
                    v11 = v4;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v11 >> 4) * 1040 + (v11 & 0xf)))) break;
            v11 = v11 + 1;
        }
    continue_b13:
        v12 = ((v11 & 0xf) << 6) + ((uint64_t)(v11 >> 4) * 1040 + (uint64_t)v3);
        v8 = (struct s_142cfae10_34 *)(v12 + 16);
        v5 = v11;
    } while (v12 != (uint64_t)(v1->f0x8_32 & 0xfffffff) * 1040 + v1->f0x10_64);
    return;
}

void sub_142cfafc0(void *a1, void *a2)
{
    struct s_142cfafc0_33 *v1;
    uint32_t v2, v4, v5, v6, v9, v11;
    void *v3;
    uint64_t v7, v10, v12;
    struct s_142cfafc0_34 *v8;

    v1 = ((struct s_140005d90_32 *)(*(ptr_u *)&g_14abb6910));
    v2 = v1->f0x8_32;
    v3 = (void *)v1->f0x10_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 1040 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v5 >> 4) * 1040 + ((v5 & 0xf) << 6);
    if (v7 == (uint64_t)(v2 & 0xfffffff) * 1040) {
        return;
    }
    v8 = ((struct s_140026270_2 *)(((char *)(v3)) + (v7 + 16)));
    do {
        v9 = v8->f0x0_32;
        if (v9 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if ((v8->f0x8_32 & *(uint32_u *)a2) != 0) {
                v10 = (uint64_t)a1 + ((uint64_t)(v9 >> 5) << 2) + 1452;
                *(uint32_u *)v10 = *(uint32_u *)v10 & rol32(0xfffffffe, (uint8_t)v9 & 0x1f);
            }
        }
        if (v5 == v4) {
            v11 = v4;
            goto continue_b13;
        }
        v11 = v5 + 1;
        for (;;) {
            if (v11 >= v4) {
                if (v11 == v4) {
                    v11 = v4;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v11 >> 4) * 1040 + (v11 & 0xf)))) break;
            v11 = v11 + 1;
        }
    continue_b13:
        v12 = ((v11 & 0xf) << 6) + ((uint64_t)(v11 >> 4) * 1040 + (uint64_t)v3);
        v8 = (struct s_142cfafc0_34 *)(v12 + 16);
        v5 = v11;
    } while (v12 != (uint64_t)(v1->f0x8_32 & 0xfffffff) * 1040 + v1->f0x10_64);
    return;
}

void sub_142cfb160(struct s_142cfb160_0 *a1, struct s_142cfb160_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v5;
    struct s_142cfb160_34 *v4;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[32];

    v1 = a1->f0x9c_32;
    v2 = (void *)a5;
    if ((uint8_t)sub_1452cbad0(v1) == 0) {
        if ((uint8_t)sub_1452cbad0(a2->f0x9c_32) == 0) {
            return;
        }
    }
    if (sub_144f013e0(v1) == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
        v4 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(ptr_u *)local_78 = a1;
        *(ptr_u *)&local_78[8] = a2;
        if (v4->f0x8_8 != 0) {
            v5 = (uint64_t)local_68;
        } else {
            sub_1455db994();
            v5 = (uint64_t)local_68;
        }
    } else {
        v3 = *(uint64_u *)v2;
        *(ptr_u *)local_78 = a1;
        *(ptr_u *)&local_78[8] = a2;
        v5 = (uint64_t)local_68;
    }
    *(uint64_u *)local_68 = v3;
    *(uint32_u *)&local_68[8] = a3;
    *(uint32_u *)&local_68[12] = a4;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2563) == 1) {
        *(ptr_u *)local_58 = local_78;
        *(ptr_u *)&local_58[8] = (void *)sub_142cfb2e0;
        *(ptr_u *)&local_58[16] = (void *)sub_142cfb350;
        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
        return;
    }
    if ((uint8_t)sub_1452cbad0(a1->f0x9c_32) != 0) {
        sub_142cfb3d0(a1, a2, a3, a4, v5);
        a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_78[8]));
    }
    if ((uint8_t)sub_1452cbad0(a2->f0x9c_32) == 0) {
        return;
    }
    sub_142cfb8b0(a1, a2, a3, a4); return;
}

void sub_142cfb2e0(struct s_142cfb2e0_0 *a1)
{
    struct s_142cfb2e0_32 *v1;
    struct s_142cfb2e0_33 *v2;

    v1 = (struct s_142cfb2e0_32 *)a1->f0x0_64;
    if ((uint8_t)sub_1452cbad0(v1->f0x9c_32) != 0) {
        sub_142cfb3d0(v1, ((struct s_1400016d0_33 *)(a1->f0x8_64)), a1->f0x18_32, a1->f0x1c_32, ((uint64_t)(((char *)((void *)a1)) + 16)));
    }
    v2 = (struct s_142cfb2e0_33 *)a1->f0x8_64;
    if ((uint8_t)sub_1452cbad0(v2->f0x9c_32) == 0) {
        return;
    }
    sub_142cfb8b0(((struct s_1400016d0_33 *)(a1->f0x0_64)), v2, a1->f0x18_32, a1->f0x1c_32); return;
}

void sub_142cfb350(struct s_142cfb350_0 *a1, struct s_142cfb350_1 *a2)
{
    if (a1 == NULL) {
        return;
    }
    *(uint128_u *)a1 = *(uint128_u *)a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x10_64 = 0;
    }
    a1->f0x10_64 = a2->f0x10_64;
    a1->f0x18_64 = a2->f0x18_64;
    return;
}

void sub_142cfb3d0(struct s_142cfb3d0_0 *a1, struct s_142cfb3d0_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint32_t v1, v2, v6, v9, v10, v13, v15, v16, v17, v23, v28, v29;
    struct s_142cfb3d0_32 *v3;
    struct s_142cfb3d0_33 *v4;
    bool v5, v8;
    struct s_142cfb3d0_34 *v7;
    struct s_142cfb3d0_35 *v11;
    uint64_t v12, v24, v25, v26, v27;
    struct s_142cfb3d0_36 *v14;
    struct s_142cfb3d0_37 *v18;
    struct s_142cfb3d0_38 *v19;
    struct s_142cfb3d0_39 *v20;
    struct s_142cfb3d0_40 *v21;
    struct s_142cfb3d0_41 *v22;
    struct s_1450cb0e0_0 *v30;
    uint8_t local_1d9;
    uint8_t local_1d8[16];
    uint8_t local_1c8[32];
    uint8_t local_1a8[32];
    uint64_t local_a8;
    uint8_t local_78[56];

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_1452cbad0(v1) == 0) {
        return;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_142cfb3d0_32 *)sub_144f013e0(v2);
    v4 = (struct s_142cfb3d0_33 *)sub_144f3aef0(v2);
    v5 = v3 == NULL;
    if (v5) {
        v6 = v1;
    } else {
        sub_141fd3640(((struct s_1402112f0_0 *)(v3)), 0);
        v6 = a1->f0x9c_32;
    }
    v7 = (struct s_142cfb3d0_34 *)a5;
    sub_1453aaed0(&local_1d9, v6);
    v8 = v4 == NULL;
    if (!v8) {
        sub_1414029f0(a2, 7, a1);
        v9 = v7->f0x0_32;
        if ((v9 >> 13) & 1) {
            sub_143c8d560(v4->f0xb04_32, ((void *)(v4->f0xb08_64)), local_1d9, a4);
            v10 = v7->f0x0_32;
        } else {
            v10 = v9;
        }
        if ((v10 >> 16) & 1) {
            sub_143c8d540(v4->f0xb04_32, ((void *)(v4->f0xb08_64)), local_1d9, a4);
        }
    }
    sub_145324580(((struct s_140d885d0_0 *)(local_1a8)), a1);
    v11 = (struct s_142cfb3d0_35 *)sub_145324560(((struct s_140d885d0_0 *)(local_1a8)));
    if (v11 == NULL) {
        v12 = 0;
    } else {
        v13 = v11->f0x8_32;
        if (v13 == 0x1ffff) {
            v12 = 0;
        } else {
            v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v15 = v13 & 0x1ffff;
            v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
            if ((~v16 & v14->f0x30_32) != 0) {
                v12 = 0;
            } else if ((v16 & 0x7fe0000) != (v13 & 0xfffe0000)) {
                v12 = 0;
            } else {
                v12 = v15 * v14->f0x8_32 + v14->f0x0_64;
            }
        }
    }
    sub_145324a90(((struct s_140006c10_32 *)(local_1a8)));
    if (!v5 && v12 != (uint64_t)a2 && v12 != 0) {
        sub_142cfad60(((void *)(v3->f0x258_64)), v3->f0x260_16, local_1d9);
    }
    if ((uint8_t)sub_1443bba10(a3) == 0) {
        if (a3 != 0xad09e656) goto L_b31;
    } else {
        *(ptr_u *)local_1a8 = local_1c8;
        *(ptr_u *)&local_1a8[8] = (void *)sub_142cfb9d0;
        *(ptr_u *)local_1c8 = a1;
        *(ptr_u *)&local_1a8[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_1c8[8] = a2;
        *(ptr_u *)&local_1a8[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_1a8)));
        v17 = a2->f0x9c_32;
        if ((uint8_t)sub_144e72540(v17) != 0) {
            v18 = (struct s_142cfb3d0_37 *)sub_144fc0920(v17);
            if (v18 != NULL) {
                v19 = (struct s_142cfb3d0_38 *)sub_140113b30(v18->f0x14_32, ((void *)(v18->f0x18_64)));
                if (v19 != NULL) {
                    if ((uint8_t)sub_14506d5a0(v19->f0x9c_32) != 0) {
                        v20 = (struct s_142cfb3d0_39 *)sub_140871a00();
                        if (v20 != NULL) {
                            ((struct class_14621d5c0 *)((struct class_14621d5c0 *)v20))->ctor(a1, 2, 0, 0, 0xffffffff);
                            v20->f0xc4_32 = 0xbe14aedf;
                            sub_140871790(v19->f0x9c_32, v20);
                        }
                    }
                }
            }
        }
    }
    if (!v5) {
        sub_142ce6850(v3, local_1d9);
    }
    sub_145324580(((struct s_140d885d0_0 *)(local_1a8)), a1);
    v21 = (struct s_142cfb3d0_40 *)sub_14050b990(((struct s_140d885d0_0 *)(local_1a8)));
    if (v21 == NULL) {
        sub_145324a90(((struct s_140006c10_32 *)(local_1a8)));
    } else {
        v22 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v23 = (uint32_t)(((uint64_t)a2 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
        v21->f0x8_32 = (*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) & 0xfffe0000) | v23;
        sub_145324a90(((struct s_140006c10_32 *)(local_1a8)));
    }
L_b31:
    if (a3 != 0x4992367) {
        if (v8 || (v7->f0x0_32 & 1) == 0) goto L_b39;
    } else if (v4 == NULL) goto L_b42;
    v24 = sub_140082c90(a2, 31, a1);
    if ((uint32_t)sub_140082c90(a2, 65, a1) == 0 && (uint32_t)v24 != 0) {
        if ((uint32_t)sub_144dc06c0((uint32_t)v24) <= 0xea5f) {
            v25 = sub_140082c90(a2, 64, a1);
            if ((uint32_t)v25 == 0) {
                v26 = 64;
                sub_1414029f0(a2, v26, a1);
            } else {
                if ((uint32_t)sub_144dc06c0((uint32_t)v25) > 0xea5f) {
                    v27 = 64;
                } else {
                    v27 = 65;
                }
                sub_1414029f0(a2, v27, a1);
            }
            sub_1414029f0(a2, 31, a1);
            goto L_b39;
        }
    }
    sub_140733da0(a2->f0x9c_32, 64, a1->f0x9c_32, 0);
    sub_140733da0(a2->f0x9c_32, 65, a1->f0x9c_32, 0);
    sub_1414029f0(a2, 31, a1);
L_b39:
    if (!v8 && (v7->f0x4_32 & 2) != 0) {
        sub_1414029f0(a2, 66, a1);
    }
L_b42:
    if ((v7->f0x2_8 & 8) != 0) {
        sub_1414029f0(a2, 55, a1);
        if (!v5) {
            sub_142ccd930(v3, local_1d9);
        }
    }
    v28 = v7->f0x0_32;
    if ((v28 >> 18) & 1) {
        sub_1414029f0(a2, 51, a1);
        v29 = v7->f0x0_32;
    } else {
        v29 = v28;
    }
    if ((v29 & 0x41) == 1) {
        ((struct class_14627f6a0 *)((struct class_14627f6a0 *)local_1a8))->ctor_2(a1, a2);
        sub_140dbdf50(((struct s_140185da0_0 *)(local_78)));
        sub_140dbe000(((struct class_14625c0a0 *)(local_1a8)), ((struct s_140057960_0 *)(local_78)));
        *(ptr_u *)local_1c8 = local_1d8;
        *(ptr_u *)&local_1c8[8] = (void *)sub_142cfba20;
        *(ptr_u *)local_1d8 = a1;
        *(ptr_u *)&local_1c8[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_1d8[8] = a2;
        *(ptr_u *)&local_1c8[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_1c8)));
        *(ptr_u *)local_1a8 = (void *)&g_1467149b0;
        v30 = (struct s_1450cb0e0_0 *)local_a8;
        if (v30 != NULL) {
            sub_1450cb0e0(v30, &local_a8);
        }
        local_a8 = 0;
        ((struct class_146209880 *)((struct class_146209880 *)local_1a8))->dtor();
    }
    return;
}

void sub_142cfb8b0(struct s_142cfb8b0_0 *a1, struct s_142cfb8b0_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v4, v5;
    struct s_142cfb8b0_32 *v2;
    uint64_t v3, v6;
    struct s_141fd3640_0 *v7;
    uint8_t local_31;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_1452cbad0(v1) == 0) {
        return;
    }
    v2 = (struct s_142cfb8b0_32 *)sub_144f3aef0(a1->f0x9c_32);
    v3 = sub_144f3aef0(v1);
    v4 = *(uint32_u *)&g_14abbef40;
    if (a3 != 0x3f3e7468) {
        if (((v3 == 0) | (a3 != 0x433b4bff)) == 0) {
            sub_145478af0(((void *)(v3 + 16)), 72, v4);
        }
    } else {
        if (v3 == 0) {
            v5 = v1;
        } else {
            sub_145478af0(((void *)(v3 + 16)), 69, v4);
            v5 = a2->f0x9c_32;
        }
        v6 = ((uint64_t)(sub_144da6540(v5)));
        if (v6 != 0) {
            sub_145ebd250(((struct s_145ebd250_0 *)(v6 + 160)));
        }
        sub_1414029f0(a1, 53, a2);
    }
    sub_1453aaed0(&local_31, a2->f0x9c_32);
    if (v2 != NULL) {
        sub_143c8d5b0(v2->f0xb04_32, ((void *)(v2->f0xb08_64)), local_31, a4);
    }
    v7 = (struct s_141fd3640_0 *)sub_144f013e0(a1->f0x9c_32);
    if (v7 != NULL) {
        sub_141fd3640(v7, 1);
    }
    return;
}
