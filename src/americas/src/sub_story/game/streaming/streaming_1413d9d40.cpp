#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1413d9d40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/streaming/streaming_1413da260.h"
#include "americas/src/sub_story/game/streaming/streaming_1413da440.h"
#include "americas/src/sub_story/game/streaming/streaming_142407f70.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

uint64_t class_1461d7020::vf1(uint32_t a2, uint64_t a3, uint32_t a4)
{
    if ((int32_t)a2 < 0) {
        return 0;
    }
    if (a2 != 1) {
        if (a2 > 7) {
            return 2;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a4 != 1) {
                return 0;
            }
            return this->vt->vf5(this);
        case 1: case 4:
            return 2;
        case 2:
            if (a4 == 1) {
                sub_142408a30(((struct class_1461dcdf0 *)(this->f0x7498_64)));
            } else {
                if (a4 != 0) {
                    return 0;
                }
                sub_142408810(this);
            }
            break;
        case 3:
            if (!(a4 == 1)) {
                if (a4 != 0) {
                    return 0;
                }
                sub_142408a40(this);
            } else {
                sub_142408ab0(this);
            }
            break;
        case 5: case 6:
            return a4 == 1;
        case 7:
            return a4 < 2;
        default:
            __unreachable();
        }
    } else {
        if (__builtin_expect(!!(a4 != 1), 1)) {
            return 0;
        }
        sub_1413d9e00(this);
    }
    return 1;
}

void sub_1413d9e00(struct class_1461d7020 *a1)
{
    struct class_1461dcdf0 *v1;
    float v2, v12, v13, v26;
    struct s_1413d9e00_32 *v3;
    uint64_t v4, v14, v17, v20, v24, v27, v29;
    uint32_t v5, v6, v9, v15, v28, v31, v32;
    uint8_t v7, v11;
    struct s_1413d9e00_33 *v8;
    struct s_1413d9e00_34 *v10;
    int32_t v16, v18, v19;
    struct s_144db5c70_0 *v21;
    uint128_t v22, v23;
    void *v25;
    struct s_1413d9e00_35 *v30;
    uint32_t local_a0;
    uint8_t local_9c[12];
    uint32_t local_8c;
    uint8_t local_88[30];

    v1 = (struct class_1461dcdf0 *)a1->f0x7498_64;
    if (v1 == NULL) {
        return;
    }
    sub_1413da170(((struct s_1413da170_0 *)(local_88)));
    v2 = a1->f0x7494_f32;
    v3 = ((struct s_1413d9e00_32 *)(*(ptr_u *)&g_14ab56e38));
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = 0xffffffffffffffff;
        v5 = *(uint32_u *)&g_14abbef40;
        v6 = 0;
        v7 = v4 != a1->f0xaf90_64;
    } else {
        v8 = (struct s_1413d9e00_33 *)sub_1450bd950(v3->f0x9c_32);
        if (v8 == NULL) {
            v4 = 0xffffffffffffffff;
            v5 = *(uint32_u *)&g_14abbef40;
            v6 = 0;
            v7 = v4 != a1->f0xaf90_64;
        } else {
            v4 = v8->f0x1280_64;
            v5 = *(uint32_u *)&g_14abbef40;
            v6 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(v4 != -1);
            if (v4 == -1) {
                v7 = v4 != a1->f0xaf90_64;
            } else if (a1->f0xaf98_8 == 0) {
                v7 = 1;
            } else {
                v7 = v4 != a1->f0xaf90_64;
            }
        }
    }
    v9 = *(uint32_u *)&g_14688ca50;
    v10 = (struct s_1413d9e00_34 *)v1->f0xb010_64;
    v11 = a1->f0xaf8e_8 & v7;
    if (v7 != 0 || v5 >= v9) {
        v12 = *(float_u *)(((char *)((void *)v1)) + ((uint64_t)v1->f0xb724_8 << 2) + 0xb718);
        if (__builtin_expect(!!(v12 != 0.0f), 0)) {
            *(uint32_u *)&g_14688ca50 = 0xffffffff;
            local_a0 = v6;
            v13 = as_f32((uint32_t)sub_1413da1a0(a1->f0x10_16, v10));
            if (v13 >= 0.0f) {
                *(uint32_u *)&g_14688ca50 = (uint32_t)f32_to_i64_trunc(v13 * 1000.0f) + v5;
            }
            if (__builtin_expect(!!(v5 - *(uint32_u *)&g_147599c70 >= *(uint32_u *)&g_14688ca54), 0)) {
                if (v10 != NULL) {
                    v14 = *(uint64_u *)&g_146df5b88;
                    v15 = v10->f0x9c_32;
                    v16 = v10->f0xa0_32 - v15;
                    v17 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
                    *(uint64_u *)&g_146df5b88 = v17;
                    *(uint32_u *)&g_14688ca54 = f32_to_i32_trunc((float)v16 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v17 & 0x7fff)) + v15;
                }
                *(uint32_u *)&g_147599c70 = v5;
            } else {
                *(uint8_t *)&local_88[29] = 1;
            }
            *(uint32_u *)local_9c = 0xffffffff;
            local_8c = 0xffffffff;
            sub_1413da440(a1, local_9c, &local_8c);
            v19 = *(uint32_u *)local_9c;
            v18 = local_8c;
            if ((v18 & v19) != -1) {
                if (v19 == -1) {
                    v20 = ((int64_t)v18 << 2) + (uint64_t)g_1461dcd24;
                    *(uint32_u *)&local_88[8] = 0x9d43fee8;
                } else {
                    v21 = (struct s_144db5c70_0 *)a1->f0x74b8_64;
                    *(uint64_u *)&local_9c[4] = v19;
                    ((void (*)(FD_ANYARGS))sub_144db33a0)(v21, 0xdaa2d5ec,   &v22);
                    if (__builtin_expect(!!(v2 >= as_f32((uint32_t)v22)), 0)) {
                        *(uint32_u *)&local_88[8] = 0xdaa2d5ec;
                        v20 = (*(uint64_u *)&local_9c[4] << 2) + (uint64_t)g_1461dcd0c;
                    } else {
                        ((void (*)(FD_ANYARGS))sub_144db33a0)(v21, 0x74e06fac,   &v23);
                        if (__builtin_expect(!!(v2 >= as_f32((uint32_t)v23)), 0)) {
                            *(uint32_u *)&local_88[8] = 0x74e06fac;
                            v20 = (*(uint64_u *)&local_9c[4] << 2) + (uint64_t)g_1461dcd0c;
                        } else {
                            *(uint32_u *)&local_88[8] = 0x9d43fee8;
                            v20 = ((int64_t)v18 << 2) + (uint64_t)g_1461dcd24;
                        }
                    }
                }
                v24 = *(uint64_u *)&g_146df5b88;
                *(uint32_u *)&local_88[12] = *(uint32_u *)v20;
                v25 = ((char *)((void *)a1)) + (int64_t)v18 * 40;
                v26 = (float)*(int32_u *)(((char *)(v25)) + 0x73c8);
                v27 = (uint64_t)(uint32_t)v24 * 0x5cdcfaa7 + (v24 >> 32);
                *(uint64_u *)&g_146df5b88 = v27;
                v28 = *(uint32_u *)(((char *)(v25)) + ((uint64_t)f32_to_i32_trunc(v26 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v27 & 0x7fff)) << 2) + 0x73cc);
                if (v28 == 0x1ffff) {
                    v29 = 0;
                } else {
                    v30 = ((struct s_1413d9e00_35 *)(*(ptr_u *)&g_14abb6918));
                    v31 = v28 & 0x1ffff;
                    v32 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2));
                    if ((~v32 & v30->f0x30_32) != 0) {
                        v29 = 0;
                    } else if ((v32 & 0x7fe0000) != (v28 & 0xfffe0000)) {
                        v29 = 0;
                    } else {
                        v29 = v31 * v30->f0x8_32 + v30->f0x0_64;
                    }
                }
                *(uint64_u *)local_88 = v29;
                *(uint16_u *)&local_88[24] = 513;
                if ((uint8_t)sub_1413da260(a1, ((struct s_1407e4140_1 *)(local_88)), v11) != 0) {
                    a1->f0xaf8e_8 = (v5 >= v9) & (v7 ^ 1);
                }
            }
            v6 = local_a0;
        }
    }
    a1->f0xaf90_64 = v4;
    a1->f0xaf98_8 = v6;
    return;
}

struct s_1413da170_0 *sub_1413da170(struct s_1413da170_0 *a1)
{
    a1->f0x0_64 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0x797ef58600000000;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0x3f800000;
    a1->f0x18_16 = 512;
    a1->f0x1a_32 = 0;
    return a1;
}

float sub_1413da1a0(uint16_t a1, void *a2)
{
    int32_t v1;
    void *v2, *v3;
    float v4, v6;
    uint64_t v5, v7;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return 0.0f;
    }
    if (a1 != 1) {
        v1 = (uint32_t)a1 - 2;
        if (v1 > 5) {
            return 0.0f;
        }
        switch ((uint64_t)v1) {
        case 0:
            v2 = ((char *)(a2)) + 40;
            v3 = ((char *)(a2)) + 36;
            break;
        case 1: case 5:
            v2 = ((char *)(a2)) + 52;
            v3 = ((char *)(a2)) + 48;
            break;
        case 2:
            return 0.0f;
        case 3:
            v2 = ((char *)(a2)) + 132;
            v3 = ((char *)(a2)) + 128;
            break;
        case 4:
            v2 = ((char *)(a2)) + 140;
            v3 = ((char *)(a2)) + 136;
            break;
        default:
            __unreachable();
        }
    } else {
        v2 = ((char *)(a2)) + 28;
        v3 = ((char *)(a2)) + 24;
    }
    v4 = *(float_u *)v2;
    v6 = *(float_u *)v3;
    v5 = *(uint64_u *)&g_146df5b88;
    v7 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    *(uint64_u *)&g_146df5b88 = v7;
    return f32_fma((float)(int32_t)((uint32_t)v7 & 0x7fff), (v4 - v6) * 3.051851e-5f, v6);
}
