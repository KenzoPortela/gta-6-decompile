#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414a7ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/physics/physics_14012c1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/stats/stats_14026adf0.h"
#include "americas/src/sub_story/game/task/ai_1402ba4e0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/script/script_140aec2a0.h"
#include "americas/src/sub_story/game/peds/peds_140b7d9d0.h"
#include "americas/src/sub_story/game/peds/peds_140c75830.h"
#include "americas/src/sub_story/game/network/network_140d60ac0.h"
#include "americas/src/sub_story/game/peds/peds_1419864d0.h"
#include "americas/src/sub_story/game/peds/peds_141b274a0.h"
#include "americas/src/sub_story/game/peds/peds_141bf01f0.h"
#include "americas/src/sub_story/game/audio/audio_141e76640.h"
#include "americas/src/sub_story/game/peds/WpnThrow.h"
#include "americas/src/sub_story/game/peds/peds_1437fe8f0.h"
#include "americas/src/sub_story/game/peds/peds_1437feb00.h"
#include "americas/src/sub_story/game/peds/peds_1437feb20.h"
#include "americas/src/sub_story/game/peds/peds_1437fec20.h"
#include "americas/src/sub_story/game/peds/peds_1437fef90.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/renderer/renderer_145206a00.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1457ef410.h"

void sub_1414a7ef0(struct s_1414a7ef0_0 *a1, struct s_1414a7ef0_1 *a2, uint128_t a3)
{
    uint64_t v1, v4, v8, v10, v25, v27;
    uint8_t v2, v26;
    struct s_1414a7ef0_32 *v3, *v12, *v18;
    void *v5, *v19, *v21;
    struct s_1414a85b0_0 *v6;
    int32_t v7, v14, v16;
    uint32_t v9, v11, v17, v24;
    struct s_1414a7ef0_33 *v13;
    v256_t v15, v20, v22;
    struct s_1414a7ef0_34 *v23;
    uint32_t local_60;
    uint32_t local_5c;

    local_5c = 0;
    local_60 = 0;
    sub_1402ba4e0(a1->f0x8_64 & 0xfffffffffffffff0, &local_5c, &local_60);
    if (1e-6f > as_f32(local_5c)) {
        return;
    }
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (__builtin_expect(!!(v1 == 0 || *(uint8_t *)(v1 + 48) != 2), 1)) {
        v2 = 0;
    } else {
        if ((uint32_t)sub_1452f70d0(a2->f0x18_32, a2->f0x1c_32, 0, 0) == 0) {
            return;
        }
        v2 = 1;
    }
    v3 = (struct s_1414a7ef0_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v3 = (struct s_1414a7ef0_32 *)sub_144f97130(888);
        if (__builtin_expect(!!(v3 == NULL), 1)) {
            a1->f0x10_64 = 0;
            return;
        }
        v3->f0x8_64 = 0;
        v3->f0x10_16 = 0;
        v3->f0x18_64 = 0;
        sub_1450e1440((void *)v3 + 32, 0);
        v3->f0x30_64 = 0;
        v3->f0x38_32 = 0;
        v3->f0x40_64 = 0xffffffff00000000;
        v3->f0x48_64 = 0;
        v3->f0x50_8 = 0;
        v3->f0x60_64 = 0;
        v3->f0x68_16 = 0;
        v3->f0x70_64 = 0;
        sub_1450e1440((void *)v3 + 120, 0);
        v3->f0x88_64 = 0;
        v3->f0x90_32 = 0;
        v3->f0x98_64 = 0xffffffff00000000;
        v3->f0xa0_64 = 0;
        v3->f0xa8_8 = 0;
        v3->f0xb8_64 = 0;
        v3->f0xc0_16 = 0;
        v3->f0xc8_64 = 0;
        sub_1450e1440((void *)v3 + 208, 0);
        v3->f0xe0_64 = 0;
        v3->f0xe8_32 = 0;
        v3->f0xf0_64 = 0xffffffff00000000;
        v3->f0xf8_64 = 0;
        v3->f0x100_8 = 0;
        v3->f0x110_64 = 0;
        v3->f0x118_16 = 0;
        v3->f0x120_64 = 0;
        sub_1450e1440((void *)v3 + 296, 0);
        v3->f0x138_64 = 0;
        v3->f0x140_32 = 0;
        v3->f0x148_64 = 0xffffffff00000000;
        v3->f0x150_64 = 0;
        v3->f0x158_8 = 0;
        v3->f0x168_64 = 0;
        v3->f0x170_16 = 0;
        v3->f0x178_64 = 0;
        sub_1450e1440((void *)v3 + 384, 0);
        v3->f0x190_64 = 0;
        v3->f0x198_32 = 0;
        v3->f0x1a0_64 = 0xffffffff00000000;
        v3->f0x1a8_64 = 0;
        v3->f0x1b0_8 = 0;
        v3->f0x1c0_64 = 0;
        v3->f0x1c8_16 = 0;
        v3->f0x1d0_64 = 0;
        sub_1450e1440((void *)v3 + 472, 0);
        v3->f0x1e8_64 = 0;
        v3->f0x1f0_32 = 0;
        v3->f0x1f8_64 = 0xffffffff00000000;
        v3->f0x200_64 = 0;
        v3->f0x208_8 = 0;
        v3->f0x218_64 = 0;
        v3->f0x220_16 = 0;
        v3->f0x228_64 = 0;
        sub_1450e1440((void *)v3 + 560, 0);
        v3->f0x240_64 = 0;
        v3->f0x248_32 = 0;
        v3->f0x250_64 = 0xffffffff00000000;
        v3->f0x258_64 = 0;
        v3->f0x260_8 = 0;
        v3->f0x270_64 = 0;
        v3->f0x278_16 = 0;
        v3->f0x280_64 = 0;
        sub_1450e1440((void *)v3 + 648, 0);
        v3->f0x298_64 = 0;
        v3->f0x2a0_32 = 0;
        v3->f0x2a8_64 = 0xffffffff00000000;
        v3->f0x2b0_64 = 0;
        v3->f0x2b8_8 = 0;
        v3->f0x2c8_64 = 0;
        v3->f0x2d0_16 = 0;
        v3->f0x2d8_64 = 0;
        sub_1450e1440((void *)v3 + 736, 0);
        v3->f0x2f0_64 = 0;
        v3->f0x2f8_32 = 0;
        v3->f0x300_64 = 0xffffffff00000000;
        v3->f0x308_64 = 0;
        v3->f0x310_8 = 0;
        v3->f0x320_64 = 0;
        v3->f0x328_16 = 0;
        v3->f0x330_64 = 0;
        sub_1450e1440((void *)v3 + 824, 0);
        v3->f0x348_64 = 0;
        v3->f0x350_32 = 0;
        v3->f0x358_64 = 0xffffffff00000000;
        v3->f0x360_64 = 0;
        v3->f0x368_8 = 0;
        v3->f0x370_32 = 0;
        a1->f0x10_64 = (uint64_t)v3;
        v4 = 0;
        v5 = (void *)a2 + 8;
        v6 = (struct s_1414a85b0_0 *)a2->f0x8_64;
    } else {
        v7 = v3->f0x370_32;
        if (v7 == 0) {
            v4 = v7;
            v5 = (void *)a2 + 8;
            v6 = (struct s_1414a85b0_0 *)a2->f0x8_64;
        } else {
            v8 = (int64_t)v7 * 88 + (uint64_t)v3;
            v6 = (struct s_1414a85b0_0 *)a2->f0x8_64;
            if (*(uint64_u *)(v8 - 80) == (uint64_t)v6 && *(uint16_u *)(v8 - 72) == a2->f0x10_16) {
                if ((uint8_t)sub_140b7d9d0(v8 - 64, (void *)a2 + 24) != 0 && f32_to_i32_trunc(*(float_u *)(v8 - 36)) == f32_to_i32_trunc(a2->f0x34_f32) && *(uint32_u *)(v8 - 40) == a2->f0x30_32 && *(uint32_u *)(v8 - 32) == a2->f0x38_32 && *(uint64_u *)(v8 - 24) == a2->f0x40_64 && *(uint8_t *)(v8 - 8) == a2->f0x50_8) {
                    if (*(uint32_u *)(v8 - 4) == a2->f0x54_32) {
                        return;
                    }
                }
            }
            if (v7 < 1) {
                v4 = v7;
                v5 = (void *)a2 + 8;
            } else {
                if ((uint8_t)sub_1414a86c0((void *)v3 + (uint64_t)(uint32_t)(v7 - 1) * 88, a2) != 0) {
                    v5 = (void *)a2 + 8;
                    goto L_b27;
                }
                v3 = (struct s_1414a7ef0_32 *)a1->f0x10_64;
                v9 = v3->f0x370_32;
                if (v9 != 10) {
                    v4 = v9;
                    v5 = (void *)a2 + 8;
                } else {
                    if (v2 != 0) {
                        if (v3->f0x8_64 == 0) {
                            v10 = 0;
                        } else if (v3->f0x60_64 == 0) {
                            v10 = 1;
                        } else if (v3->f0xb8_64 == 0) {
                            v10 = 2;
                        } else if (v3->f0x110_64 == 0) {
                            v10 = 3;
                        } else if (v3->f0x168_64 == 0) {
                            v10 = 4;
                        } else if (v3->f0x1c0_64 == 0) {
                            v10 = 5;
                        } else if (v3->f0x218_64 == 0) {
                            v10 = 6;
                        } else if (v3->f0x270_64 == 0) {
                            v10 = 7;
                        } else if (v3->f0x2c8_64 == 0) {
                            v10 = 8;
                        } else {
                            if (v3->f0x320_64 == 0) {
                                v11 = 9;
                                v12 = v3;
                                v3->f0x370_32 = v11;
                                v4 = v12->f0x370_32;
                                v3 = v12;
                                v5 = (void *)a2 + 8;
                                goto L_b24;
                            }
                            v10 = 0;
                        }
                    } else {
                        v10 = 0;
                    }
                    v13 = (void *)v3 + v10 * 88;
                    do {
                        sub_1450bc1b0(v13, v13->f0x60_64);
                        v14 = (uint32_t)v10 + 1;
                        v13->f0x50_64 = v13->f0xa8_64;
                        v15 = *(v256_u *)((void *)v13 + 104);
                        *(v256_u *)((void *)v13 + 48) = *(v256_u *)((void *)v13 + 136);
                        *(v256_u *)((void *)v13 + 16) = v15;
                        v16 = v3->f0x370_32 - 1;
                        v13 = (void *)v13 + 88;
                        v10 = (uint32_t)v14;
                    } while (v16 > v14);
                    v17 = v16;
                    v18 = (struct s_1414a7ef0_32 *)a1->f0x10_64;
                    v3->f0x370_32 = v17;
                    v4 = v18->f0x370_32;
                    v3 = v18;
                    v5 = (void *)a2 + 8;
                }
            }
        }
    }
L_b24:
    v3->f0x370_32 = v4 + 1;
    v19 = (void *)v3 + (int64_t)(int32_t)v4 * 88;
    if (v19 != a2) {
        sub_1450bc1b0(v19, *(uint64_u *)v5);
    }
    *(uint64_u *)(v19 + 80) = a2->f0x50_64;
    v20 = *(v256_u *)&a2->f0x10_16;
    *(v256_u *)(v19 + 48) = *(v256_u *)&a2->f0x30_32;
    *(v256_u *)(v19 + 16) = v20;
L_b27:
    sub_1414a85e0(a1);
    sub_1414a8630(a1, v6);
    sub_1414a88c0(a1, a2);
    if (a1->f0x70_8 != 3) {
        v21 = (void *)a1 + 32;
        if (v21 != a2) {
            sub_1450bc1b0(v21, *(uint64_u *)v5);
        }
        a1->f0x70_64 = a2->f0x50_64;
        v22 = *(v256_u *)&a2->f0x10_16;
        *(v256_u *)((void *)a1 + 80) = *(v256_u *)&a2->f0x30_32;
        *(v256_u *)((void *)a1 + 48) = v22;
    }
    if (v6 == NULL) {
        v23 = NULL;
    } else {
        v23 = (struct s_1414a7ef0_34 *)sub_1414a85b0(v6);
        if (v23 != NULL) {
            v24 = v23->f0x9c_32;
            if ((uint8_t)sub_144e238f0(v24) != 0) {
                if ((uint8_t)sub_144e52860(v24) != 0) {
                    v25 = a1->f0x8_64 & 0xfffffffffffffff0;
                    v26 = *(uint8_t *)(v25 + 48);
                    v27 = v26 == 3 ? v25 : 0;
                    if (__builtin_expect(!!(v26 == 3 && (uint64_t)v23 != v27), 1)) {
                        sub_1414a95c0(v23, v25, a2->f0x30_32);
                    }
                }
            }
        }
    }
    sub_1414a8b20(a1, a2, a3, v23, 1, 0, 0);
    return;
}

void *sub_1414a85b0(struct s_1414a85b0_0 *a1)
{
    uint8_t v1;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return NULL;
    }
    v1 = a1->f0x30_8;
    if (v1 != 2) {
        return v1 == 3 ? (void *)a1 : NULL;
    }
    return sub_144eb3750(a1->f0x9c_32);
}

void sub_1414a85e0(struct s_1414a85e0_0 *a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (__builtin_expect(!!(v1 != 0 && *(uint8_t *)(v1 + 48) == 3), 0)) {
        v2 = a1->f0x8c_32;
        if (a1->f0x90_32 != v2) {
            a1->f0x90_32 = v2;
        }
        a1->f0x8c_32 = (uint32_t)sub_144e23940(*(uint32_u *)(v1 + 156));
    }
    return;
}

void sub_1414a8630(struct s_1414a8630_0 *a1, struct s_1450bc1b0_1 *a2)
{
    struct s_1414a8630_32 *v1;
    int32_t v2;
    float v3, v5;
    void *v4;
    uint64_t v6;

    if (a2 == NULL) {
        return;
    }
    if (a1->f0x8_64 < 16) {
        return;
    }
    v1 = (struct s_1414a8630_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x370_32;
    if (v2 < 1) {
        v3 = 0.0f;
    } else {
        v4 = (void *)v1 + (int64_t)v2 * 88 - 36;
        v5 = 0.0f;
        v6 = (int64_t)v2 + 1;
        do {
            if (*(uint64_u *)(v4 - 44) == (uint64_t)a2) {
                v5 = v5 + *(float_u *)v4;
            }
            v6 = v6 - 1;
            v4 = v4 - 88;
        } while (v6 > 1);
        v3 = v5;
    }
    if (v3 > a1->f0x88_f32) {
        sub_1450bc1b0((void *)a1 + 120, a2);
        a1->f0x88_f32 = v3;
    }
    return;
}

int8_t sub_1414a86c0(struct s_1414a86c0_0 *a1, struct s_1414a86c0_1 *a2)
{
    uint32_t v1, v9, v20;
    uint64_t v2, v3, v10, v11, v21;
    struct s_1414a86c0_33 *v4;
    struct s_1414a86c0_35 *v5;
    int16_t v6, v7, v8, v14, v15, v16;
    struct s_1414a86c0_37 *v12;
    struct s_1414a86c0_39 *v13;
    float v17, v18, v19;
    v256_t v22;

    if (a1->f0x8_64 != a2->f0x8_64) {
        return 0;
    }
    if ((uint8_t)sub_140b7d9d0((void *)a1 + 24, (void *)a2 + 24) == 0 || a1->f0x38_32 != a2->f0x38_32) {
        return 0;
    }
    v1 = a1->f0x40_32;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)v2;
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = *(ptr_u *)(v4->f0x8_64 + 32);
            if (v5 == NULL) {
                v3 = 0;
            } else {
                if (v5->f0x10_8 == 6) {
                    v6 = a1->f0x44_16;
                    if (v6 != 0xfffe) {
                        v7 = (uint16_t)sub_1403dc2f0(v4, v6);
                        if (v7 == 0xffff) {
                            v3 = 0;
                            goto L_b13;
                        }
                        if (v7 >= v5->f0x9a_16) {
                            v3 = 0;
                            goto L_b13;
                        }
                        v5 = *(ptr_u *)(v5->f0x70_64 + ((uint64_t)v7 << 3));
                        if (v5 == NULL) {
                            v3 = 0;
                            goto L_b13;
                        }
                    }
                }
                v8 = a1->f0x46_16;
                v3 = VCALL(v5, 9)(v5, v8 != 0xffff ? (uint32_t)v8 : 0);
            }
        }
    }
L_b13:
    v9 = a2->f0x40_32;
    v10 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v9 << 4);
    if (*(uint16_u *)(v10 + 8) != (uint16_t)(v9 >> 16)) {
        v11 = 0;
    } else {
        v12 = *(ptr_u *)v10;
        if (v12 == NULL) {
            v11 = 0;
        } else {
            v13 = *(ptr_u *)(v12->f0x8_64 + 32);
            if (v13 == NULL) {
                v11 = 0;
            } else {
                if (v13->f0x10_8 == 6) {
                    v14 = a2->f0x44_16;
                    if (v14 != 0xfffe) {
                        v15 = (uint16_t)sub_1403dc2f0(v12, v14);
                        if (v15 == 0xffff) {
                            v11 = 0;
                            goto L_b23;
                        }
                        if (v15 >= v13->f0x9a_16) {
                            v11 = 0;
                            goto L_b23;
                        }
                        v13 = *(ptr_u *)(v13->f0x70_64 + ((uint64_t)v15 << 3));
                        if (v13 == NULL) {
                            v11 = 0;
                            goto L_b23;
                        }
                    }
                }
                v16 = a2->f0x46_16;
                v11 = VCALL(v13, 9)(v13, v16 != 0xffff ? (uint32_t)v16 : 0);
            }
        }
    }
L_b23:
    if (v3 != v11) {
        return 0;
    }
    if ((uint8_t)sub_140c75830(a2->f0x18_32, a2->f0x1c_32) == 0 && a1->f0x30_32 != a2->f0x30_32) {
        return 0;
    }
    v17 = a1->f0x34_f32;
    v18 = a2->f0x34_f32;
    v19 = f32_min_x86(400000.0f, v18 + v17);
    if (!(v18 > v17)) {
        v20 = a2->f0x30_32;
        a1->f0x30_32 = v20;
        v21 = v20;
    } else {
        if ((void *)a1 != a2) {
            sub_1450bc1b0(a1, a2->f0x8_64);
        }
        v21 = a2->f0x50_64;
        a1->f0x50_64 = v21;
        v22 = *(v256_u *)((void *)a2 + 16);
        *(v256_u *)&a1->f0x30_32 = *(v256_u *)&a2->f0x30_32;
        *(v256_u *)((void *)a1 + 16) = v22;
    }
    a1->f0x34_f32 = v19;
    return 1;
}

void sub_1414a88c0(struct s_1414a88c0_0 *a1, struct s_1414a88c0_1 *a2)
{
    struct s_1414a88c0_32 *v1;
    uint64_t v2, v4, v6, v7, v10, v12, v17;
    struct s_1414a88c0_33 *v3;
    struct s_1414a88c0_34 *v5;
    uint32_t v8, v9, v11, v13, v14, v15, v18, v25, v27;
    struct s_1414a88c0_35 *v16;
    struct s_1414a88c0_36 *v19;
    struct s_1414a88c0_38 *v20, *v23;
    int16_t v21, v22;
    struct s_1414a88c0_39 *v24;
    struct s_1437fe8f0_0 *v26;
    uint32_t local_104;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[8];
    uint8_t local_e0[16];
    uint8_t local_d0[16];
    uint8_t local_c0[104];

    if (a1->f0x94_32 == 0) {
        return;
    }
    v1 = (struct s_1414a88c0_32 *)a1->f0x98_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x344_8 == 4) {
        return;
    }
    if (v1->f0x344_8 == 5) {
        return;
    }
    if (v1->f0x344_8 == 6) {
        return;
    }
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v2 == 0) {
        return;
    }
    local_f0 = (uint64_t)a1;
    v3 = (struct s_1414a88c0_33 *)sub_14026adf0(v2, 1);
    v4 = a2->f0x8_64;
    if (v4 == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_1414a88c0_34 *)sub_14026adf0(v4, 1);
    }
    if (v3 == NULL) {
        v6 = 0;
        v7 = 0;
        v8 = 0;
        v9 = 0;
    } else {
        v7 = v3->f0x0_64;
        v6 = v3->f0x8_64;
        v8 = v7 >> 32;
        v9 = v6 >> 32;
    }
    local_100 = v6;
    local_f8 = v7;
    if (v5 == NULL) {
        v10 = 0;
        v11 = 0;
        v12 = 0;
        v13 = 0;
    } else {
        v10 = v5->f0x0_64;
        v12 = v5->f0x8_64;
        v11 = v10 >> 32;
        v13 = v12 >> 32;
    }
    v14 = a2->f0x34_32;
    sub_140019da0(a2->f0x1c_32, local_c0);
    v15 = a2->f0x40_32;
    v16 = *(ptr_u *)&g_14abbf348;
    local_104 = *(uint32_u *)local_c0;
    v17 = v16->f0x28_64 + ((uint32_t)(uint16_t)v15 << 4);
    if (*(uint16_u *)(v17 + 8) != (uint16_t)(v15 >> 16)) {
        v18 = 0;
    } else {
        v19 = *(ptr_u *)v17;
        if (v19 == NULL) {
            v18 = 0;
        } else {
            v20 = *(ptr_u *)(v19->f0x8_64 + 32);
            if (__builtin_expect(!!(v20 == NULL), 1)) {
                v18 = 0;
            } else if (v20->f0x10_8 != 6) {
                v18 = v20->f0x18_32;
            } else {
                v21 = a2->f0x44_16;
                if (v21 == 0xfffe) {
                    v18 = v20->f0x18_32;
                } else {
                    v22 = (uint16_t)sub_1403dc2f0(v19, v21);
                    if (v22 == 0xffff) {
                        v18 = 0;
                    } else if (v22 >= v20->f0x9a_16) {
                        v18 = 0;
                    } else {
                        v23 = *(ptr_u *)(v20->f0x70_64 + ((uint64_t)v22 << 3));
                        if (v23 == NULL) {
                            v18 = 0;
                        } else {
                            v18 = v23->f0x18_32;
                        }
                    }
                }
            }
        }
    }
    sub_140644b10(local_e8, 2);
    v24 = (struct s_1414a88c0_39 *)local_f0;
    v25 = local_104;
    v26 = (struct s_1437fe8f0_0 *)v24->f0x98_64;
    *(uint32_u *)local_e0 = local_f8;
    v27 = local_100;
    *(uint32_u *)local_d0 = v10;
    *(uint32_u *)&local_d0[4] = v11;
    *(uint32_u *)&local_d0[8] = v12;
    *(uint32_u *)&local_e0[4] = v8;
    *(uint32_u *)&local_d0[12] = v13;
    *(uint128_u *)&local_c0[80] = 0;
    *(uint64_u *)&local_c0[96] = 0;
    *(uint32_u *)&local_e0[8] = v27;
    *(uint32_u *)&local_e0[12] = v9;
    sub_1437fe8f0(v26, v24->f0x94_32, local_c0, local_e0, local_d0, v14, v25, v18);
    sub_140644920(local_e8);
    return;
}

void sub_1414a8b20(struct s_1414a8b20_0 *a1, struct s_1414a8b20_1 *a2, uint128_t a3, struct s_1414a8b20_3 *a4, uint8_t a5, uint32_t a6, uint32_t a7)
{
    struct s_1414a8b20_32 *v1, *v3, *v4;
    int8_t v2, v9, v13, v14, v15, v18, v20, v21, v22, v41, v43, v79, v90, v95, v96;
    float v5;
    uint64_t v6, v16, v17, v23, v27, v31, v34, v39, v51, v52, v53, v54, v55, v56, v57, v70, v71, v72,
        v73, v74, v76, v77, v80, v87, v89, v98, v100, v102;
    uint32_t v7, v8, v11, v12, v26, v29, v30, v32, v33, v36, v37, v38, v42, v44, v45, v58, v60, v62, v63,
        v69, v82, v86, v88, v93, v97, v99, v101;
    bool v10, v28, v40;
    struct s_1414a8b20_3 *v19;
    struct s_1414a8b20_33 *v24, *v25;
    void *v35, *v65;
    struct s_1414a8b20_34 *v46;
    struct s_1414a8b20_35 *v47;
    int32_t v48, v64, v68;
    struct s_1457ef410_1 *v49;
    struct s_141986500_1 *v50;
    struct s_1414a8b20_36 *v59;
    struct s_1450bc1b0_1 *v61;
    struct s_1414a8b20_40 *v66, *v67;
    uint16_t v75;
    struct s_1414a8b20_43 *v78, *v81;
    struct s_1414a8b20_44 *v83;
    struct s_141986500_1 *v84, *v94;
    struct s_141bf03d0_3 *v85, *v92;
    struct s_1414a8b20_41 *v91;
    struct s_1452e2b10_0 *v103;
    uint64_t local_258;
    uint32_t local_250;
    uint32_t local_248;
    uint8_t local_240;
    uint8_t local_238;
    uint8_t local_230;
    uint8_t local_228;
    uint8_t local_220;
    uint32_t local_218;
    uint32_t local_210;
    uint8_t local_206;
    uint8_t local_205;
    uint8_t local_204[4];
    uint32_t local_200;
    uint32_t local_1fc;
    uint32_t local_1f8;
    uint8_t local_1f4[4];
    uint8_t local_1f0[8];
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint8_t local_1cc[36];
    uint8_t local_1a8[4];
    uint64_t local_1a0;
    uint8_t local_198[134];
    uint16_t local_108;
    uint64_t local_100;
    uint8_t local_f8[134];

    v1 = (struct s_1414a8b20_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1->f0x30_8;
    if (v2 == 3) {
        v3 = v1;
        v4 = NULL;
    } else {
        if (v2 != 2) {
            return;
        }
        v3 = NULL;
        v4 = v1;
    }
    v5 = a2->f0x34_f32;
    sub_140019da0(a2->f0x1c_32, local_1cc);
    v6 = sub_142637bd0();
    if (__builtin_expect(!!((uint8_t)v6 != 0), 0)) {
        return;
    }
    if (__builtin_expect(!!(!(0.0f >= as_f32((uint32_t)a3)) || !(0.0f >= v5) || a5 == 0), 0)) {
        if (v3 == NULL) goto L_1414a8c10;
        v7 = v3->f0x9c_32;
    } else {
        if (a2->f0x50_8 != 2) {
            return;
        }
        if (v3 == NULL) goto L_1414a8c10;
        v8 = v3->f0x9c_32;
        if ((uint8_t)sub_144e71090(v8) != 0) {
            return;
        }
        v7 = v8;
    }
    local_1e0 = (uint64_t)v4;
    local_1fc = (uint32_t)sub_144da28f0(v7);
    v6 = sub_144e72580(v7);
    *(uint32_u *)local_1f4 = v6;
    v9 = 0;
    goto L_b16;
L_1414a8c10:
    local_1e0 = (uint64_t)v4;
    local_1fc = 0;
    *(uint32_u *)local_1f4 = 0;
    v9 = 1;
L_b16:
    v10 = a4 == NULL;
    if (__builtin_expect(!!(v10), 0)) {
        local_1f8 = 0;
        v11 = 0;
    } else {
        v12 = a4->f0x9c_32;
        local_1f8 = (uint32_t)sub_144da28f0(v12);
        v6 = sub_144e72580(v12);
        v11 = v6;
    }
    v13 = a2->f0x50_8;
    v14 = local_1fc;
    *(uint64_u *)&local_1cc[20] = (v6 & 0xffffffffffffff00) | v13;
    v15 = v13 == 3;
    if (!((v9 | v15) != 0)) {
        v16 = sub_144e3fa30(v3->f0x9c_32);
        v11 = v11;
    } else {
        v16 = (v6 & 0xffffffffffffff00) | v15;
    }
    v17 = local_1e0;
    *(uint8_t *)local_204 = a4 != NULL;
    v18 = ((void *)v3 != a4) | v9;
    v19 = (struct s_1414a8b20_3 *)(v18 != 0 ? (uint64_t)a4 : (*(uint32_u *)local_1cc != 0x402a95e0 ? (uint64_t)a4 : 0));
    v20 = (v17 == *(uint64_u *)&g_14ab760c8) & (v17 != 0);
    v21 = local_1f8;
    if (((uint8_t)v11 | *(uint8_t *)local_1f4 | (v14 | v21)) == 0 && v20 == 0) {
        return;
    }
    if (((v10 | v21) & v20) != 0) {
        return;
    }
    *(ptr_u *)&local_1cc[12] = v19;
    local_206 = v16;
    local_1d4 = v11;
    *(ptr_u *)&local_1cc[4] = v3;
    if (v14 != 0) {
        sub_142637f20();
    }
    v22 = *(uint8_t *)local_204 & v18;
    *(uint32_u *)local_204 = *(uint32_u *)&g_14abbef40;
    sub_145206a00(local_1a8, 0);
    local_200 = *(uint32_u *)local_1a8;
    v23 = sub_144fd53c0();
    v24 = (struct s_1414a8b20_33 *)a1->f0x18_64;
    *(uint64_u *)local_1f0 = (uint32_t)v23 / 1000;
    if (v24 == NULL) {
        v25 = (struct s_1414a8b20_33 *)sub_144f97130(1632);
        memset(v25, 0, 1632);
        sub_141e76640(v25);
        v25->f0x650_64 = 0;
        v25->f0x655_64 = 0;
        v26 = local_200;
        v27 = *(uint64_u *)local_1f0;
        a1->f0x18_64 = (uint64_t)v25;
        v28 = v22 != 0;
        v29 = v28 ? *(uint32_u *)local_1f0 : 0;
        v25->f0x650_32 = v28 ? v26 : 0;
        v25->f0x654_32 = v29;
        sub_1437feb20(v25, a4, v26, v27, v21, 0);
        if (v22 != 0) {
            v30 = *(uint64_u *)local_1f0;
            *(uint32_u *)(a1->f0x18_64 + 1624) = v30;
        }
    } else if (v22 != 0) {
        v31 = sub_1437feb00(v24->f0x654_32, v24->f0x658_32, *(uint32_u *)&g_148fe6410, *(uint64_u *)local_1f0);
        v32 = *(uint64_u *)local_1f0;
        if ((uint8_t)v31 == 0) {
            *(uint32_u *)(a1->f0x18_64 + 1624) = v32;
        } else {
            v24->f0x650_32 = local_200;
            v24->f0x654_32 = v32;
            if (v21 == 0) {
                *(uint32_u *)(a1->f0x18_64 + 1624) = v32;
            } else {
                sub_1437feb20(a1->f0x18_64, a4, local_200, *(uint64_u *)local_1f0, 1, 1);
                v33 = *(uint64_u *)local_1f0;
                *(uint32_u *)(a1->f0x18_64 + 1624) = v33;
            }
        }
    }
    v34 = *(uint64_u *)&local_1cc[20];
    local_1e8 = (uint64_t)a1;
    v35 = (void *)a2 + 24;
    v36 = (uint8_t)v34 != 1 ? (uint32_t)0 : 0xcab6edf6;
    v37 = a6;
    v38 = v37 != 0 ? v37 : ((uint8_t)v34 != 2 ? v36 : 0x28798e7d);
    v39 = ((int32_t (*)(FD_ANYARGS))sub_140d60ac0)((uint8_t)v36);
    local_1d0 = v38;
    local_1a0 = (uint64_t)a4;
    v40 = v38 != 0;
    v41 = ((uint8_t)(v34 - 1) < 2) | ((uint32_t)v39 == 0) | local_206;
    if (!v10) {
        *(uint16_u *)local_1a8 = (uint16_t)sub_1450caf90(a4, &local_1a0);
    }
    v42 = local_200;
    v43 = v40 | v41;
    v44 = ((uint64_t)v38 & 0xffffffffffffff00) | v43;
    *(uint64_u *)&local_198[16] = a2->f0x28_64;
    *(uint128_t *)local_198 = *(uint128_u *)v35;
    *(uint64_u *)&local_198[48] = 0;
    *(uint64_u *)&local_198[56] = 0xffffffff00000000;
    *(uint64_u *)&local_198[80] = 0;
    *(uint64_u *)&local_198[88] = 0xffffffff00000000;
    *(uint64_u *)&local_198[96] = a2->f0x48_64;
    v45 = *(uint64_u *)local_1f0;
    *(uint32_u *)&local_198[104] = v42;
    *(uint32_u *)&local_198[108] = v45;
    v46 = (struct s_1414a8b20_34 *)local_1e8;
    *(uint128_t *)&local_198[112] = 0;
    *(uint64_u *)&local_198[126] = 0;
    v47 = (struct s_1414a8b20_35 *)v46->f0x18_64;
    v48 = v47->f0x640_32;
    if (v48 < 1) {
        v49 = (struct s_1457ef410_1 *)local_1e0;
        v50 = *(ptr_u *)&local_1cc[4];
        if (__builtin_expect(!!(v43 != 0), 0)) {
            v51 = (uint64_t)local_1a8;
            v52 = *(uint16_u *)(v51 + 148) == 0 ? v51 : (uint64_t)local_1a8;
            goto L_b63;
        }
    } else {
        local_205 = v43;
        *(ptr_u *)&local_1cc[28] = v47;
        v53 = (int64_t)v48 * 160 + (uint64_t)v47 - 160;
        v54 = (int64_t)v48 + 1;
        v55 = 0;
        for (;;) {
            if ((uint8_t)sub_140b7d9d0(v53 + 16, v35) != 0 && *(uint64_u *)(v53 + 8) == (uint64_t)a4) {
                v56 = v53 + 124;
                v57 = *(uint64_u *)local_1f0;
                v44 = (v54 & 0xffffffffffffff00) | local_205;
                v58 = local_200;
                if (*(uint32_u *)&g_148fe6410 + *(uint32_u *)v56 >= (uint32_t)v57) break;
                v59 = (struct s_1414a8b20_36 *)local_1e8;
                *(uint32_u *)(v53 + 120) = v58;
                *(uint32_u *)v56 = v57;
                sub_1437feb20(v59->f0x18_64, a4, v58, v57, (uint8_t)local_1f8, 0);
                break;
            }
            if (v55 == 0) {
                v60 = *(uint32_u *)(v53 + 128);
                v55 = v60 == 0 ? v53 : (v60 + (uint32_t)v39 <= *(uint32_u *)local_204 ? v53 : 0);
            }
            v54 = v54 - 1;
            if (v54 <= 1) {
                v44 = (v54 & 0xffffffffffffff00) | local_205;
                v53 = 0;
                break;
            }
            v53 = v53 - 160;
        }
        v52 = (uint8_t)v44 != 0 ? (uint64_t)local_1a8 : v53;
        if (v52 != 0) goto L_b61;
        if (__builtin_expect(!!(v55 != 0), 0)) {
            if (v55 != (uint64_t)local_1a8) {
                sub_1450bc1b0(v55, local_1a0);
            }
            memcpy(v55 + 16, local_198, 134);
        }
        if (*(uint32_u *)(*(uint64_u *)&local_1cc[28] + 1600) == 10) goto L_b85;
        v47 = *(ptr_u *)(local_1e8 + 24);
    }
    local_100 = (uint64_t)a4;
    if (v10) {
        v61 = NULL;
    } else {
        local_108 = (uint16_t)sub_1450caf90(a4, &local_100);
        v61 = (struct s_1450bc1b0_1 *)local_100;
    }
    v62 = local_200;
    *(uint64_u *)&local_f8[16] = a2->f0x28_64;
    *(uint128_t *)local_f8 = *(uint128_u *)v35;
    *(uint64_u *)&local_f8[48] = 0;
    *(uint64_u *)&local_f8[56] = 0xffffffff00000000;
    *(uint64_u *)&local_f8[80] = 0;
    *(uint64_u *)&local_f8[88] = 0xffffffff00000000;
    *(uint64_u *)&local_f8[96] = a2->f0x48_64;
    v63 = *(uint64_u *)local_1f0;
    *(uint32_u *)&local_f8[104] = v62;
    *(uint32_u *)&local_f8[108] = v63;
    *(uint128_t *)&local_f8[112] = 0;
    *(uint64_u *)&local_f8[126] = 0;
    v64 = v47->f0x640_32;
    v47->f0x640_32 = v64 + 1;
    v65 = (void *)v47 + (int64_t)v64 * 160;
    if ((void *)v65 != &local_108) {
        sub_1450bc1b0(v65, v61);
        v61 = (struct s_1450bc1b0_1 *)local_100;
    }
    memcpy(v65 + 16, local_f8, 134);
    if (v61 == NULL) {
        v66 = *(ptr_u *)(local_1e8 + 24);
        v52 = (uint64_t)v66 + (int64_t)(int32_t)v66->f0x640_32 * 160 - 160;
    } else {
        sub_1452e2b10(v61, local_108);
        v67 = *(ptr_u *)(local_1e8 + 24);
        v52 = (uint64_t)v67 + (int64_t)(int32_t)v67->f0x640_32 * 160 - 160;
    }
L_b61:
    v49 = (struct s_1457ef410_1 *)local_1e0;
    v50 = *(ptr_u *)&local_1cc[4];
    if ((uint8_t)v44 == 0) {
        v51 = v52;
    } else {
        v51 = v52;
        v52 = *(uint16_u *)(v52 + 148) == 0 ? v52 : (uint64_t)local_1a8;
    }
L_b63:
    v68 = *(uint32_u *)local_1cc;
    if (v68 < -101234587) {
        if (v68 == -1539964555 || v68 == -1480130983) {
            v69 = 0;
            goto L_b73;
        }
    } else if (v68 == -101234587 || v68 == 357427886 || v68 == 1076532704) {
        v69 = 0;
        goto L_b73;
    }
    if (v49 == NULL) {
        v70 = sub_1437fec20(a2->f0x40_64);
        v71 = sub_1437fef90((uint32_t)v70);
        v72 = v52 + 132;
        *(uint32_u *)v72 = *(uint32_u *)v72 | (uint32_t)v71;
        v44 = v44;
        v69 = v71;
    } else {
        v73 = v52 + 132;
        if (*(uint32_u *)v73 != 0) {
            v69 = 0;
        } else {
            *(uint32_u *)v73 = a2->f0x38_32;
            v69 = 0;
        }
    }
L_b73:
    v74 = v52 + 148;
    v75 = *(uint16_u *)v74;
    if (v75 == 0) {
        *(uint32_u *)(v52 + 128) = *(uint32_u *)local_204;
    }
    *(uint16_u *)v74 = v75 + 1;
    v76 = v52 + 136;
    *(float_u *)v76 = v5 + *(float_u *)v76;
    if ((uint8_t)v44 == 0) {
        sub_1419864d0(v51, v50, v49, a4, 0);
        v77 = local_1e8 + 24;
        v78 = *(ptr_u *)v77;
        if (__builtin_expect(!!(v78->f0x65c_8 != 0), 0)) {
            v79 = 1;
            v78->f0x65c_8 = v79;
        } else {
            v80 = sub_141b274a0(v1);
            v81 = *(ptr_u *)v77;
            v81->f0x65c_8 = v80;
        }
    } else {
        v82 = a7;
        if (v51 == (uint64_t)local_1a8 || *(uint16_u *)(v51 + 148) == 0 || *(uint16_u *)&local_198[132] == 0) {
            v83 = (struct s_1414a8b20_44 *)local_1e8;
            v84 = *(ptr_u *)&local_1cc[4];
            v85 = (struct s_141bf03d0_3 *)local_1e0;
            sub_141bf01f0(v83, v84, v85, 0);
            sub_1419864d0(v51, v84, v85, a4, *(uint8_t *)&local_1cc[20] == 1);
            v86 = local_1d0;
            v87 = v83->f0x18_64;
            v88 = *(uint32_u *)local_204;
            v89 = *(uint64_u *)&local_1cc[12];
            local_210 = v82;
            local_248 = v69;
            local_218 = v86;
            v90 = local_206;
            local_250 = v88;
            local_258 = v89;
            local_220 = v90;
            local_228 = local_1d4;
            local_230 = local_1f8;
            local_238 = *(uint32_u *)local_1f4;
            local_240 = local_1fc;
            sub_141bf03d0(v51, v87, v84, v85, local_258, local_250, local_248, local_240, local_238, local_230, local_228, local_220, local_218, local_210);
        } else {
            v91 = (struct s_1414a8b20_41 *)local_1e8;
            v92 = (struct s_141bf03d0_3 *)local_1e0;
            v93 = *(uint32_u *)local_204;
            v94 = *(ptr_u *)&local_1cc[4];
            v95 = *(uint32_u *)local_1f4;
            v96 = local_1fc;
            *(uint64_u *)&local_198[104] = *(uint64_u *)(v51 + 120);
            sub_141bf03d0(v51, v91->f0x18_64, v94, v92, *(uint64_u *)&local_1cc[12], v93, v69, v96, v95, (uint8_t)local_1f8, (uint8_t)local_1d4, 0, 0, 0);
            sub_141bf01f0(v91, v94, v92, 0);
            sub_1419864d0(local_1a8, v94, v92, a4, *(uint8_t *)&local_1cc[20] == 1);
            v97 = a7;
            v98 = v91->f0x18_64;
            v99 = *(uint32_u *)local_204;
            v100 = *(uint64_u *)&local_1cc[12];
            local_238 = v95;
            local_240 = v96;
            local_248 = v69;
            local_210 = v97;
            v101 = local_1d0;
            local_250 = v99;
            local_258 = v100;
            local_218 = v101;
            local_220 = local_206;
            local_228 = local_1d4;
            local_230 = local_1f8;
            v102 = (uint64_t)local_1a8;
            sub_141bf03d0(v102, v98, v94, v92, local_258, local_250, local_248, local_240, local_238, local_230, local_228, local_220, local_218, local_210);
        }
    }
L_b85:
    v103 = (struct s_1452e2b10_0 *)local_1a0;
    if (v103 == NULL) {
        return;
    }
    sub_1452e2b10(v103, *(uint16_u *)local_1a8);
    return;
}

void sub_1414a95c0(struct s_1414a95c0_0 *a1, struct s_1414a95c0_1 *a2, uint32_t a3)
{
    uint64_t rbp;
    uint64_t rbx;
    uint32_t v1, v5, v6, v8, v17, v18, v19, v20, v22, v23, v31, v40, v41, v60, v69, v79, v87, v88, v91,
        v93, v95, v115, v116, v118, v119, v120, v122, v123, v131, v140, v141, v161, v170, v180, v188,
        v189, v193, v195, v197;
    uint8_t v2, v4, v38, v39, v45, v46, v58, v59, v63, v64, v107, v138, v139, v145, v146, v149, v159,
        v160, v164, v165;
    struct s_1414a95c0_35 *v3;
    uint16_t v7, v42, v47, v50, v51, v61, v66, v80, v82, v142, v147, v151, v152, v162, v167, v181, v183;
    uint64_t v9, v10, v11, v13, v14, v15, v16, v26, v30, v33, v44, v49, v52, v53, v54, v55, v56, v65,
        v68, v70, v71, v72, v74, v75, v76, v77, v81, v84, v85, v90, v102, v103, v108, v112, v113, v114,
        v126, v130, v133, v144, v150, v153, v154, v155, v156, v157, v166, v169, v171, v172, v173, v175,
        v176, v177, v178, v182, v185, v186, v191, v192;
    struct s_1414a95c0_34 *v12, *v106;
    bool v21, v28, v32, v34, v37, v43, v48, v57, v62, v67, v73, v78, v83, v89, v92, v97, v101, v117, v121,
        v128, v132, v134, v137, v143, v148, v158, v163, v168, v174, v179, v184, v190, v194, v199, v203;
    void *v24, *v29, *v86, *v104, *v105, *v109, *v110, *v111, *v124, *v129, *v187;
    int64_t v25, v27, v35, v36, v94, v96, v98, v99, v100, v125, v127, v135, v136, v196, v198, v200, v201,
        v202;
    uint8_t local_60[32];

    if (a2 == NULL) {
        return;
    }
    v1 = a3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v3 = (struct s_1414a95c0_35 *)sub_144da6540(a1->f0x9c_32);
    v4 = (v3 != NULL) & v2;
    v5 = (rbp & 0xffffffffffffff00) | v4;
    if (v4 != 1) {
        v6 = 0;
    } else {
        v7 = v3->f0x33ba_16;
        v8 = (rbx & 0xffffffffffffff00) | 1;
        v9 = (uint64_t)v7 & 0xff;
        if (v9 != 255) {
            v10 = (uint64_t)((uint32_t)v9 >> 6) << 3;
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v10 + 5008) >> ((uint64_t)v7 & 0x3f)) & 1) {
                v5 = 0;
                v6 = 0;
                goto L_b43;
            }
            v11 = (uint64_t)1 << ((uint8_t)v7 & 0x3f);
            v12 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v13 = *(uint64_u *)((void *)v12 + v10 + 5016);
            if ((v13 & v11) != 0) {
                *(uint32_u *)&local_60[8] = v5;
                *(ptr_u *)&local_60[16] = a2;
                *(uint64_u *)((void *)v12 + 5016 + v10) = ~v11 & v13;
                v14 = (uint8_t)v3->f0x33ba_16;
                v15 = v14 * 24;
                v16 = v15 + (uint64_t)g_14a9b3708;
                v17 = atomic_add32(v16, 0xffffffff);
                v18 = v17 - 1;
                if ((uint8_t)v18 == 0) {
                    if ((v18 & 0xff0000) == 0) {
                        if ((v18 & 0xff00) != 0) {
                            v19 = *(uint32_u *)v16;
                            for (;;) {
                                v20 = atomic_cas32(v16, v19, v19 & 0xffff00ff);
                                v21 = v19 == v20;
                                v22 = v21 ? (uint64_t)v19 : (uint64_t)v20;
                                if (v19 != v20) {
                                    v19 = v22;
                                } else {
                                    break;
                                }
                            }
                            v23 = (v22 >> 8) & 0xff;
                            if (v23 != 0) {
                                v24 = (void *)g_14a9b3710 + v15;
                                v25 = *(uint64_u *)v24;
                                v26 = (uint64_t)v23 << 32;
                                *(uint64_u *)local_60 = v25;
                                for (;;) {
                                    if (v25 < 0) {
                                        if ((uint8_t)sub_1400062d0(v24, v23, local_60) != 0) break;
                                        v25 = *(uint64_u *)local_60;
                                    } else {
                                        v27 = atomic_cas64((uint64_t)v24, (uint64_t)v25, v25 + v26);
                                        v28 = v25 == v27;
                                        v25 = v28 ? v25 : v27;
                                        if (*(uint64_u *)local_60 == (uint64_t)v25) break;
                                        *(uint64_u *)local_60 = v25;
                                    }
                                }
                            }
                        }
                    } else {
                        v29 = (void *)g_14a9b3718 + v15;
                        v30 = v18;
                        for (;;) {
                            if (((uint32_t)v30 & 0xff0000) == 0) break;
                            v31 = atomic_cas32(v16, (uint32_t)v30, (uint32_t)(v30 - 0x10000));
                            v32 = (uint32_t)v30 == v31;
                            v33 = v32 ? (uint64_t)(uint32_t)v30 : (uint64_t)v31;
                            v34 = (uint32_t)v30 != v31;
                            if (v34) {
                                v30 = v33;
                            } else {
                                v35 = *(uint64_u *)v29;
                                for (;;) {
                                    *(uint64_u *)local_60 = v35;
                                    for (;;) {
                                        if (v35 > -1) {
                                            v36 = atomic_cas64((uint64_t)v29, (uint64_t)v35, (uint64_t)(v35 + 4294967296));
                                            v37 = v35 == v36;
                                            v35 = v37 ? v35 : v36;
                                            if (*(uint64_u *)local_60 == (uint64_t)v35) goto break_b135;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v29, 1, local_60) != 0) goto break_b135;
                                        v35 = *(uint64_u *)local_60;
                                    }
                                }
                            }
                        break_b135:
                            if (!v34) break;
                        }
                    }
                }
                v38 = v3->f0x33bb_8;
                v39 = v3->f0x33ba_8;
                v40 = (uint64_t)v38 - 1;
                v41 = ((uint32_t)v38 << 8) | v39;
                v42 = atomic_cas16((uint64_t)&v3->f0x33ba_8, (uint16_t)v41, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v40 == 0) | v39) | ((uint32_t)(uint8_t)v40 << 8)));
                v43 = (uint16_t)v41 == v42;
                v44 = v43 ? (uint64_t)v41 : ((uint64_t)v41 & 0xffffffffffff0000) | v42;
                if (__builtin_expect(!!(v43), 0)) {
                    v45 = v40;
                } else {
                    for (;;) {
                        v46 = (uint8_t)(v44 >> 8) - 1;
                        v47 = atomic_cas16((uint64_t)&v3->f0x33ba_8, (uint16_t)v44, (uint16_t)(((uint8_t)(v44 >> 8) == 1 ? 255 : (uint32_t)v44 & 0xff) | ((uint32_t)v46 << 8)));
                        v48 = (uint16_t)v44 == v47;
                        if ((uint16_t)v44 != v47) {
                            v44 = v48 ? v44 : (v44 & 0xffffffffffff0000) | v47;
                        } else {
                            v45 = v46;
                            break;
                        }
                    }
                }
                a2 = *(ptr_u *)&local_60[16];
                if (__builtin_expect(!!(v45 == 0), 1)) {
                    v49 = v14 << 32;
                    v50 = *(uint16_u *)&g_14a9b3dac;
                    v51 = *(uint16_u *)&g_14a9b3dae;
                    v52 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v53 = v50;
                        *(uint16_u *)(g_14a9b3d20 + (v14 << 1)) = v50;
                        v54 = (uint32_t)v52;
                        v55 = (v53 << 32) | ((uint64_t)v51 << 48) | v54;
                        v56 = atomic_cas64((uint64_t)&g_14a9b3da8, v55, (v53 << 48) | v49 | v54);
                        v57 = v55 == v56;
                        v52 = v57 ? v55 : v56;
                        v50 = v52 >> 32;
                        v51 = v52 >> 48;
                    } while (v55 != v56);
                }
                v8 = 0;
                v5 = *(uint32_u *)&local_60[8];
            }
        }
        v58 = v3->f0x33bb_8;
        v59 = v3->f0x33ba_8;
        v60 = ((uint32_t)v58 << 8) | v59;
        v61 = atomic_cas16((uint64_t)&v3->f0x33ba_8, (uint16_t)v60, (uint16_t)(((uint32_t)(uint8_t)(v58 + 1) << 8) | v59));
        v62 = (uint16_t)v60 == v61;
        if (v62) {
            v63 = v58;
            v64 = v59;
        } else {
            v65 = v62 ? (uint64_t)v60 : ((uint64_t)v60 & 0xffffffffffff0000) | v61;
            for (;;) {
                v66 = atomic_cas16((uint64_t)&v3->f0x33ba_8, (uint16_t)v65, (uint16_t)((uint32_t)v65 + 256));
                v67 = (uint16_t)v65 == v66;
                if ((uint16_t)v65 != v66) {
                    v65 = v67 ? v65 : (v65 & 0xffffffffffff0000) | v66;
                } else {
                    break;
                }
            }
            v63 = (uint32_t)v65 >> 8;
            v64 = v65;
        }
        *(uint32_u *)&local_60[28] = a3;
        *(ptr_u *)&local_60[16] = a2;
        *(uint32_u *)&local_60[12] = v8;
        *(uint32_u *)&local_60[8] = v5;
        if (v63 == 0) {
            for (;;) {
            continue_1414a9700:
                v68 = *(uint64_u *)&g_14a9b3da8;
                v69 = v68 >> 32;
                if ((uint16_t)(v68 >> 32) == 64) continue;
                v70 = v68 >> 48;
                v71 = (uint32_t)(v68 + 1) | ((v70 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v70 << 1)) << 48));
                v72 = atomic_cas64((uint64_t)&g_14a9b3da8, v68, v71);
                v73 = v68 == v72;
                if (!v73) {
                    v74 = v73 ? v68 : v72;
                    for (;;) {
                        v69 = v74 >> 32;
                        if ((uint16_t)(v74 >> 32) == 64) goto continue_1414a9700;
                        v75 = v74 >> 48;
                        v76 = (uint32_t)(v74 + 1) | ((v75 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v75 << 1)) << 48));
                        v77 = atomic_cas64((uint64_t)&g_14a9b3da8, v74, v76);
                        v78 = v74 == v77;
                        if (v74 != v77) {
                            v74 = v78 ? v74 : v77;
                        } else {
                            break;
                        }
                    }
                }
                if ((uint8_t)v69 <= 63) break;
            }
            v79 = (uint8_t)v69;
            v80 = v79 | 0x100;
            v81 = (uint32_t)v64 | 0x100;
            for (;;) {
                v82 = atomic_cas16((uint64_t)&v3->f0x33ba_8, (uint16_t)v81, v80);
                v83 = (uint16_t)v81 == v82;
                v81 = v83 ? v81 : (v81 & 0xffffffffffff0000) | v82;
                if (v83) break;
                v80 = ((uint32_t)v81 & 0xffffff00) | v79;
            }
            v64 = v69;
        } else {
            for (; v64 == 255; v64 = v3->f0x33ba_16) {
            }
        }
        v84 = (uint64_t)v64 * 24;
        v85 = v84 + (uint64_t)g_14a9b3708;
        v86 = (void *)g_14a9b3718 + v84;
        v87 = *(uint32_u *)v85;
        for (;;) {
            if (__builtin_expect(!!((v87 & 0x10000ff) == 0), 1)) {
                v88 = atomic_cas32(v85, v87, v87 | 0x1000000);
                v89 = v87 == v88;
                if (v87 == v88) break;
                v87 = v89 ? (uint64_t)v87 : (uint64_t)v88;
            } else {
                v90 = v87;
                v91 = atomic_cas32(v85, v87, v87 + 0x10000);
                v92 = v87 == v91;
                if (__builtin_expect(!!(v87 != v91), 1)) {
                    v87 = v92 ? v90 : (uint64_t)v91;
                    continue;
                }
                v93 = ((uint32_t)*(uint64_u *)v86 >> 7) & 0xffffff;
                if (v93 != 0) {
                    v94 = *(uint64_u *)v86;
                    v95 = v93;
                    for (;;) {
                        if (v94 < 4294967296) {
                            pause();
                            v94 = *(uint64_u *)v86;
                        } else {
                            v96 = atomic_cas64((uint64_t)v86, (uint64_t)v94, (uint64_t)(v94 + -4294967296));
                            v97 = v94 == v96;
                            v98 = v97 ? v94 : v96;
                            if (v94 == v98) goto L_b41;
                            v94 = v98;
                        }
                        if (v95 == 1) break;
                        v95 = v95 - 1;
                    }
                }
                v99 = *(uint64_u *)v86;
                do {
                    *(uint64_u *)local_60 = v99;
                    for (; v99 <= 4294967295; v99 = *(uint64_u *)local_60) {
                        if ((uint8_t)sub_140006180(v86, 1, local_60) != 0) goto L_b41;
                    }
                    v100 = atomic_cas64((uint64_t)v86, (uint64_t)v99, (uint64_t)(v99 + -4294967296));
                    v101 = v99 == v100;
                    v99 = v101 ? v99 : v100;
                } while (*(uint64_u *)local_60 != (uint64_t)v99);
            L_b41:
                v87 = v90;
            }
        }
        v1 = *(uint32_u *)&local_60[28];
        a2 = *(ptr_u *)&local_60[16];
        v6 = *(uint32_u *)&local_60[12];
        v102 = (uint64_t)1 << (v64 & 0x3f);
        v103 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v64 >> 6 << 3);
        v104 = (void *)(v103 + 5016);
        *(uint64_u *)v104 = *(uint64_u *)v104 | v102;
        v105 = (void *)(v103 + 5008);
        *(uint64_u *)v105 = *(uint64_u *)v105 | v102;
        v5 = *(uint32_u *)&local_60[8];
    }
    if (v3 == NULL) {
        return;
    }
L_b43:
    v3->f0x1008_8 = v3->f0x1008_8 | 0x80;
    if ((uint8_t)sub_144e72530(a2->f0x9c_32) == 0) {
        v3->f0x1009_8 = v3->f0x1009_8 | 1;
    }
    v3->f0xc40_32 = v1;
    if (__builtin_expect(!!((uint8_t)v5 == 0), 0)) {
        return;
    }
    *(uint32_u *)&local_60[12] = v6;
    v106 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v107 = v3->f0x33ba_16;
    v108 = rol64(0xfffffffffffffffe, v107 & 0x3f);
    v109 = (void *)v106 + ((uint32_t)v107 >> 6 << 3);
    v110 = v109 + 5016;
    *(uint64_u *)v110 = *(uint64_u *)v110 & v108;
    v111 = v109 + 5008;
    *(ptr_u *)&local_60[16] = (void *)v106 + 5016;
    *(uint64_u *)v111 = *(uint64_u *)v111 & v108;
    v112 = (uint8_t)v3->f0x33ba_16;
    v113 = v112 * 24;
    v114 = v113 + (uint64_t)g_14a9b3708;
    v115 = *(uint32_u *)v114;
    for (;;) {
        v116 = atomic_cas32(v114, v115, v115 & 0xfeffffff);
        v117 = v115 == v116;
        v118 = v117 ? (uint64_t)v115 : (uint64_t)v116;
        if (v115 != v116) {
            v115 = v118;
        } else {
            break;
        }
    }
    if ((v118 & 0xff0000) == 0) {
        if ((v118 & 0xff00) != 0) {
            v119 = *(uint32_u *)v114;
            for (;;) {
                v120 = atomic_cas32(v114, v119, v119 & 0xffff00ff);
                v121 = v119 == v120;
                v122 = v121 ? (uint64_t)v119 : (uint64_t)v120;
                if (v119 != v120) {
                    v119 = v122;
                } else {
                    break;
                }
            }
            v123 = (v122 >> 8) & 0xff;
            if (v123 != 0) {
                v124 = (void *)g_14a9b3710 + v113;
                v125 = *(uint64_u *)v124;
                v126 = (uint64_t)v123 << 32;
                *(uint64_u *)local_60 = v125;
                for (;;) {
                    if (v125 < 0) {
                        if ((uint8_t)sub_1400062d0(v124, v123, local_60) != 0) break;
                        v125 = *(uint64_u *)local_60;
                    } else {
                        v127 = atomic_cas64((uint64_t)v124, (uint64_t)v125, v125 + v126);
                        v128 = v125 == v127;
                        v125 = v128 ? v125 : v127;
                        if (*(uint64_u *)local_60 == (uint64_t)v125) break;
                        *(uint64_u *)local_60 = v125;
                    }
                }
            }
        }
    } else {
        v129 = (void *)g_14a9b3718 + v113;
        v130 = v118 & 0xfeffffff;
        for (;;) {
            if (((uint32_t)v130 & 0xff0000) == 0) break;
            v131 = atomic_cas32(v114, (uint32_t)v130, (uint32_t)(v130 - 0x10000));
            v132 = (uint32_t)v130 == v131;
            v133 = v132 ? (uint64_t)(uint32_t)v130 : (uint64_t)v131;
            v134 = (uint32_t)v130 != v131;
            if (v134) {
                v130 = v133;
            } else {
                v135 = *(uint64_u *)v129;
                for (;;) {
                    *(uint64_u *)local_60 = v135;
                    for (;;) {
                        if (v135 > -1) {
                            v136 = atomic_cas64((uint64_t)v129, (uint64_t)v135, (uint64_t)(v135 + 4294967296));
                            v137 = v135 == v136;
                            v135 = v137 ? v135 : v136;
                            if (*(uint64_u *)local_60 == (uint64_t)v135) goto break_b60;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(v129, 1, local_60) != 0) goto break_b60;
                        v135 = *(uint64_u *)local_60;
                    }
                }
            }
        break_b60:
            if (!v134) break;
        }
    }
    v138 = v3->f0x33bb_8;
    v139 = v3->f0x33ba_8;
    v141 = ((uint32_t)v138 << 8) | v139;
    v140 = (uint64_t)v138 - 1;
    v142 = atomic_cas16((uint64_t)&v3->f0x33ba_8, (uint16_t)v141, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v140 == 0) | v139) | ((uint32_t)(uint8_t)v140 << 8)));
    v143 = (uint16_t)v141 == v142;
    v144 = v143 ? (uint64_t)v141 : ((uint64_t)v141 & 0xffffffffffff0000) | v142;
    if (__builtin_expect(!!(v143), 0)) {
        v145 = v140;
    } else {
        for (;;) {
            v146 = (uint8_t)(v144 >> 8) - 1;
            v147 = atomic_cas16((uint64_t)&v3->f0x33ba_8, (uint16_t)v144, (uint16_t)(((uint8_t)(v144 >> 8) == 1 ? 255 : (uint32_t)v144 & 0xff) | ((uint32_t)v146 << 8)));
            v148 = (uint16_t)v144 == v147;
            if ((uint16_t)v144 != v147) {
                v144 = v148 ? v144 : (v144 & 0xffffffffffff0000) | v147;
            } else {
                v145 = v146;
                break;
            }
        }
    }
    v149 = *(uint32_u *)&local_60[12];
    if (v145 == 0) {
        v150 = v112 << 32;
        v151 = *(uint16_u *)&g_14a9b3dac;
        v152 = *(uint16_u *)&g_14a9b3dae;
        v153 = *(uint32_u *)&g_14a9b3da8;
        do {
            v154 = v151;
            *(uint16_u *)(g_14a9b3d20 + (v112 << 1)) = v151;
            v155 = (uint32_t)v153;
            v156 = (v154 << 32) | ((uint64_t)v152 << 48) | v155;
            v157 = atomic_cas64((uint64_t)&g_14a9b3da8, v156, (v154 << 48) | v150 | v155);
            v158 = v156 == v157;
            v153 = v158 ? v156 : v157;
            v151 = v153 >> 32;
            v152 = v153 >> 48;
        } while (v156 != v157);
    }
    if (v149 != 0) {
        return;
    }
    v159 = v3->f0x33bb_8;
    v160 = v3->f0x33ba_8;
    v161 = ((uint32_t)v159 << 8) | v160;
    v162 = atomic_cas16((uint64_t)&v3->f0x33ba_8, (uint16_t)v161, (uint16_t)(((uint32_t)(uint8_t)(v159 + 1) << 8) | v160));
    v163 = (uint16_t)v161 == v162;
    if (v163) {
        v164 = v159;
        v165 = v160;
    } else {
        v166 = v163 ? (uint64_t)v161 : ((uint64_t)v161 & 0xffffffffffff0000) | v162;
        for (;;) {
            v167 = atomic_cas16((uint64_t)&v3->f0x33ba_8, (uint16_t)v166, (uint16_t)((uint32_t)v166 + 256));
            v168 = (uint16_t)v166 == v167;
            if ((uint16_t)v166 != v167) {
                v166 = v168 ? v166 : (v166 & 0xffffffffffff0000) | v167;
            } else {
                break;
            }
        }
        v164 = (uint32_t)v166 >> 8;
        v165 = v166;
    }
    if (v164 != 0) {
        for (; v165 == 255; v165 = v3->f0x33ba_16) {
        }
    } else {
        for (;;) {
        continue_1414a9bad:
            v169 = *(uint64_u *)&g_14a9b3da8;
            v170 = v169 >> 32;
            if ((uint16_t)(v169 >> 32) == 64) continue;
            v171 = v169 >> 48;
            v172 = (uint32_t)(v169 + 1) | ((v171 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v171 << 1)) << 48));
            v173 = atomic_cas64((uint64_t)&g_14a9b3da8, v169, v172);
            v174 = v169 == v173;
            if (!v174) {
                v175 = v174 ? v169 : v173;
                for (;;) {
                    v170 = v175 >> 32;
                    if ((uint16_t)(v175 >> 32) == 64) goto continue_1414a9bad;
                    v176 = v175 >> 48;
                    v177 = (uint32_t)(v175 + 1) | ((v176 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v176 << 1)) << 48));
                    v178 = atomic_cas64((uint64_t)&g_14a9b3da8, v175, v177);
                    v179 = v175 == v178;
                    if (v175 != v178) {
                        v175 = v179 ? v175 : v178;
                    } else {
                        break;
                    }
                }
            }
            if ((uint8_t)v170 <= 63) break;
        }
        v180 = (uint8_t)v170;
        v182 = (uint32_t)v165 | 0x100;
        v181 = v180 | 0x100;
        for (;;) {
            v183 = atomic_cas16((uint64_t)&v3->f0x33ba_8, (uint16_t)v182, v181);
            v184 = (uint16_t)v182 == v183;
            v182 = v184 ? v182 : (v182 & 0xffffffffffff0000) | v183;
            if (v184) break;
            v181 = ((uint32_t)v182 & 0xffffff00) | v180;
        }
        v165 = v170;
    }
    v185 = (uint64_t)v165 * 24;
    v186 = v185 + (uint64_t)g_14a9b3708;
    v187 = (void *)g_14a9b3710 + v185;
    v188 = *(uint32_u *)v186;
    for (;;) {
        if ((v188 & 0x1ff0000) == 0) {
            v189 = atomic_cas32(v186, v188, v188 + 1);
            v190 = v188 == v189;
            if (v188 == v189) {
                v191 = *(uint64_u *)&local_60[16] + ((uint64_t)((uint32_t)v165 >> 6) << 3);
                *(uint64_u *)v191 = *(uint64_u *)v191 | ((uint64_t)1 << (v165 & 0x3f));
                break;
            }
            v188 = v190 ? (uint64_t)v188 : (uint64_t)v189;
        } else {
            v192 = v188;
            v193 = atomic_cas32(v186, v188, v188 + 256);
            v194 = v188 == v193;
            if (v188 != v193) {
                v188 = v194 ? v192 : (uint64_t)v193;
                continue;
            }
            v195 = ((uint32_t)*(uint64_u *)v187 >> 7) & 0xffffff;
            v196 = *(uint64_u *)v187;
            v197 = v195;
            while (v197 != 0) {
                if (__builtin_expect(!!(v196 < 4294967296), 0)) {
                    pause();
                    v196 = *(uint64_u *)v187;
                } else {
                    v198 = atomic_cas64((uint64_t)v187, (uint64_t)v196, (uint64_t)(v196 + -4294967296));
                    v199 = v196 == v198;
                    v200 = v199 ? v196 : v198;
                    if (v196 == v200) goto L_b121;
                    v196 = v200;
                }
                v197 = v197 - 1;
            }
            v201 = *(uint64_u *)v187;
            do {
                *(uint64_u *)local_60 = v201;
                for (; v201 <= 4294967295; v201 = *(uint64_u *)local_60) {
                    if ((uint8_t)sub_140006180(v187, 1, local_60) != 0) goto L_b121;
                }
                v202 = atomic_cas64((uint64_t)v187, (uint64_t)v201, (uint64_t)(v201 + -4294967296));
                v203 = v201 == v202;
                v201 = v203 ? v201 : v202;
            } while (*(uint64_u *)local_60 != (uint64_t)v201);
        L_b121:
            v188 = v192;
        }
    }
    return;
}
