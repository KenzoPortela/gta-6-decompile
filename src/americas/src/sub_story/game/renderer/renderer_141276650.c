#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141276650.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea70.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/text/text_140343680.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/renderer/renderer_14049d9d0.h"
#include "americas/src/sub_story/game/task/ai_140577ef0.h"
#include "americas/src/sub_story/game/audio/audio_14066d030.h"
#include "americas/src/sub_story/game/network/network_14068de80.h"
#include "americas/src/sub_story/game/renderer/renderer_1408aa5f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a20c0.h"
#include "americas/src/sub_story/game/audio/audio_1410bf320.h"
#include "americas/src/sub_story/game/renderer/renderer_141276fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fff60.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc5850.h"
#include "americas/src/sub_story/game/renderer/renderer_1452707a0.h"
#include "americas/src/sub_story/game/audio/audio_145359e60.h"

__regs_t sub_141276650(struct class_14633e640 *a1)
{
    uint64_t v1, v4, v6, v9, v12, v13, v15, v16, v17, v20;
    uint128_t v2;
    uint16_t v3;
    bool v5;
    uint32_t v7, v14, v18, v21, v22;
    void *v8, *v10, *v11, *v19, *v23;
    int8_t v24;

    v1 = ((int32_t (*)(FD_ANYARGS))sub_144fc5850)(*(uint64_u *)&g_14ab7ee48, a1->f0x58_32,   &v2);
    if ((uint8_t)v1 == 0) {
        return __regs(  v1,   v2);
    }
    v3 = *(uint16_u *)(sub_14535a650(a1->f0x58_32) + 24);
    a1->f0x2c_32 = 0;
    v4 = a1->f0x30_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x30_64 = 0;
    a1->f0x28_32 = 0;
    v5 = v3 == 0;
    if (!v5) {
        v6 = sub_144d9c140(4, (uint64_t)v3 << 2);
        v7 = a1->f0x2c_32;
        v8 = (void *)a1->f0x30_64;
        if (v7 != 0) {
            v9 = (uint64_t)v7 << 2;
            v10 = NULL;
            do {
                v11 = v10 + v6;
                if (v11 != NULL) {
                    *(uint32_u *)v11 = *(uint32_u *)(v8 + (uint64_t)v10);
                }
                v10 = v10 + 4;
            } while (v9 != (uint64_t)v10);
            v8 = (void *)a1->f0x30_64;
        }
        if (v8 != NULL) {
            sub_144d9c130(v8);
        }
        a1->f0x30_64 = v6;
        a1->f0x28_32 = v3;
    }
    if ((a1->f0x146_8 & 1) != 0) {
        sub_141276900(a1);
        a1->f0x3c_32 = 0;
        v12 = a1->f0x40_64;
        if (__builtin_expect(!!(v12 != 0), 0)) {
            sub_144d9c130(v12);
        }
        a1->f0x40_64 = 0;
        a1->f0x38_32 = 0;
        if (!v5) {
            v13 = sub_144d9c140(4, (uint64_t)v3 << 2);
            v14 = a1->f0x3c_32;
            if (__builtin_expect(!!(v14 != 0), 0)) {
                v15 = a1->f0x40_64;
                if (v14 != 1) {
                    memcpy(v13, v15, (uint64_t)v14 << 2);
                } else {
                    *(uint32_u *)v13 = *(uint32_u *)v15;
                }
            }
            v16 = a1->f0x40_64;
            if (__builtin_expect(!!(v16 != 0), 0)) {
                sub_144d9c130(v16);
            }
            a1->f0x40_64 = v13;
            a1->f0x38_32 = v3;
        }
    }
    v17 = a1->f0x48_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    a1->f0x48_64 = 0;
    a1->f0x54_32 = v3;
    v18 = (uint32_t)((uint64_t)v3 + 31) >> 5;
    a1->f0x50_32 = v18;
    if (v5) {
        v19 = NULL;
    } else {
        v20 = v18 << 2;
        v19 = (void *)sub_144f97130(v20);
        a1->f0x48_64 = (uint64_t)v19;
        if (__builtin_expect(!!(v18 != 1), 0)) {
            memset(v19, 0, v20);
        } else {
            *(uint32_u *)v19 = 0;
        }
    }
    v21 = f32_to_i64_trunc(f32_round_ceil((float)(int32_t)(uint32_t)v3 * a1->f0x140_f32));
    if (v21 < v3) {
        for (;;) {
            v22 = v21 + 1;
            v23 = v19 + ((uint64_t)(v21 >> 5) << 2);
            *(uint32_u *)v23 = *(uint32_u *)v23 | ((uint32_t)1 << ((uint8_t)v21 & 0x1f));
            if (v3 == v22) break;
            v21 = v22;
        }
    }
    v24 = a1->f0x145_8;
    v1 = ((int8_t (*)(FD_ANYARGS))sub_141276bb0)(a1, a1->f0x146_8 & 1,   &v2);
    if (v24 > -1) {
        if (__builtin_expect(!!((uint8_t)v1 == 0 || (a1->f0x146_8 & 1) != 0), 0)) {
            return __tailcall(sub_1410a20c0(a1, 1));
        }
    } else if ((uint8_t)v1 == 0 || (a1->f0x146_8 & 1) != 0) {
        return __regs(  v1,   v2);
    }
    return __tailcall(sub_1414002f0(a1));
}

void sub_141276900(struct s_141276900_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1->f0x3c_32 != 0), 0)) {
        v1 = 0;
        for (;;) {
            sub_141276940(*(uint32_u *)(a1->f0x40_64 + (v1 << 2)));
            v1 = v1 + 1;
            if (v1 >= a1->f0x3c_32) break;
        }
    }
    a1->f0x3c_32 = 0;
    return;
}

void sub_141276940(uint32_t a1)
{
    sub_141276960(*(uint64_u *)&g_14aae3868, a1, 0); return;
}

void sub_141276960(struct s_141276960_0 *a1, int32_t a2, uint8_t a3)
{
    uint32_t v1, v2, v4, v8, v9, v12, v13, v16, v18, v20, v28, v30, v32;
    bool v3, v10, v17, v22, v26, v29, v34, v38;
    void *v5, *v14;
    uint64_t v6, v15, v27;
    struct s_141276960_32 *v7;
    uint16_t v11;
    uint64_t v19, v21, v23, v24, v25, v31, v33, v35, v36, v37;
    uint8_t local_49;
    uint64_t local_48;

    v1 = a1->f0x0_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)a1, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (a2 < 0) {
                sub_140323580(a1); return;
            }
            if ((uint32_t)sub_140577ef0((uint32_t)a2) != 4) {
                sub_140323580(a1); return;
            }
            v4 = a1->f0x1c_32;
            if (v4 == 0) {
                sub_140323580(a1); return;
            }
            v5 = (void *)a1->f0x20_64;
            v6 = 0;
            for (;;) {
                if (*(uint32_u *)*(uint64_u *)(v5 + (v6 << 3)) == (uint32_t)a2) break;
                v6 = v6 + 1;
                if (v4 == v6) {
                    sub_140323580(a1); return;
                }
            }
            local_49 = a3;
            v7 = *(ptr_u *)(v5 + ((uint64_t)(uint32_t)v6 << 3));
            v8 = a1->f0xb0_32;
            for (;;) {
                if (__builtin_expect(!!((v8 & 0x10000ff) == 0), 1)) {
                    v9 = atomic_cas32((uint64_t)&a1->f0xb0_32, v8, v8 | 0x1000000);
                    v10 = v8 == v9;
                    if (v8 != v9) {
                        v8 = v10 ? (uint64_t)v8 : (uint64_t)v9;
                        continue;
                    }
                    v11 = v7->f0x4f2_16;
                    if (((uint8_t)v11 & 8) == 0) {
                        v12 = a1->f0xcc_32;
                        if (v12 != a1->f0xc8_32) {
                            v7->f0x4f2_16 = v11 | 8;
                            v13 = v7->f0x0_32;
                            v14 = (void *)a1->f0xd0_64;
                            a1->f0xcc_32 = v12 + 1;
                            *(uint32_u *)(v14 + ((uint64_t)v12 << 2)) = v13;
                        }
                    }
                    if (local_49 != 0) {
                        v7->f0x518_64 = 0;
                    }
                    sub_140465670((void *)a1 + 176);
                    sub_140323580(a1); return;
                }
                v15 = v8;
                v16 = atomic_cas32((uint64_t)&a1->f0xb0_32, v8, v8 + 0x10000);
                v17 = v8 == v16;
                if (v8 != v16) {
                    v8 = v17 ? v15 : (uint64_t)v16;
                    continue;
                }
                v18 = ((uint32_t)a1->f0xc0_64 >> 7) & 0xffffff;
                if (v18 != 0) {
                    v19 = a1->f0xc0_64;
                    v20 = v18;
                    for (;;) {
                        if (__builtin_expect(!!(v19 < 4294967296), 0)) {
                            pause();
                            v19 = a1->f0xc0_64;
                        } else {
                            v21 = atomic_cas64((uint64_t)&a1->f0xc0_64, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
                            v22 = v19 == v21;
                            v23 = v22 ? v19 : v21;
                            if (v19 == v23) goto L_b41;
                            v19 = v23;
                        }
                        if (v20 == 1) break;
                        v20 = v20 - 1;
                    }
                }
                v24 = a1->f0xc0_64;
                do {
                    local_48 = v24;
                    for (; v24 <= 4294967295; v24 = local_48) {
                        if ((uint8_t)sub_140006180((void *)a1 + 192, 1, &local_48) != 0) goto L_b41;
                    }
                    v25 = atomic_cas64((uint64_t)&a1->f0xc0_64, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
                    v26 = v24 == v25;
                    v24 = v26 ? v24 : v25;
                } while (local_48 != (uint64_t)v24);
            L_b41:
                v8 = v15;
            }
        } else {
            v27 = v1;
            v28 = atomic_cas32((uint64_t)a1, v1, v1 + 256);
            v29 = v1 == v28;
            if (v1 != v28) {
                v1 = v29 ? v27 : (uint64_t)v28;
                continue;
            }
            v30 = ((uint32_t)a1->f0x8_64 >> 7) & 0xffffff;
            if (v30 != 0) {
                v31 = a1->f0x8_64;
                v32 = v30;
                for (;;) {
                    if (__builtin_expect(!!(v31 < 4294967296), 0)) {
                        pause();
                        v31 = a1->f0x8_64;
                    } else {
                        v33 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v31, (uint64_t)(v31 + -4294967296));
                        v34 = v31 == v33;
                        v35 = v34 ? v31 : v33;
                        if (v31 == v35) goto L_b17;
                        v31 = v35;
                    }
                    if (v32 == 1) break;
                    v32 = v32 - 1;
                }
            }
            v36 = a1->f0x8_64;
            do {
                local_48 = v36;
                for (; v36 <= 4294967295; v36 = local_48) {
                    if ((uint8_t)sub_140006180((void *)a1 + 8, 1, &local_48) != 0) goto L_b17;
                }
                v37 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v36, (uint64_t)(v36 + -4294967296));
                v38 = v36 == v37;
                v36 = v38 ? v36 : v37;
            } while (local_48 != (uint64_t)v36);
        L_b17:
            v1 = v27;
        }
    }
}

int8_t sub_141276bb0(struct s_141276bb0_0 *a1, uint8_t a2)
{
    uint8_t v1, v14, v17;
    struct s_141276bb0_32 *v2;
    uint16_t v3, v7;
    uint32_t v4, v5, v6, v16, v18, v21, v22, v25;
    void *v8, *v24;
    uint64_t v9, v19, v20, v23;
    struct s_141276bb0_33 *v10;
    uint128_t v11, v13;
    v256_t v12;
    struct s_141276bb0_34 *v15;
    uint8_t local_1e5;
    uint8_t local_1e4[12];
    uint8_t local_1d8[72];
    uint8_t local_190[24];
    uint8_t local_178[32];
    uint8_t local_158[32];
    uint8_t local_138[32];
    uint8_t local_118[32];
    uint8_t local_f8[140];

    local_1e5 = a2;
    if ((uint8_t)sub_144fc5850(*(uint64_u *)&g_14ab7ee48, a1->f0x58_32) == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_141276bb0_32 *)sub_14535a650(a1->f0x58_32);
        v3 = v2->f0x18_16;
        v4 = a1->f0x15c_32;
        v5 = v3 - v4;
        if (__builtin_expect(!!(v3 == v4), 0)) {
            v6 = v3;
            v7 = v2->f0x18_16;
            return v6 == v7;
        }
        *(ptr_u *)&local_1d8[64] = (void *)a1 + 56;
        *(ptr_u *)&local_1e4[4] = v2;
        v6 = v4;
        do {
            if ((int32_t)v6 >= v2->f0x18_16) break;
            v8 = (void *)(v2->f0x10_64 + (uint64_t)v6 * 144);
            v9 = *(uint64_u *)(v8 + 32);
            *(uint32_u *)local_1e4 = 0x3fffff;
            v10 = (struct s_141276bb0_33 *)sub_1400bf810(v9, local_1e4, 0);
            if (__builtin_expect(!!(v10 == NULL), 0)) {
                v6 = v6 + 1;
            } else {
                sub_14068de80(local_f8, *(uint32_u *)local_1e4, 21);
                ((void (*)(FD_ANYARGS))sub_1452707a0)(local_1d8, v8, 21);
                v11 = *(uint128_t *)&local_1d8[48];
                v12 = *(v256_u *)local_1d8;
                *(v256_u *)&local_f8[16] = *(v256_u *)&local_1d8[16];
                *(v256_u *)local_f8 = v12;
                v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_f8[48] = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v11);
                *(uint8_t *)&local_f8[64] = 2;
                if ((int32_t)v6 >= (int32_t)a1->f0x54_32 || !((*(uint32_u *)(a1->f0x48_64 + ((uint64_t)(v6 >> 5) << 2)) >> (v6 & 0x1f)) & 1)) {
                    v14 = a1->f0x146_8;
                    if ((v14 & 4) != 0) {
                        v15 = *(ptr_u *)&g_14ab7f650;
                        if (sub_1410bf490(v15->f0x370_64, v15->f0x378_16, v10, 0) != 0) goto L_141276ee3;
                    }
                    if ((v14 & 2) == 0 || (v10->f0x99_8 & 7) != 4) {
                        v16 = a1->f0x58_32;
                        v17 = local_1e5;
                        v2 = *(ptr_u *)&local_1e4[4];
                        *(uint32_u *)&local_f8[68] = v16;
                        v18 = a1->f0x5c_32;
                        *(ptr_u *)local_1d8 = a1;
                        *(uint32_u *)&local_1d8[8] = v16;
                        *(ptr_u *)local_190 = a1;
                        *(uint32_u *)&local_190[8] = v16;
                        *(uint32_u *)&local_f8[72] = v18;
                        *(uint32_u *)&local_1d8[12] = v18;
                        *(ptr_u *)&local_1d8[16] = v2;
                        *(uint32_u *)&local_1d8[24] = v6;
                        *(uint32_u *)&local_190[12] = v18;
                        *(uint32_u *)&local_f8[136] = v6;
                        *(ptr_u *)&local_1d8[32] = v10;
                        *(ptr_u *)&local_190[16] = v2;
                        if (v17 == 0) {
                            v19 = sub_140343680(local_f8);
                            if (v19 != 0) {
                                sub_1413fff60(*(uint64_u *)local_1d8, 0, *(uint32_u *)&local_1d8[8], *(uint32_u *)&local_1d8[12], *(uint64_u *)&local_1d8[16], *(uint32_u *)&local_1d8[24], v19, *(uint64_u *)&local_1d8[32]);
                            }
                        } else {
                            *(ptr_u *)local_178 = local_1d8;
                            *(ptr_u *)local_158 = local_190;
                            *(ptr_u *)&local_158[8] = (void *)sub_142c05bc0;
                            *(ptr_u *)&local_158[16] = (void *)sub_141b7b630;
                            *(v256_u *)local_118 = v256(0, 0, 0, 0);
                            *(v256_u *)local_138 = v256(0, 0, 0, 0);
                            *(ptr_u *)&local_158[24] = (void *)sub_140004380;
                            *(ptr_u *)&local_178[16] = (void *)sub_1422e66b0;
                            *(ptr_u *)&local_178[8] = (void *)sub_142c05bd0;
                            *(ptr_u *)&local_178[24] = (void *)sub_140004380;
                            v20 = sub_141276fa0(local_f8, local_178, local_158, local_138, local_118);
                            if ((uint32_t)v20 == -1) {
                                v6 = a1->f0x15c_32;
                                break;
                            }
                            v21 = a1->f0x3c_32;
                            if (__builtin_expect(!!(v21 == a1->f0x38_32), 0)) {
                                v22 = v21 >> 1;
                                ((void (*)(FD_ANYARGS))sub_140054850)(*(uint64_u *)&local_1d8[64], (v21 > 1 ? v22 : 1) + v21, (uint8_t)v22);
                                v23 = a1->f0x3c_32;
                                v20 = (uint32_t)v20;
                            } else {
                                v23 = v21;
                            }
                            v24 = (void *)a1->f0x40_64;
                            a1->f0x3c_32 = v23 + 1;
                            *(uint32_u *)(v24 + ((uint64_t)(uint32_t)v23 << 2)) = v20;
                        }
                        v25 = a1->f0x15c_32 + 1;
                        a1->f0x15c_32 = v25;
                        v6 = v25;
                        goto continue_b14;
                    }
                }
            L_141276ee3:
                v6 = v6 + 1;
            }
            v2 = *(ptr_u *)&local_1e4[4];
            a1->f0x15c_32 = v6;
        continue_b14:
            v5 = v5 - 1;
        } while (v5 != 0);
        v7 = v2->f0x18_16;
        v1 = v6 == v7;
    }
    return v1;
}
