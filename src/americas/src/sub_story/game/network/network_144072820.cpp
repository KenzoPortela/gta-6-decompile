#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144072820.h"
#include "__w/1/s/Source/Shared/http_utils.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/streaming/streaming_140006590.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/task/ai_1406ab770.h"
#include "americas/src/sub_story/game/network/network_14135c0f0.h"
#include "americas/src/sub_story/game/network/network_14135c440.h"
#include "americas/src/sub_story/game/network/network_1440607f0.h"
#include "americas/src/sub_story/game/network/network_144065730.h"
#include "americas/src/sub_story/game/streaming/streaming_144da7570.h"
#include "americas/src/sub_story/game/network/network_145ab7290.h"
#include "americas/src/sub_story/game/physics/physics_14014a630.h"

void class_1465a0700::vf5(uint64_t a2, int32_t a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v2, v6, v9, v12, v36;
    struct s_144072820_32 *v3;
    bool v4;
    uint8_t v5;
    struct s_14135c0f0_0 *v7, *v10, *v13, *v16, *v37, *v40, *v42;
    uint64_t v8, v11, v14, v15, v18, v19, v21, v38, v39, v41, v43;
    int64_t v17, v20, v44;
    v256_t v22, v23, v24, v25, v26, v27;
    uint128_t v28, v29, v30, v31, v32, v33, v34, v35;
    uint64_t local_68;
    uint32_t local_60;
    uint8_t local_50[5];
    uint8_t local_48[64];

    if (a2 == 0) {
        this->f0x44_8 = 1;
        return;
    }
    v1 = a5;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v2 = this->f0x40_32;
    }
    v3 = (struct s_144072820_32 *)a6;
    if ((this->f0x20_8 & 8) == 0) {
        v2 = 0;
    }
    v4 = v3 == NULL;
    if (v4) {
        v5 = 0;
    } else {
        v5 = v3->f0x1_8;
    }
    if (v2 > 23) {
        this->f0x44_8 = 1;
        return;
    }
    switch ((uint64_t)v2) {
    case 0: case 1:
        sub_145ab7780(((struct s_140006410_0 *)(this->f0x8_64)), ((void *)(a2)), (uint32_t)a3, 0);
        break;
    case 2:
        sub_144072dd0(this, ((void *)(a2)), (uint32_t)(a3 >> 1));
        break;
    case 3:
        ((struct class_1465a1bc0 *)(this))->sub_1440673d0(((void *)(a2)), (int64_t)a3);
        break;
    case 4:
        break;
    case 5:
        v6 = this->f0x30_32;
        v7 = (struct s_14135c0f0_0 *)this->f0x8_64;
        v8 = (uint64_t)a3 >> 2;
        if (v5 != 0) {
            sub_144072f20(v7, v6, ((void *)(a2)), v8, ((uint64_t)(v3)));
        } else {
            sub_144072f20(v7, v6, ((void *)(a2)), v8, ((uint64_t)(v3)));
        }
        break;
    case 6:
        v9 = this->f0x30_32;
        v10 = (struct s_14135c0f0_0 *)this->f0x8_64;
        v11 = a3;
        if (v5 != 0) {
            sub_144073130(v10, v9, ((void *)(a2)), v11, ((uint64_t)(v3)));
        } else {
            sub_144073340(v10, v9, ((void *)(a2)), v11, ((uint64_t)(v3)));
        }
        break;
    case 7:
        v12 = this->f0x30_32;
        v13 = (struct s_14135c0f0_0 *)this->f0x8_64;
        v14 = (uint64_t)a3 >> 1;
        if (v5 != 0) {
            sub_144073550(v13, v12, ((void *)(a2)), v14, ((uint64_t)(v3)));
        } else {
            sub_144073760(v13, v12, ((void *)(a2)), v14, ((uint64_t)(v3)));
        }
        break;
    case 8:
        v15 = this->f0x30_32;
        v16 = (struct s_14135c0f0_0 *)this->f0x8_64;
        local_68 = (uint64_t)v3;
        local_60 = 0;
        v17 = (uint64_t)a3 >> 2;
        sub_14135c0f0(v16, v15, ((void *)(a2)), v17, local_68, local_60);
        break;
    case 9:
        sub_1440741f0(((struct s_140006410_0 *)(this->f0x8_64)), this->f0x30_32, ((void *)(a2)), (uint64_t)a3 >> 3, ((uint64_t)(v3)));
        break;
    case 10:
        sub_144074240(((struct s_140006410_0 *)(this->f0x8_64)), this->f0x30_32, ((void *)(a2)), (uint64_t)a3 >> 4, ((uint64_t)(v3)));
        break;
    case 11:
        sub_144074290(((struct s_140006410_0 *)(this->f0x8_64)), this->f0x30_32, ((void *)(a2)), (uint64_t)a3 / 12, ((uint64_t)(v3)));
        break;
    case 12:
        sub_1440742e0(((struct s_140006410_0 *)(this->f0x8_64)), this->f0x30_32, ((void *)(a2)), (uint64_t)a3 >> 4, ((uint64_t)(v3)));
        break;
    case 13: case 14:
        sub_144074330(((struct s_140006410_0 *)(this->f0x8_64)), this->f0x30_32, ((void *)(a2)), (uint64_t)a3 >> 4, ((uint64_t)(v3)));
        break;
    case 15:
        *(uint32_u *)local_48 = *(uint32_u *)a2;
        *(uint32_u *)&local_48[4] = *(uint32_u *)(a2 + 16);
        *(uint32_u *)&local_48[8] = *(uint32_u *)(a2 + 32);
        *(uint32_u *)&local_48[12] = *(uint32_u *)(a2 + 4);
        *(uint32_u *)&local_48[16] = *(uint32_u *)(a2 + 20);
        *(uint32_u *)&local_48[20] = *(uint32_u *)(a2 + 36);
        *(uint32_u *)&local_48[24] = *(uint32_u *)(a2 + 8);
        *(uint32_u *)&local_48[28] = *(uint32_u *)(a2 + 24);
        *(uint32_u *)&local_48[32] = *(uint32_u *)(a2 + 40);
        if (v4) {
            *(uint16_u *)&local_50[1] = 0;
            *(uint8_t *)&local_50[3] = 0;
        } else {
            *(uint8_t *)&local_50[4] = v3->f0x4_8;
            *(uint32_u *)local_50 = v3->f0x0_32;
        }
        *(uint8_t *)local_50 = 3;
        v18 = (uint64_t)local_50;
        v19 = (uint64_t)local_48;
        v20 = 9;
        goto L_b46;
    case 16:
        *(uint32_u *)local_48 = *(uint32_u *)a2;
        *(uint32_u *)&local_48[4] = *(uint32_u *)(a2 + 16);
        *(uint32_u *)&local_48[8] = *(uint32_u *)(a2 + 32);
        *(uint32_u *)&local_48[12] = *(uint32_u *)(a2 + 48);
        *(uint32_u *)&local_48[16] = *(uint32_u *)(a2 + 4);
        *(uint32_u *)&local_48[20] = *(uint32_u *)(a2 + 20);
        *(uint32_u *)&local_48[24] = *(uint32_u *)(a2 + 36);
        *(uint32_u *)&local_48[28] = *(uint32_u *)(a2 + 52);
        *(uint32_u *)&local_48[32] = *(uint32_u *)(a2 + 8);
        *(uint32_u *)&local_48[36] = *(uint32_u *)(a2 + 24);
        *(uint32_u *)&local_48[40] = *(uint32_u *)(a2 + 40);
        *(uint32_u *)&local_48[44] = *(uint32_u *)(a2 + 56);
        if (v4) {
            *(uint16_u *)&local_50[1] = 0;
            *(uint8_t *)&local_50[3] = 0;
        } else {
            *(uint8_t *)&local_50[4] = v3->f0x4_8;
            *(uint32_u *)local_50 = v3->f0x0_32;
        }
        *(uint8_t *)local_50 = 4;
        v21 = (uint64_t)local_50;
        goto L_b43;
    case 17:
        *(uint32_u *)local_48 = *(uint32_u *)a2;
        *(uint32_u *)&local_48[4] = *(uint32_u *)(a2 + 16);
        *(uint32_u *)&local_48[8] = *(uint32_u *)(a2 + 32);
        *(uint32_u *)&local_48[12] = *(uint32_u *)(a2 + 4);
        *(uint32_u *)&local_48[16] = *(uint32_u *)(a2 + 20);
        *(uint32_u *)&local_48[20] = *(uint32_u *)(a2 + 36);
        *(uint32_u *)&local_48[24] = *(uint32_u *)(a2 + 8);
        *(uint32_u *)&local_48[28] = *(uint32_u *)(a2 + 24);
        *(uint32_u *)&local_48[32] = *(uint32_u *)(a2 + 40);
        *(uint32_u *)&local_48[36] = *(uint32_u *)(a2 + 12);
        *(uint32_u *)&local_48[40] = *(uint32_u *)(a2 + 28);
        *(uint32_u *)&local_48[44] = *(uint32_u *)(a2 + 44);
        if (v4) {
            *(uint16_u *)&local_50[1] = 0;
            *(uint8_t *)&local_50[3] = 0;
        } else {
            *(uint8_t *)&local_50[4] = v3->f0x4_8;
            *(uint32_u *)local_50 = v3->f0x0_32;
        }
        *(uint8_t *)local_50 = 3;
        v21 = (uint64_t)local_50;
        goto L_b43;
    case 18:
        v22 = *(v256_u *)a2;
        v23 = *(v256_t *)&g_14617a3a0;
        v24 = *(v256_u *)(a2 + 32);
        v25 = *(v256_t *)&g_14617a380;
        v26 = *(v256_t *)&g_14617a3c0;
        v27 = *(v256_t *)&g_14617a3e0;
        __unknown("unlifted vpermps",   trunc128_256(v24),   trunc128_256(v25),   extract128_256(v24, 128),   extract128_256(v25, 128),   &v28,   &v29);
        __unknown("unlifted vpermps",   trunc128_256(v22),   trunc128_256(v23),   extract128_256(v22, 128),   extract128_256(v23, 128),   &v30,   &v31);
        __unknown("unlifted vpermps",   trunc128_256(v24),   trunc128_256(v26),   extract128_256(v24, 128),   extract128_256(v26, 128),   &v32,   &v33);
        __unknown("unlifted vpermps",   trunc128_256(v22),   trunc128_256(v27),   extract128_256(v22, 128),   extract128_256(v27, 128),   &v34,   &v35);
        *(v256_u *)&local_48[32] = v_shuffle32x8(concat256_128(v34, v35), concat256_128(v32, v33), 0, 1, 10, 11, 4, 5, 14, 15);
        *(v256_u *)local_48 = v_shuffle32x8(concat256_128(v30, v31), concat256_128(v28, v29), 0, 1, 10, 11, 4, 5, 14, 15);
        if (v4) {
            *(uint16_u *)&local_50[1] = 0;
            *(uint8_t *)&local_50[3] = 0;
        } else {
            *(uint8_t *)&local_50[4] = v3->f0x4_8;
            *(uint32_u *)local_50 = v3->f0x0_32;
        }
        *(uint8_t *)local_50 = 4;
        v18 = (uint64_t)local_50;
        v19 = (uint64_t)local_48;
        v20 = 16;
        goto L_b46;
    case 19:
        v36 = this->f0x30_32;
        v37 = (struct s_14135c0f0_0 *)this->f0x8_64;
        v38 = (uint64_t)a3 >> 3;
        if (v5 != 0) {
            sub_144073cc0(v37, v36, ((void *)(a2)), v38, ((uint64_t)(v3)));
        } else {
            sub_144073cc0(v37, v36, ((void *)(a2)), v38, ((uint64_t)(v3)));
        }
        break;
    case 20:
        sub_144073ed0(((struct s_140006410_0 *)(this->f0x8_64)), this->f0x30_32, ((void *)(a2)), (uint64_t)a3 >> 3, ((uint64_t)(v3)));
        break;
    case 21:
        sub_144074330(((struct s_140006410_0 *)(this->f0x8_64)), this->f0x30_32, ((void *)(a2)), (uint64_t)a3 >> 4, ((uint64_t)(v3)));
        break;
    case 22:
        sub_144074330(((struct s_140006410_0 *)(this->f0x8_64)), this->f0x30_32, ((void *)(a2)), (uint64_t)a3 >> 4, ((uint64_t)(v3)));
        break;
    case 23:
        sub_144073970(((struct s_140006410_0 *)(this->f0x8_64)), this->f0x30_32, ((void *)(a2)), (uint64_t)a3 >> 1, ((uint64_t)(v3)));
        break;
    default:
        __unreachable();
    }
    this->f0x44_8 = 1;
    return;
L_b46:
    v39 = this->f0x30_32;
    v40 = (struct s_14135c0f0_0 *)this->f0x8_64;
    local_68 = v18;
    local_60 = 0;
    sub_14135c0f0(v40, v39, ((void *)(v19)), v20, local_68, local_60);
    this->f0x44_8 = 1;
    return;
L_b43:
    v41 = this->f0x30_32;
    v42 = (struct s_14135c0f0_0 *)this->f0x8_64;
    local_68 = v21;
    local_60 = 0;
    v43 = (uint64_t)local_48;
    v44 = 12;
    sub_14135c0f0(v42, v41, ((void *)(v43)), v44, local_68, local_60);
    this->f0x44_8 = 1;
    return;
}

void sub_144072dd0(struct class_1465a0700 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v8, v9, v11, v16, v21, v22;
    uint16_t v4;
    struct s_144072dd0_32 *v6, *v10, *v14, *v19;
    uint8_t v7, v15, v20;
    int32_t v12, v17, v23, v25;
    void *v13, *v18, *v24, *v26;
    uint8_t local_2c[3];

    if (a3 == 0) {
        return;
    }
    v1 = (a3 >> 31) & 1 ? 0xffffffff : a3;
    v2 = v1 + (v1 == 0);
    v3 = 0;
    do {
        v4 = *(uint16_u *)(((char *)(a2)) + (v3 << 1));
        if (v4 == 0) {
            return;
        }
        v5 = (uint32_t)sub_1406ab770(v4, local_2c);
        if (v5 == 2) {
            v6 = (struct s_144072dd0_32 *)a1->f0x8_64;
            v7 = *(uint8_t *)local_2c;
            v8 = ((uint64_t)local_2c & 0xffffffffffffff00) | v7;
            if (v6->f0x24_32 != 0) {
                sub_140006590(v6, v7);
                v9 = __clobbered_rdx;
                v10 = (struct s_144072dd0_32 *)a1->f0x8_64;
                v11 = (v9 & 0xffffffffffffff00) | *(uint8_t *)&local_2c[1];
            } else {
                v12 = v6->f0x20_32;
                if (v12 >= (int32_t)v6->f0x28_32) {
                    sub_140006590(v6, v7);
                    v8 = __clobbered_rdx;
                } else {
                    v13 = (void *)v6->f0x10_64;
                    v6->f0x20_32 = v12 + 1;
                    *(uint8_t *)(((char *)(v13)) + v12) = v7;
                }
                v10 = (struct s_144072dd0_32 *)a1->f0x8_64;
                v11 = (v8 & 0xffffffffffffff00) | *(uint8_t *)&local_2c[1];
            }
        } else {
            if (v5 != 3) {
                sub_145ab77e0(((struct s_140006410_0 *)(a1->f0x8_64)), *(uint8_t *)local_2c, 0);
                goto continue_b23;
            }
            v14 = (struct s_144072dd0_32 *)a1->f0x8_64;
            v15 = *(uint8_t *)local_2c;
            v16 = ((uint64_t)local_2c & 0xffffffffffffff00) | v15;
            if (v14->f0x24_32 != 0) {
                sub_140006590(v14, v15);
                v16 = __clobbered_rdx;
            } else {
                v17 = v14->f0x20_32;
                if (v17 >= (int32_t)v14->f0x28_32) {
                    sub_140006590(v14, v15);
                    v16 = __clobbered_rdx;
                } else {
                    v18 = (void *)v14->f0x10_64;
                    v14->f0x20_32 = v17 + 1;
                    *(uint8_t *)(((char *)(v18)) + v17) = v15;
                }
            }
            v19 = (struct s_144072dd0_32 *)a1->f0x8_64;
            v20 = *(uint8_t *)&local_2c[1];
            v21 = (v16 & 0xffffffffffffff00) | v20;
            if (v19->f0x24_32 != 0) {
                sub_140006590(v19, v20);
                v22 = __clobbered_rdx;
                v10 = (struct s_144072dd0_32 *)a1->f0x8_64;
                v11 = (v22 & 0xffffffffffffff00) | *(uint8_t *)&local_2c[2];
            } else {
                v23 = v19->f0x20_32;
                if (v23 >= (int32_t)v19->f0x28_32) {
                    sub_140006590(v19, v20);
                    v21 = __clobbered_rdx;
                } else {
                    v24 = (void *)v19->f0x10_64;
                    v19->f0x20_32 = v23 + 1;
                    *(uint8_t *)(((char *)(v24)) + v23) = v20;
                }
                v10 = (struct s_144072dd0_32 *)a1->f0x8_64;
                v11 = (v21 & 0xffffffffffffff00) | *(uint8_t *)&local_2c[2];
            }
        }
        if (v10->f0x24_32 == 0) {
            v25 = v10->f0x20_32;
            if (v25 < (int32_t)v10->f0x28_32) {
                v26 = (void *)v10->f0x10_64;
                v10->f0x20_32 = v25 + 1;
                *(uint8_t *)(((char *)(v26)) + v25) = v11;
                goto continue_b23;
            }
        }
        sub_140006590(v10, v11);
    continue_b23:
        v3 = v3 + 1;
    } while (v2 != v3);
    return;
}

void sub_144072f20(struct s_144072f20_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v3, *v5, *v7, *v10, *v12, *v16, *v18;
    uint32_t v2, v8, v14;
    int32_t v4, v6, v9, v11, v15, v17;
    uint64_t v13;

    v1 = (void *)a5;
    if (v1 == NULL) {
        v2 = 1;
        v3 = (void *)"%d";
    } else {
        v2 = *(uint8_t *)v1;
        v3 = (void *)(*(uint8_t *)(((char *)(v1)) + 2) == 0 ? (*(uint8_t *)(((char *)(v1)) + 1) != 0 ? (uint64_t)"%u" : (uint64_t)"%d") : (uint64_t)"0x%08X");
    }
    if (a1->f0x24_32 != 0) {
        sub_140006590(a1, 13);
    } else {
        v4 = a1->f0x20_32;
        if (v4 >= (int32_t)a1->f0x28_32) {
            sub_140006590(a1, 13);
        } else {
            v5 = (void *)a1->f0x10_64;
            a1->f0x20_32 = v4 + 1;
            *(uint8_t *)(((char *)(v5)) + v4) = 13;
        }
    }
    if (a1->f0x24_32 != 0) {
        sub_140006590(a1, 10);
    } else {
        v6 = a1->f0x20_32;
        if (v6 >= (int32_t)a1->f0x28_32) {
            sub_140006590(a1, 10);
        } else {
            v7 = (void *)a1->f0x10_64;
            a1->f0x20_32 = v6 + 1;
            *(uint8_t *)(((char *)(v7)) + v6) = 10;
        }
    }
    v8 = a2 - 1;
    sub_14135c440(a1, v8);
    if (a4 == 0) {
        return;
    }
    if (v2 == 0) {
        for (;;) {
            sub_14135c440(a1, 1);
            if (a1->f0x24_32 != 0) {
                sub_140006590(a1, 13);
            } else {
                v9 = a1->f0x20_32;
                if (v9 >= (int32_t)a1->f0x28_32) {
                    sub_140006590(a1, 13);
                } else {
                    v10 = (void *)a1->f0x10_64;
                    a1->f0x20_32 = v9 + 1;
                    *(uint8_t *)(((char *)(v10)) + v9) = 13;
                }
            }
            if (a1->f0x24_32 == 0) {
                v11 = a1->f0x20_32;
                if (v11 < (int32_t)a1->f0x28_32) {
                    v12 = (void *)a1->f0x10_64;
                    a1->f0x20_32 = v11 + 1;
                    *(uint8_t *)(((char *)(v12)) + v11) = 10;
                    goto continue_b37;
                }
            }
            sub_140006590(a1, 10);
        continue_b37:
            sub_14135c440(a1, v8);
        }
    }
    v13 = 0;
    do {
        sub_14135c440(a1, 1);
        sub_144da7d30(a1, v3, *(uint32_u *)(((char *)(a3)) + (v13 << 2)));
        v13 = v13 + 1;
        if (v2 != 1 && v13 < a4) {
            v14 = 2;
            do {
                sub_144da7d30(a1, ((void *)(u"\t\?")));
                sub_144da7d30(a1, v3, *(uint32_u *)(((char *)(a3)) + (v13 << 2)));
                v13 = v13 + 1;
                if (v14 >= v2) break;
                v14 = v14 + 1;
            } while (v13 < a4);
        }
        if (a1->f0x24_32 != 0) {
            sub_140006590(a1, 13);
        } else {
            v15 = a1->f0x20_32;
            if (v15 >= (int32_t)a1->f0x28_32) {
                sub_140006590(a1, 13);
            } else {
                v16 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v15 + 1;
                *(uint8_t *)(((char *)(v16)) + v15) = 13;
            }
        }
        if (a1->f0x24_32 == 0) {
            v17 = a1->f0x20_32;
            if (v17 < (int32_t)a1->f0x28_32) {
                v18 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v17 + 1;
                *(uint8_t *)(((char *)(v18)) + v17) = 10;
                goto continue_b27;
            }
        }
        sub_140006590(a1, 10);
    continue_b27:
        sub_14135c440(a1, v8);
    } while (v13 < a4);
    return;
}

void sub_144073130(struct s_144073130_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v3, *v5, *v7, *v10, *v12, *v16, *v18;
    uint32_t v2, v8, v14;
    int32_t v4, v6, v9, v11, v15, v17;
    uint64_t v13;

    v1 = (void *)a5;
    if (v1 == NULL) {
        v2 = 1;
        v3 = (void *)"%d";
    } else {
        v2 = *(uint8_t *)v1;
        v3 = (void *)(*(uint8_t *)(((char *)(v1)) + 2) == 0 ? (*(uint8_t *)(((char *)(v1)) + 1) != 0 ? (uint64_t)"%u" : (uint64_t)"%d") : (uint64_t)"0x%02X");
    }
    if (a1->f0x24_32 != 0) {
        sub_140006590(a1, 13);
    } else {
        v4 = a1->f0x20_32;
        if (v4 >= (int32_t)a1->f0x28_32) {
            sub_140006590(a1, 13);
        } else {
            v5 = (void *)a1->f0x10_64;
            a1->f0x20_32 = v4 + 1;
            *(uint8_t *)(((char *)(v5)) + v4) = 13;
        }
    }
    if (a1->f0x24_32 != 0) {
        sub_140006590(a1, 10);
    } else {
        v6 = a1->f0x20_32;
        if (v6 >= (int32_t)a1->f0x28_32) {
            sub_140006590(a1, 10);
        } else {
            v7 = (void *)a1->f0x10_64;
            a1->f0x20_32 = v6 + 1;
            *(uint8_t *)(((char *)(v7)) + v6) = 10;
        }
    }
    v8 = a2 - 1;
    sub_14135c440(a1, v8);
    if (a4 == 0) {
        return;
    }
    if (v2 == 0) {
        for (;;) {
            sub_14135c440(a1, 1);
            if (a1->f0x24_32 != 0) {
                sub_140006590(a1, 13);
            } else {
                v9 = a1->f0x20_32;
                if (v9 >= (int32_t)a1->f0x28_32) {
                    sub_140006590(a1, 13);
                } else {
                    v10 = (void *)a1->f0x10_64;
                    a1->f0x20_32 = v9 + 1;
                    *(uint8_t *)(((char *)(v10)) + v9) = 13;
                }
            }
            if (a1->f0x24_32 == 0) {
                v11 = a1->f0x20_32;
                if (v11 < (int32_t)a1->f0x28_32) {
                    v12 = (void *)a1->f0x10_64;
                    a1->f0x20_32 = v11 + 1;
                    *(uint8_t *)(((char *)(v12)) + v11) = 10;
                    goto continue_b37;
                }
            }
            sub_140006590(a1, 10);
        continue_b37:
            sub_14135c440(a1, v8);
        }
    }
    v13 = 0;
    do {
        sub_14135c440(a1, 1);
        sub_144da7d30(a1, v3, *(uint8_t *)(((char *)(a3)) + v13));
        v13 = v13 + 1;
        if (v2 != 1 && v13 < a4) {
            v14 = 2;
            do {
                sub_144da7d30(a1, ((void *)(u"\t\?")));
                sub_144da7d30(a1, v3, *(uint8_t *)(((char *)(a3)) + v13));
                v13 = v13 + 1;
                if (v14 >= v2) break;
                v14 = v14 + 1;
            } while (v13 < a4);
        }
        if (a1->f0x24_32 != 0) {
            sub_140006590(a1, 13);
        } else {
            v15 = a1->f0x20_32;
            if (v15 >= (int32_t)a1->f0x28_32) {
                sub_140006590(a1, 13);
            } else {
                v16 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v15 + 1;
                *(uint8_t *)(((char *)(v16)) + v15) = 13;
            }
        }
        if (a1->f0x24_32 == 0) {
            v17 = a1->f0x20_32;
            if (v17 < (int32_t)a1->f0x28_32) {
                v18 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v17 + 1;
                *(uint8_t *)(((char *)(v18)) + v17) = 10;
                goto continue_b27;
            }
        }
        sub_140006590(a1, 10);
    continue_b27:
        sub_14135c440(a1, v8);
    } while (v13 < a4);
    return;
}

void sub_144073340(struct s_144073340_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v3, *v5, *v7, *v10, *v12, *v16, *v18;
    uint32_t v2, v8, v14;
    int32_t v4, v6, v9, v11, v15, v17;
    uint64_t v13;

    v1 = (void *)a5;
    if (v1 == NULL) {
        v2 = 1;
        v3 = (void *)"%d";
    } else {
        v2 = *(uint8_t *)v1;
        v3 = (void *)(*(uint8_t *)(((char *)(v1)) + 2) == 0 ? (*(uint8_t *)(((char *)(v1)) + 1) != 0 ? (uint64_t)"%u" : (uint64_t)"%d") : (uint64_t)"0x%02X");
    }
    if (a1->f0x24_32 != 0) {
        sub_140006590(a1, 13);
    } else {
        v4 = a1->f0x20_32;
        if (v4 >= (int32_t)a1->f0x28_32) {
            sub_140006590(a1, 13);
        } else {
            v5 = (void *)a1->f0x10_64;
            a1->f0x20_32 = v4 + 1;
            *(uint8_t *)(((char *)(v5)) + v4) = 13;
        }
    }
    if (a1->f0x24_32 != 0) {
        sub_140006590(a1, 10);
    } else {
        v6 = a1->f0x20_32;
        if (v6 >= (int32_t)a1->f0x28_32) {
            sub_140006590(a1, 10);
        } else {
            v7 = (void *)a1->f0x10_64;
            a1->f0x20_32 = v6 + 1;
            *(uint8_t *)(((char *)(v7)) + v6) = 10;
        }
    }
    v8 = a2 - 1;
    sub_14135c440(a1, v8);
    if (a4 == 0) {
        return;
    }
    if (v2 == 0) {
        for (;;) {
            sub_14135c440(a1, 1);
            if (a1->f0x24_32 != 0) {
                sub_140006590(a1, 13);
            } else {
                v9 = a1->f0x20_32;
                if (v9 >= (int32_t)a1->f0x28_32) {
                    sub_140006590(a1, 13);
                } else {
                    v10 = (void *)a1->f0x10_64;
                    a1->f0x20_32 = v9 + 1;
                    *(uint8_t *)(((char *)(v10)) + v9) = 13;
                }
            }
            if (a1->f0x24_32 == 0) {
                v11 = a1->f0x20_32;
                if (v11 < (int32_t)a1->f0x28_32) {
                    v12 = (void *)a1->f0x10_64;
                    a1->f0x20_32 = v11 + 1;
                    *(uint8_t *)(((char *)(v12)) + v11) = 10;
                    goto continue_b37;
                }
            }
            sub_140006590(a1, 10);
        continue_b37:
            sub_14135c440(a1, v8);
        }
    }
    v13 = 0;
    do {
        sub_14135c440(a1, 1);
        sub_144da7d30(a1, v3, (uint32_t)*(int8_t *)(((char *)(a3)) + v13));
        v13 = v13 + 1;
        if (v2 != 1 && v13 < a4) {
            v14 = 2;
            do {
                sub_144da7d30(a1, ((void *)(u"\t\?")));
                sub_144da7d30(a1, v3, (uint32_t)*(int8_t *)(((char *)(a3)) + v13));
                v13 = v13 + 1;
                if (v14 >= v2) break;
                v14 = v14 + 1;
            } while (v13 < a4);
        }
        if (a1->f0x24_32 != 0) {
            sub_140006590(a1, 13);
        } else {
            v15 = a1->f0x20_32;
            if (v15 >= (int32_t)a1->f0x28_32) {
                sub_140006590(a1, 13);
            } else {
                v16 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v15 + 1;
                *(uint8_t *)(((char *)(v16)) + v15) = 13;
            }
        }
        if (a1->f0x24_32 == 0) {
            v17 = a1->f0x20_32;
            if (v17 < (int32_t)a1->f0x28_32) {
                v18 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v17 + 1;
                *(uint8_t *)(((char *)(v18)) + v17) = 10;
                goto continue_b27;
            }
        }
        sub_140006590(a1, 10);
    continue_b27:
        sub_14135c440(a1, v8);
    } while (v13 < a4);
    return;
}

void sub_144073550(struct s_144073550_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v3, *v5, *v7, *v10, *v12, *v16, *v18;
    uint32_t v2, v8, v14;
    int32_t v4, v6, v9, v11, v15, v17;
    uint64_t v13;

    v1 = (void *)a5;
    if (v1 == NULL) {
        v2 = 1;
        v3 = (void *)"%d";
    } else {
        v2 = *(uint8_t *)v1;
        v3 = (void *)(*(uint8_t *)(((char *)(v1)) + 2) == 0 ? (*(uint8_t *)(((char *)(v1)) + 1) != 0 ? (uint64_t)"%u" : (uint64_t)"%d") : (uint64_t)"0x%04X");
    }
    if (a1->f0x24_32 != 0) {
        sub_140006590(a1, 13);
    } else {
        v4 = a1->f0x20_32;
        if (v4 >= (int32_t)a1->f0x28_32) {
            sub_140006590(a1, 13);
        } else {
            v5 = (void *)a1->f0x10_64;
            a1->f0x20_32 = v4 + 1;
            *(uint8_t *)(((char *)(v5)) + v4) = 13;
        }
    }
    if (a1->f0x24_32 != 0) {
        sub_140006590(a1, 10);
    } else {
        v6 = a1->f0x20_32;
        if (v6 >= (int32_t)a1->f0x28_32) {
            sub_140006590(a1, 10);
        } else {
            v7 = (void *)a1->f0x10_64;
            a1->f0x20_32 = v6 + 1;
            *(uint8_t *)(((char *)(v7)) + v6) = 10;
        }
    }
    v8 = a2 - 1;
    sub_14135c440(a1, v8);
    if (a4 == 0) {
        return;
    }
    if (v2 == 0) {
        for (;;) {
            sub_14135c440(a1, 1);
            if (a1->f0x24_32 != 0) {
                sub_140006590(a1, 13);
            } else {
                v9 = a1->f0x20_32;
                if (v9 >= (int32_t)a1->f0x28_32) {
                    sub_140006590(a1, 13);
                } else {
                    v10 = (void *)a1->f0x10_64;
                    a1->f0x20_32 = v9 + 1;
                    *(uint8_t *)(((char *)(v10)) + v9) = 13;
                }
            }
            if (a1->f0x24_32 == 0) {
                v11 = a1->f0x20_32;
                if (v11 < (int32_t)a1->f0x28_32) {
                    v12 = (void *)a1->f0x10_64;
                    a1->f0x20_32 = v11 + 1;
                    *(uint8_t *)(((char *)(v12)) + v11) = 10;
                    goto continue_b37;
                }
            }
            sub_140006590(a1, 10);
        continue_b37:
            sub_14135c440(a1, v8);
        }
    }
    v13 = 0;
    do {
        sub_14135c440(a1, 1);
        sub_144da7d30(a1, v3, *(uint16_u *)(((char *)(a3)) + (v13 << 1)));
        v13 = v13 + 1;
        if (v2 != 1 && v13 < a4) {
            v14 = 2;
            do {
                sub_144da7d30(a1, ((void *)(u"\t\?")));
                sub_144da7d30(a1, v3, *(uint16_u *)(((char *)(a3)) + (v13 << 1)));
                v13 = v13 + 1;
                if (v14 >= v2) break;
                v14 = v14 + 1;
            } while (v13 < a4);
        }
        if (a1->f0x24_32 != 0) {
            sub_140006590(a1, 13);
        } else {
            v15 = a1->f0x20_32;
            if (v15 >= (int32_t)a1->f0x28_32) {
                sub_140006590(a1, 13);
            } else {
                v16 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v15 + 1;
                *(uint8_t *)(((char *)(v16)) + v15) = 13;
            }
        }
        if (a1->f0x24_32 == 0) {
            v17 = a1->f0x20_32;
            if (v17 < (int32_t)a1->f0x28_32) {
                v18 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v17 + 1;
                *(uint8_t *)(((char *)(v18)) + v17) = 10;
                goto continue_b27;
            }
        }
        sub_140006590(a1, 10);
    continue_b27:
        sub_14135c440(a1, v8);
    } while (v13 < a4);
    return;
}

void sub_144073760(struct s_144073760_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v3, *v5, *v7, *v10, *v12, *v16, *v18;
    uint32_t v2, v8, v14;
    int32_t v4, v6, v9, v11, v15, v17;
    uint64_t v13;

    v1 = (void *)a5;
    if (v1 == NULL) {
        v2 = 1;
        v3 = (void *)"%d";
    } else {
        v2 = *(uint8_t *)v1;
        v3 = (void *)(*(uint8_t *)(((char *)(v1)) + 2) == 0 ? (*(uint8_t *)(((char *)(v1)) + 1) != 0 ? (uint64_t)"%u" : (uint64_t)"%d") : (uint64_t)"0x%04X");
    }
    if (a1->f0x24_32 != 0) {
        sub_140006590(a1, 13);
    } else {
        v4 = a1->f0x20_32;
        if (v4 >= (int32_t)a1->f0x28_32) {
            sub_140006590(a1, 13);
        } else {
            v5 = (void *)a1->f0x10_64;
            a1->f0x20_32 = v4 + 1;
            *(uint8_t *)(((char *)(v5)) + v4) = 13;
        }
    }
    if (a1->f0x24_32 != 0) {
        sub_140006590(a1, 10);
    } else {
        v6 = a1->f0x20_32;
        if (v6 >= (int32_t)a1->f0x28_32) {
            sub_140006590(a1, 10);
        } else {
            v7 = (void *)a1->f0x10_64;
            a1->f0x20_32 = v6 + 1;
            *(uint8_t *)(((char *)(v7)) + v6) = 10;
        }
    }
    v8 = a2 - 1;
    sub_14135c440(a1, v8);
    if (a4 == 0) {
        return;
    }
    if (v2 == 0) {
        for (;;) {
            sub_14135c440(a1, 1);
            if (a1->f0x24_32 != 0) {
                sub_140006590(a1, 13);
            } else {
                v9 = a1->f0x20_32;
                if (v9 >= (int32_t)a1->f0x28_32) {
                    sub_140006590(a1, 13);
                } else {
                    v10 = (void *)a1->f0x10_64;
                    a1->f0x20_32 = v9 + 1;
                    *(uint8_t *)(((char *)(v10)) + v9) = 13;
                }
            }
            if (a1->f0x24_32 == 0) {
                v11 = a1->f0x20_32;
                if (v11 < (int32_t)a1->f0x28_32) {
                    v12 = (void *)a1->f0x10_64;
                    a1->f0x20_32 = v11 + 1;
                    *(uint8_t *)(((char *)(v12)) + v11) = 10;
                    goto continue_b37;
                }
            }
            sub_140006590(a1, 10);
        continue_b37:
            sub_14135c440(a1, v8);
        }
    }
    v13 = 0;
    do {
        sub_14135c440(a1, 1);
        sub_144da7d30(a1, v3, (uint32_t)*(int16_u *)(((char *)(a3)) + (v13 << 1)));
        v13 = v13 + 1;
        if (v2 != 1 && v13 < a4) {
            v14 = 2;
            do {
                sub_144da7d30(a1, ((void *)(u"\t\?")));
                sub_144da7d30(a1, v3, (uint32_t)*(int16_u *)(((char *)(a3)) + (v13 << 1)));
                v13 = v13 + 1;
                if (v14 >= v2) break;
                v14 = v14 + 1;
            } while (v13 < a4);
        }
        if (a1->f0x24_32 != 0) {
            sub_140006590(a1, 13);
        } else {
            v15 = a1->f0x20_32;
            if (v15 >= (int32_t)a1->f0x28_32) {
                sub_140006590(a1, 13);
            } else {
                v16 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v15 + 1;
                *(uint8_t *)(((char *)(v16)) + v15) = 13;
            }
        }
        if (a1->f0x24_32 == 0) {
            v17 = a1->f0x20_32;
            if (v17 < (int32_t)a1->f0x28_32) {
                v18 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v17 + 1;
                *(uint8_t *)(((char *)(v18)) + v17) = 10;
                goto continue_b27;
            }
        }
        sub_140006590(a1, 10);
    continue_b27:
        sub_14135c440(a1, v8);
    } while (v13 < a4);
    return;
}

void sub_144073970(struct s_144073970_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v5, *v7, *v10, *v12, *v20, *v22, *v29, *v31;
    uint32_t v2, v8, v17, v26;
    uint8_t v3;
    int32_t v4, v6, v9, v11, v19, v21, v28, v30;
    int64_t v13, v14, v23;
    uint64_t v15, v24;
    uint128_t v16, v18, v25, v27;
    uint8_t local_90[8];
    uint8_t local_88[72];

    v1 = (void *)a5;
    *(uint64_u *)local_90 = a4;
    if (v1 == NULL) {
        v2 = 1;
        v3 = 0;
    } else {
        v2 = *(uint8_t *)v1;
        v3 = *(uint8_t *)(((char *)(v1)) + 4);
    }
    if (a1->f0x24_32 != 0) {
        sub_140006590(a1, 13);
    } else {
        v4 = a1->f0x20_32;
        if (v4 >= (int32_t)a1->f0x28_32) {
            sub_140006590(a1, 13);
        } else {
            v5 = (void *)a1->f0x10_64;
            a1->f0x20_32 = v4 + 1;
            *(uint8_t *)(((char *)(v5)) + v4) = 13;
        }
    }
    if (a1->f0x24_32 != 0) {
        sub_140006590(a1, 10);
    } else {
        v6 = a1->f0x20_32;
        if (v6 >= (int32_t)a1->f0x28_32) {
            sub_140006590(a1, 10);
        } else {
            v7 = (void *)a1->f0x10_64;
            a1->f0x20_32 = v6 + 1;
            *(uint8_t *)(((char *)(v7)) + v6) = 10;
        }
    }
    v8 = a2 - 1;
    sub_14135c440(a1, v8);
    if (*(int32_u *)local_90 < 1) {
        return;
    }
    if (v2 == 0) {
        for (;;) {
            sub_14135c440(a1, 1);
            if (a1->f0x24_32 != 0) {
                sub_140006590(a1, 13);
            } else {
                v9 = a1->f0x20_32;
                if (v9 >= (int32_t)a1->f0x28_32) {
                    sub_140006590(a1, 13);
                } else {
                    v10 = (void *)a1->f0x10_64;
                    a1->f0x20_32 = v9 + 1;
                    *(uint8_t *)(((char *)(v10)) + v9) = 13;
                }
            }
            if (a1->f0x24_32 == 0) {
                v11 = a1->f0x20_32;
                if (v11 < (int32_t)a1->f0x28_32) {
                    v12 = (void *)a1->f0x10_64;
                    a1->f0x20_32 = v11 + 1;
                    *(uint8_t *)(((char *)(v12)) + v11) = 10;
                    goto continue_b38;
                }
            }
            sub_140006590(a1, 10);
        continue_b38:
            sub_14135c440(a1, v8);
        }
    }
    v13 = (uint32_t)*(uint64_u *)local_90 & 0x7fffffff;
    if (v3 == 0) {
        v14 = 0;
        for (;;) {
            sub_14135c440(a1, 1);
            v15 = (int32_t)v14;
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(((char *)(a3)) + (v15 << 1)),   &v16);
            sub_144da7d30(a1, ((void *)("%f")), (double)as_f32((uint32_t)v16));
            v14 = v15 + 1;
            if (v2 != 1 && v14 < v13) {
                v17 = 2;
                do {
                    sub_144da7d30(a1, ((void *)(u"\t\?")));
                    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(((char *)(a3)) + (v14 << 1)),   &v18);
                    sub_144da7d30(a1, ((void *)("%f")), (double)as_f32((uint32_t)v18));
                    v14 = v14 + 1;
                    if (v17 >= v2) break;
                    v17 = v17 + 1;
                } while (v14 < v13);
            }
            if (a1->f0x24_32 != 0) {
                sub_140006590(a1, 13);
            } else {
                v19 = a1->f0x20_32;
                if (v19 >= (int32_t)a1->f0x28_32) {
                    sub_140006590(a1, 13);
                } else {
                    v20 = (void *)a1->f0x10_64;
                    a1->f0x20_32 = v19 + 1;
                    *(uint8_t *)(((char *)(v20)) + v19) = 13;
                }
            }
            if (a1->f0x24_32 == 0) {
                v21 = a1->f0x20_32;
                if (v21 < (int32_t)a1->f0x28_32) {
                    v22 = (void *)a1->f0x10_64;
                    a1->f0x20_32 = v21 + 1;
                    *(uint8_t *)(((char *)(v22)) + v21) = 10;
                    goto continue_b53;
                }
            }
            sub_140006590(a1, 10);
        continue_b53:
            sub_14135c440(a1, v8);
            if ((int32_t)v14 >= *(int32_u *)local_90) {
                return;
            }
        }
    }
    v23 = 0;
    do {
        sub_14135c440(a1, 1);
        v24 = (int32_t)v23;
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(((char *)(a3)) + (v24 << 1)),   &v25);
        sub_1440607f0(local_88, 64, (double)as_f32((uint32_t)v25));
        sub_144da7db0(a1, local_88, (uint32_t)strlen(local_88));
        v23 = v24 + 1;
        if (v2 != 1 && v23 < v13) {
            v26 = 2;
            do {
                sub_144da7d30(a1, ((void *)(u"\t\?")));
                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(((char *)(a3)) + (v23 << 1)),   &v27);
                sub_1440607f0(local_88, 64, (double)as_f32((uint32_t)v27));
                sub_144da7db0(a1, local_88, (uint32_t)strlen(local_88));
                v23 = v23 + 1;
                if (v26 >= v2) break;
                v26 = v26 + 1;
            } while (v23 < v13);
        }
        if (a1->f0x24_32 != 0) {
            sub_140006590(a1, 13);
        } else {
            v28 = a1->f0x20_32;
            if (v28 >= (int32_t)a1->f0x28_32) {
                sub_140006590(a1, 13);
            } else {
                v29 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v28 + 1;
                *(uint8_t *)(((char *)(v29)) + v28) = 13;
            }
        }
        if (a1->f0x24_32 == 0) {
            v30 = a1->f0x20_32;
            if (v30 < (int32_t)a1->f0x28_32) {
                v31 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v30 + 1;
                *(uint8_t *)(((char *)(v31)) + v30) = 10;
                goto continue_b28;
            }
        }
        sub_140006590(a1, 10);
    continue_b28:
        sub_14135c440(a1, v8);
    } while ((int32_t)v23 < *(int32_u *)local_90);
    return;
}

void sub_144073cc0(struct s_144073cc0_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v3, *v5, *v7, *v10, *v12, *v16, *v18;
    uint32_t v2, v8, v14;
    int32_t v4, v6, v9, v11, v15, v17;
    uint64_t v13;

    v1 = (void *)a5;
    if (v1 == NULL) {
        v2 = 1;
        v3 = (void *)"%I64d";
    } else {
        v2 = *(uint8_t *)v1;
        v3 = (void *)(*(uint8_t *)(((char *)(v1)) + 2) == 0 ? (*(uint8_t *)(((char *)(v1)) + 1) != 0 ? (uint64_t)"%I64u" : (uint64_t)"%I64d") : (uint64_t)"0x%016I64X");
    }
    if (a1->f0x24_32 != 0) {
        sub_140006590(a1, 13);
    } else {
        v4 = a1->f0x20_32;
        if (v4 >= (int32_t)a1->f0x28_32) {
            sub_140006590(a1, 13);
        } else {
            v5 = (void *)a1->f0x10_64;
            a1->f0x20_32 = v4 + 1;
            *(uint8_t *)(((char *)(v5)) + v4) = 13;
        }
    }
    if (a1->f0x24_32 != 0) {
        sub_140006590(a1, 10);
    } else {
        v6 = a1->f0x20_32;
        if (v6 >= (int32_t)a1->f0x28_32) {
            sub_140006590(a1, 10);
        } else {
            v7 = (void *)a1->f0x10_64;
            a1->f0x20_32 = v6 + 1;
            *(uint8_t *)(((char *)(v7)) + v6) = 10;
        }
    }
    v8 = a2 - 1;
    sub_14135c440(a1, v8);
    if (a4 == 0) {
        return;
    }
    if (v2 == 0) {
        for (;;) {
            sub_14135c440(a1, 1);
            if (a1->f0x24_32 != 0) {
                sub_140006590(a1, 13);
            } else {
                v9 = a1->f0x20_32;
                if (v9 >= (int32_t)a1->f0x28_32) {
                    sub_140006590(a1, 13);
                } else {
                    v10 = (void *)a1->f0x10_64;
                    a1->f0x20_32 = v9 + 1;
                    *(uint8_t *)(((char *)(v10)) + v9) = 13;
                }
            }
            if (a1->f0x24_32 == 0) {
                v11 = a1->f0x20_32;
                if (v11 < (int32_t)a1->f0x28_32) {
                    v12 = (void *)a1->f0x10_64;
                    a1->f0x20_32 = v11 + 1;
                    *(uint8_t *)(((char *)(v12)) + v11) = 10;
                    goto continue_b37;
                }
            }
            sub_140006590(a1, 10);
        continue_b37:
            sub_14135c440(a1, v8);
        }
    }
    v13 = 0;
    do {
        sub_14135c440(a1, 1);
        sub_144da7d30(a1, v3, *(uint64_u *)(((char *)(a3)) + (v13 << 3)));
        v13 = v13 + 1;
        if (v2 != 1 && v13 < a4) {
            v14 = 2;
            do {
                sub_144da7d30(a1, ((void *)(u"\t\?")));
                sub_144da7d30(a1, v3, *(uint64_u *)(((char *)(a3)) + (v13 << 3)));
                v13 = v13 + 1;
                if (v14 >= v2) break;
                v14 = v14 + 1;
            } while (v13 < a4);
        }
        if (a1->f0x24_32 != 0) {
            sub_140006590(a1, 13);
        } else {
            v15 = a1->f0x20_32;
            if (v15 >= (int32_t)a1->f0x28_32) {
                sub_140006590(a1, 13);
            } else {
                v16 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v15 + 1;
                *(uint8_t *)(((char *)(v16)) + v15) = 13;
            }
        }
        if (a1->f0x24_32 == 0) {
            v17 = a1->f0x20_32;
            if (v17 < (int32_t)a1->f0x28_32) {
                v18 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v17 + 1;
                *(uint8_t *)(((char *)(v18)) + v17) = 10;
                goto continue_b27;
            }
        }
        sub_140006590(a1, 10);
    continue_b27:
        sub_14135c440(a1, v8);
    } while (v13 < a4);
    return;
}

void sub_144073ed0(struct s_144073ed0_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v5, *v7, *v10, *v12, *v18, *v20, *v25, *v27;
    uint32_t v2, v8, v16, v23;
    uint8_t v3;
    int32_t v4, v6, v9, v11, v17, v19, v24, v26;
    int64_t v13, v14, v21;
    uint64_t v15, v22;
    uint8_t local_90[8];
    uint8_t local_88[72];

    v1 = (void *)a5;
    *(uint64_u *)local_90 = a4;
    if (v1 == NULL) {
        v2 = 1;
        v3 = 0;
    } else {
        v2 = *(uint8_t *)v1;
        v3 = *(uint8_t *)(((char *)(v1)) + 4);
    }
    if (a1->f0x24_32 != 0) {
        sub_140006590(a1, 13);
    } else {
        v4 = a1->f0x20_32;
        if (v4 >= (int32_t)a1->f0x28_32) {
            sub_140006590(a1, 13);
        } else {
            v5 = (void *)a1->f0x10_64;
            a1->f0x20_32 = v4 + 1;
            *(uint8_t *)(((char *)(v5)) + v4) = 13;
        }
    }
    if (a1->f0x24_32 != 0) {
        sub_140006590(a1, 10);
    } else {
        v6 = a1->f0x20_32;
        if (v6 >= (int32_t)a1->f0x28_32) {
            sub_140006590(a1, 10);
        } else {
            v7 = (void *)a1->f0x10_64;
            a1->f0x20_32 = v6 + 1;
            *(uint8_t *)(((char *)(v7)) + v6) = 10;
        }
    }
    v8 = a2 - 1;
    sub_14135c440(a1, v8);
    if (*(int32_u *)local_90 < 1) {
        return;
    }
    if (v2 == 0) {
        for (;;) {
            sub_14135c440(a1, 1);
            if (a1->f0x24_32 != 0) {
                sub_140006590(a1, 13);
            } else {
                v9 = a1->f0x20_32;
                if (v9 >= (int32_t)a1->f0x28_32) {
                    sub_140006590(a1, 13);
                } else {
                    v10 = (void *)a1->f0x10_64;
                    a1->f0x20_32 = v9 + 1;
                    *(uint8_t *)(((char *)(v10)) + v9) = 13;
                }
            }
            if (a1->f0x24_32 == 0) {
                v11 = a1->f0x20_32;
                if (v11 < (int32_t)a1->f0x28_32) {
                    v12 = (void *)a1->f0x10_64;
                    a1->f0x20_32 = v11 + 1;
                    *(uint8_t *)(((char *)(v12)) + v11) = 10;
                    goto continue_b38;
                }
            }
            sub_140006590(a1, 10);
        continue_b38:
            sub_14135c440(a1, v8);
        }
    }
    v13 = (uint32_t)*(uint64_u *)local_90 & 0x7fffffff;
    if (v3 == 0) {
        v14 = 0;
        for (;;) {
            sub_14135c440(a1, 1);
            v15 = (int32_t)v14;
            sub_144da7d30(a1, ((void *)("%#.17g")), *(uint64_u *)(((char *)(a3)) + (v15 << 3)));
            v14 = v15 + 1;
            if (v2 != 1 && v14 < v13) {
                v16 = 2;
                do {
                    sub_144da7d30(a1, ((void *)(u"\t\?")));
                    sub_144da7d30(a1, ((void *)("%#.17g")), *(uint64_u *)(((char *)(a3)) + (v14 << 3)));
                    v14 = v14 + 1;
                    if (v16 >= v2) break;
                    v16 = v16 + 1;
                } while (v14 < v13);
            }
            if (a1->f0x24_32 != 0) {
                sub_140006590(a1, 13);
            } else {
                v17 = a1->f0x20_32;
                if (v17 >= (int32_t)a1->f0x28_32) {
                    sub_140006590(a1, 13);
                } else {
                    v18 = (void *)a1->f0x10_64;
                    a1->f0x20_32 = v17 + 1;
                    *(uint8_t *)(((char *)(v18)) + v17) = 13;
                }
            }
            if (a1->f0x24_32 == 0) {
                v19 = a1->f0x20_32;
                if (v19 < (int32_t)a1->f0x28_32) {
                    v20 = (void *)a1->f0x10_64;
                    a1->f0x20_32 = v19 + 1;
                    *(uint8_t *)(((char *)(v20)) + v19) = 10;
                    goto continue_b53;
                }
            }
            sub_140006590(a1, 10);
        continue_b53:
            sub_14135c440(a1, v8);
            if ((int32_t)v14 >= *(int32_u *)local_90) {
                return;
            }
        }
    }
    v21 = 0;
    do {
        sub_14135c440(a1, 1);
        v22 = (int32_t)v21;
        sub_1440607f0(local_88, 64, *(uint64_u *)(((char *)(a3)) + (v22 << 3)));
        sub_144da7db0(a1, local_88, (uint32_t)strlen(local_88));
        v21 = v22 + 1;
        if (v2 != 1 && v21 < v13) {
            v23 = 2;
            do {
                sub_144da7d30(a1, ((void *)(u"\t\?")));
                sub_1440607f0(local_88, 64, *(uint64_u *)(((char *)(a3)) + (v21 << 3)));
                sub_144da7db0(a1, local_88, (uint32_t)strlen(local_88));
                v21 = v21 + 1;
                if (v23 >= v2) break;
                v23 = v23 + 1;
            } while (v21 < v13);
        }
        if (a1->f0x24_32 != 0) {
            sub_140006590(a1, 13);
        } else {
            v24 = a1->f0x20_32;
            if (v24 >= (int32_t)a1->f0x28_32) {
                sub_140006590(a1, 13);
            } else {
                v25 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v24 + 1;
                *(uint8_t *)(((char *)(v25)) + v24) = 13;
            }
        }
        if (a1->f0x24_32 == 0) {
            v26 = a1->f0x20_32;
            if (v26 < (int32_t)a1->f0x28_32) {
                v27 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v26 + 1;
                *(uint8_t *)(((char *)(v27)) + v26) = 10;
                goto continue_b28;
            }
        }
        sub_140006590(a1, 10);
    continue_b28:
        sub_14135c440(a1, v8);
    } while ((int32_t)v21 < *(int32_u *)local_90);
    return;
}

void sub_1440741f0(struct s_14135c0f0_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    struct s_1440741f0_32 *v1;
    uint8_t local_8[5];

    v1 = (struct s_1440741f0_32 *)a5;
    if (v1 == NULL) {
        *(uint16_u *)&local_8[1] = 0;
        *(uint8_t *)&local_8[3] = 0;
    } else {
        *(uint8_t *)&local_8[4] = v1->f0x4_8;
        *(uint32_u *)local_8 = v1->f0x0_32;
    }
    *(uint8_t *)local_8 = 2;
    sub_14135c0f0(a1, a2, a3, a4 << 1, ((uint64_t)(local_8)), 0);
    return;
}

void sub_144074240(struct s_14135c0f0_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    struct s_144074240_32 *v1;
    uint8_t local_8[5];

    v1 = (struct s_144074240_32 *)a5;
    if (v1 == NULL) {
        *(uint16_u *)&local_8[1] = 0;
        *(uint8_t *)&local_8[3] = 0;
    } else {
        *(uint8_t *)&local_8[4] = v1->f0x4_8;
        *(uint32_u *)local_8 = v1->f0x0_32;
    }
    *(uint8_t *)local_8 = 2;
    sub_14135c0f0(a1, a2, a3, a4 << 2, ((uint64_t)(local_8)), 2);
    return;
}

void sub_144074290(struct s_14135c0f0_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    struct s_144074290_32 *v1;
    uint8_t local_8[5];

    v1 = (struct s_144074290_32 *)a5;
    if (v1 == NULL) {
        *(uint16_u *)&local_8[1] = 0;
        *(uint8_t *)&local_8[3] = 0;
    } else {
        *(uint8_t *)&local_8[4] = v1->f0x4_8;
        *(uint32_u *)local_8 = v1->f0x0_32;
    }
    *(uint8_t *)local_8 = 3;
    sub_14135c0f0(a1, a2, a3, a4 * 3, ((uint64_t)(local_8)), 0);
    return;
}

void sub_1440742e0(struct s_14135c0f0_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    struct s_1440742e0_32 *v1;
    uint8_t local_8[5];

    v1 = (struct s_1440742e0_32 *)a5;
    if (v1 == NULL) {
        *(uint16_u *)&local_8[1] = 0;
        *(uint8_t *)&local_8[3] = 0;
    } else {
        *(uint8_t *)&local_8[4] = v1->f0x4_8;
        *(uint32_u *)local_8 = v1->f0x0_32;
    }
    *(uint8_t *)local_8 = 3;
    sub_14135c0f0(a1, a2, a3, a4 << 2, ((uint64_t)(local_8)), 1);
    return;
}

void sub_144074330(struct s_14135c0f0_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    struct s_144074330_32 *v1;
    uint8_t local_8[5];

    v1 = (struct s_144074330_32 *)a5;
    if (v1 == NULL) {
        *(uint16_u *)&local_8[1] = 0;
        *(uint8_t *)&local_8[3] = 0;
    } else {
        *(uint8_t *)&local_8[4] = v1->f0x4_8;
        *(uint32_u *)local_8 = v1->f0x0_32;
    }
    *(uint8_t *)local_8 = 4;
    sub_14135c0f0(a1, a2, a3, a4 << 2, ((uint64_t)(local_8)), 0);
    return;
}
