#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141999960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_140457ea0.h"
#include "americas/src/sub_story/game/task/ai_14050ce60.h"
#include "americas/src/sub_story/game/task/ai_140c485f0.h"
#include "americas/src/sub_story/game/peds/peds_140dd4cc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb7df0.h"
#include "americas/src/sub_story/game/network/network_14172cfb0.h"
#include "americas/src/sub_story/game/task/ai_142028860.h"
#include "americas/src/sub_story/game/task/ai_142028d50.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/scene/scene_144118450.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144ff68e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145edd970.h"
#include "americas/src/sub_story/game/task/ai_145edd9d0.h"

int32_t sub_141999960(struct s_141999960_0 *a1, struct s_141999960_1 *a2, struct s_140c48c60_2 *a3, struct s_141999960_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_14350e2a0_2 *v1;
    uint64_t v2, v3, v7, v33, v34;
    uint32_t v4, v8, v9, v10, v12, v13, v14, v17, v18, v21, v22, v23, v29, v32;
    bool v5;
    struct s_141999960_35 *v6;
    uint8_t v11, v15;
    struct s_141999960_32 *v16;
    struct s_141999960_33 *v19, *v24, *v25, *v28;
    struct s_140c48c60_0 *v20, *v27;
    void *v26;
    struct s_141999960_34 *v30, *v31;

    v1 = (struct s_14350e2a0_2 *)a5;
    v2 = sub_141999be0(a1->f0x4288_64, a2, a4, a6);
    v3 = (v2 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 == 0) {
        return v3;
    }
    if (a1->f0x4381_8 == 1) {
        v4 = a2->f0x30_32;
        v5 = v4 != 0x1ffff;
        if (v5) {
            v6 = *(ptr_u *)&g_148766388;
            v7 = v4 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + (v7 << 2));
            if ((v8 ^ v4) <= 0x1ffff) {
                v9 = v6->f0x30_32;
                v10 = v8 & v9;
                if (v10 == v9) {
                    if (v6->f0x0_64 != 0) {
                        v11 = 1;
                        v12 = v10;
                        v13 = v9;
                        goto L_b25;
                    }
                }
            }
        }
        v14 = a2->f0x34_32;
        if (v14 == 0x1ffff) {
            v3 = v4;
            v15 = 0;
            goto L_b4;
        }
        v16 = *(ptr_u *)&g_148766390;
        v17 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)(v14 & 0x1ffff) << 2));
        if ((v14 ^ v17) > 0x1ffff) {
            v15 = 0;
            v3 = v4;
            goto L_b4;
        }
        v18 = v16->f0x30_32;
        if ((v17 & v18) != v18) {
            v15 = 0;
            v3 = v4;
            goto L_b4;
        }
        if (v16->f0x0_64 == 0) {
            v3 = v4;
            v15 = 0;
            goto L_b4;
        }
        if (!v5) {
            v19 = *(ptr_u *)&g_148766390;
            v20 = (struct s_140c48c60_0 *)((a2->f0x34_32 & 0x1ffff) * v19->f0x8_32 + v19->f0x0_64);
            goto L_b29;
        }
        v6 = *(ptr_u *)&g_148766388;
        v7 = v4 & 0x1ffff;
        v21 = v6->f0x30_32;
        v22 = *(uint32_u *)(v6->f0x28_64 + (v7 << 2));
        v23 = v22 ^ v4;
        v11 = v23 < 0x20000;
        v12 = v21 & v22;
        v13 = v21;
    L_b25:
        if (v11 == 0) {
            v24 = *(ptr_u *)&g_148766390;
            v20 = (struct s_140c48c60_0 *)((a2->f0x34_32 & 0x1ffff) * v24->f0x8_32 + v24->f0x0_64);
        } else if (v12 != v13) {
            v25 = *(ptr_u *)&g_148766390;
            v20 = (struct s_140c48c60_0 *)((a2->f0x34_32 & 0x1ffff) * v25->f0x8_32 + v25->f0x0_64);
        } else {
            v26 = (void *)v6->f0x0_64;
            if (v26 != NULL) {
                v27 = v26 + (uint32_t)v7 * v6->f0x8_32;
                v3 = sub_140c48c60(v27, a4->f0x0_64, a3);
                v15 = v3;
                goto L_b4;
            }
            v28 = *(ptr_u *)&g_148766390;
            v20 = (struct s_140c48c60_0 *)((a2->f0x34_32 & 0x1ffff) * v28->f0x8_32 + v28->f0x0_64);
        }
    L_b29:
        v3 = sub_140c48c60(v20, a4->f0x0_64, a3);
        v15 = v3;
    } else {
        v15 = 0;
    }
L_b4:
    v29 = a4->f0x14_32;
    if (a1->f0x4384_8 == 1) {
        v30 = (struct s_141999960_34 *)a2->f0x0_64;
        if (v30 != NULL) {
            v3 = VCALL(v30, 58)(v30);
            if ((uint8_t)v3 != 0) {
                v31 = (struct s_141999960_34 *)a2->f0x0_64;
                v32 = a4->f0x18_32 & 0x10000;
                v33 = sub_141999cf0(v31->f0x30_8, v31->f0x9c_32);
                v34 = (v33 & 0xffffffffffffff00) | 1;
                if ((uint8_t)v33 == 0) {
                    if (v32 == 0) {
                        if ((v29 & 0x200000) == 0) {
                            v34 = sub_141999e00(a1, a2, a3, a4, v15, v1);
                        }
                    }
                }
                if ((uint8_t)sub_141999d20(a2, a4->f0x14_32, (uint8_t)v34) != 0) {
                    v3 = sub_14350e2a0(a1, a2, v1, v15, (uint8_t)v34);
                    return v3;
                }
                return (uint64_t)(uint32_t)v34;
            }
        }
    }
    if ((v29 >> 21) & 1) {
        v3 = (v3 & 0xffffffffffffff00) | 1;
    } else {
        v3 = sub_141999e00(a1, a2, a3, a4, v15, v1);
    }
    return v3;
}

int32_t sub_141999be0(struct s_141999be0_0 *a1, struct s_141999be0_1 *a2, struct s_141999be0_2 *a3, struct s_141999be0_3 *a4)
{
    struct s_140c48d20_1 *v1;
    uint32_t v2;
    uint8_t v3;

    if ((a3->f0x17_8 & 0x40) != 0) {
        return 0;
    }
    v1 = (struct s_140c48d20_1 *)a2->f0x0_64;
    if (v1 != NULL) {
        v2 = a3->f0x18_32;
        if ((v2 >> 14) & 1 && a1 != NULL) {
            if (sub_144de7c70(a1->f0x60_32) == (uint64_t)v1) {
                return 0;
            }
        }
        if ((v2 >> 17) & 1) {
            if ((uint8_t)sub_142028d50(a3->f0x0_64, v1) != 0) {
                return 0;
            }
        }
    }
    if ((a3->f0x13_8 & 2) != 0) {
        return 0;
    }
    v3 = *(uint8_t *)(a3->f0x8_64 + 281);
    if (((a4 == NULL) | (v3 ^ 1)) != 0 || a4->f0x34_32 != 2) {
        if ((a2->f0xa8_8 & 1) == 0 && a2->f0x8c_32 == 0) {
            return sub_140c48d20(*(uint32_u *)(a3->f0x0_64 + 156), a2->f0x0_64, (uint8_t)((a3->f0x18_32 >> 9) & 1), v3);
        }
    }
    return 0;
}

int8_t sub_141999cf0(uint8_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;

    if (a1 == 3) {
        v1 = sub_144ef6280(a2);
        if (v1 != 0) {
            v2 = 1;
            if ((*(uint8_t *)(v1 + 86) & 0x40) != 0 || (*(uint8_t *)(v1 + 226) & 0x40) != 0) {
                return v2;
            }
        }
    }
    return 0;
}

int32_t sub_141999d20(struct s_141999d20_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t rsi;
    struct s_141999d20_32 *v1;
    uint32_t v2;
    float v3;

    v1 = (struct s_141999d20_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if ((a2 >> 20) & 1) {
            return v2;
        }
        if ((uint8_t)sub_141999cf0(v1->f0x30_8, v1->f0x9c_32) == 0 && (a1->f0x90_8 & 0x10) == 0) {
            v3 = a1->f0x7c_f32;
            if (!(as_f32((uint32_t)sub_140dd5870(1)) > v3)) {
                return sub_141999db0(v1, a3);
            }
        }
    }
    return v2;
}

int8_t sub_141999db0(struct s_141999db0_0 *a1, uint8_t a2)
{
    uint64_t v1, v3;
    uint8_t v2;

    if (a1->f0x30_8 != 3) {
        if (a2 == 0) {
            v1 = sub_144ff68e0(a1->f0x9c_32);
            v2 = 1;
            if ((uint8_t)v1 != 0) {
                return v2;
            }
        }
    } else {
        v3 = sub_14172cfb0(a1->f0x20_64, a1->f0x9c_32);
        if ((uint8_t)v3 != 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_141999e00(struct s_141999e00_0 *a1, struct s_141999e00_1 *a2, struct s_141999e00_2 *a3, struct s_141999e00_3 *a4, uint8_t a5, uint64_t a6)
{
    uint64_t rbp;
    struct s_141999e00_33 *v1;
    struct s_144118540_0 *v2;
    uint32_t v3, v6, v8, v9, v10, v13, v15, v16, v17, v21, v24, v25;
    uint8_t v4;
    void *v5, *v11, *v26, *v27;
    struct s_141999e00_35 *v7;
    struct s_141999e00_36 *v12;
    struct s_141999e00_42 *v14;
    struct s_141999e00_34 *v18;
    uint64_t v19, v22;
    struct s_141999e00_40 *v20;
    struct s_141999e00_41 *v23;
    uint128_t local_118;
    uint8_t local_108[53];
    uint8_t local_a8[82];

    if ((a4->f0x15_8 & 0x40) != 0) {
        v1 = (struct s_141999e00_33 *)a2->f0x0_64;
        if (v1 != NULL) {
            v2 = (struct s_144118540_0 *)sub_144fa0d70(v1->f0x9c_32);
            if (v2 != NULL) {
                v3 = (uint32_t)sub_144118540(v2);
                rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v3 == 1);
                if (v3 != -1) {
                    return rbp;
                }
            }
        }
    }
    v4 = a5;
    v5 = (void *)a1 + 16;
    *(v256_u *)&local_a8[21] = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(uint16_u *)&local_a8[80] = 0;
    *(uint128_t *)&local_a8[64] = 0;
    sub_142028860(local_a8, a2, a3, a4, a1->f0x43b0_64, v5);
    v6 = a2->f0x30_32;
    if (v6 != 0x1ffff) {
        v7 = *(ptr_u *)&g_148766388;
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((v6 ^ v9) <= 0x1ffff) {
            v10 = v7->f0x30_32;
            if ((v9 & v10) == v10) {
                v11 = (void *)v7->f0x0_64;
                if (v11 != NULL) {
                    v12 = v11 + v8 * v7->f0x8_32;
                    goto L_b17;
                }
            }
        }
    }
    v13 = a2->f0x34_32;
    if (v13 == 0x1ffff) {
        rbp = (rbp & 0xffffffffffffff00) | (uint8_t)((uint8_t)sub_140fb7df0(local_a8, v5, 0) == 1);
        goto L_b7;
    }
    v14 = *(ptr_u *)&g_148766390;
    v15 = v13 & 0x1ffff;
    v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
    if ((v13 ^ v16) > 0x1ffff) {
        rbp = (rbp & 0xffffffffffffff00) | (uint8_t)((uint8_t)sub_140fb7df0(local_a8, v5, 0) == 1);
        goto L_b7;
    }
    v17 = v14->f0x30_32;
    if ((v16 & v17) != v17) {
        rbp = (rbp & 0xffffffffffffff00) | (uint8_t)((uint8_t)sub_140fb7df0(local_a8, v5, 0) == 1);
        goto L_b7;
    }
    v12 = (struct s_141999e00_36 *)(v15 * v14->f0x8_32 + v14->f0x0_64);
L_b17:
    if (v12 == NULL) {
        rbp = (rbp & 0xffffffffffffff00) | (uint8_t)((uint8_t)sub_140fb7df0(local_a8, v5, 0) == 1);
    } else if (*(uint8_t *)(a4->f0x8_64 + 281) == 0) {
        rbp = (rbp & 0xffffffffffffff00) | (uint8_t)((uint8_t)sub_140fb7df0(local_a8, v5, 0) == 1);
    } else if (v12->f0xb8_8 != 1) {
        rbp = (rbp & 0xffffffffffffff00) | (uint8_t)((uint8_t)sub_140fb7df0(local_a8, v5, 0) == 1);
    } else if (a4->f0x0_64 == 0) {
        rbp = (rbp & 0xffffffffffffff00) | (uint8_t)((uint8_t)sub_140fb7df0(local_a8, v5, 0) == 1);
    } else {
        *(v256_u *)&local_108[21] = v256(0, 0, 0, 0);
        *(v256_u *)local_108 = v256(0, 0, 0, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            local_118 = 0;
        }
        sub_14050e120(&local_118, &g_148765ae8);
        sub_140fb7f90(local_108, &local_118, v12, a4->f0x0_64);
        rbp = ((uint64_t)&local_118 & 0xffffffffffffff00) | 1;
        if (v12->f0xbb_8 != 1) {
            if ((uint8_t)sub_140fb7ec0(v12) == 0) {
                rbp = 0;
            } else if ((uint8_t)sub_14350e3b0(v12->f0xe0_64) == 0) {
                if (*(uint8_t *)&local_108[41] == 1) {
                    rbp = ((uint64_t)&local_118 & 0xffffffffffffff00) | (v12->f0xb9_8 ^ 1);
                }
                if (*(uint8_t *)&local_108[43] == 1) {
                    rbp = v12->f0xba_8 == 0 ? (uint32_t)(uint8_t)rbp : 0;
                }
            } else {
                rbp = 0;
            }
        }
    }
L_b7:
    v18 = (struct s_141999e00_34 *)a6;
    if (v4 != 0 && (uint8_t)rbp == 0) {
        v18->f0x15_8 = 1;
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    if (a3 == NULL) {
        return rbp;
    }
    if ((uint8_t)rbp != 0) {
        return rbp;
    }
    if (v18->f0x12_8 == 0) {
        if ((uint8_t)sub_145edd970(a3->f0x9c_32, a2->f0x70_32, (uint8_t)a4->f0x14_32) != 0) {
            *(uint8_t *)&local_a8[34] = 1;
            if ((uint8_t)sub_140fb7df0(local_a8, v5, 0) != 1) {
                return rbp;
            }
            if (*(uint8_t *)&g_148765aab == 1) {
                v18->f0x12_8 = 1;
                v18->f0x18_32 = a2->f0x70_32;
            }
            v18->f0x11_8 = 1;
            return rbp;
        }
    }
    v19 = sub_145edd9d0(a3, a4->f0x0_64, (uint16_t)a4->f0x18_32);
    if ((uint32_t)v19 == 0) {
        return rbp;
    }
    *(uint8_t *)&local_a8[52] = 1;
    *(uint16_u *)&local_a8[50] = 257;
    v20 = (struct s_141999e00_40 *)a1->f0x4288_64;
    if (v20 != NULL) {
        v21 = v20->f0x60_32;
        v22 = (uint64_t)v21 & 0x1ffff;
        if (v22 != 0x1ffff) {
            v23 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3));
            if (v23 != NULL) {
                v24 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
                if (((v24 >> 17) & 0x3ff) == v21 >> 22) {
                    v25 = v23->f0x30_32;
                    if ((v24 & v25) == v25) {
                        v26 = (void *)v23->f0x0_64;
                        if (v26 != NULL) {
                            v27 = v26 + (uint32_t)v22 * v23->f0x8_32;
                            a1->f0x4250_32 = (uint32_t)sub_14350e3c0(v27 == a3);
                            sub_14350e3e0(local_108, (uint32_t)v19);
                            *(uint128_t *)&local_a8[64] = *(uint128_t *)local_108;
                            if (v27 != a3) {
                                rbp = (uint8_t)sub_140fb7df0(local_a8, v5, 0) != 1 ? (uint32_t)(uint8_t)rbp : 1;
                                return rbp;
                            }
                            *(uint8_t *)&local_a8[33] = 1;
                            rbp = (uint8_t)sub_140fb7df0(local_a8, v5, 0) != 1 ? (uint32_t)(uint8_t)rbp : 1;
                            return rbp;
                        }
                    }
                }
            }
        }
    }
    a1->f0x4250_32 = (uint32_t)sub_14350e3c0(0);
    sub_14350e3e0(local_108, (uint32_t)v19);
    *(uint128_t *)&local_a8[64] = *(uint128_t *)local_108;
    rbp = (uint8_t)sub_140fb7df0(local_a8, v5, 0) != 1 ? (uint32_t)(uint8_t)rbp : 1;
    return rbp;
}
