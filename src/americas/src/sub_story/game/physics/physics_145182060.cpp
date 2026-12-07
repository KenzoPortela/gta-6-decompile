#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145182060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/physics/physics_1400560b0.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f62e0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/task/ai_1402b82c0.h"
#include "americas/src/sub_story/game/task/ai_1402b8320.h"
#include "americas/src/sub_story/game/task/ai_1402ba3f0.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140623dc0.h"
#include "americas/src/sub_story/game/audio/audio_140935d20.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/renderer/renderer_1412640e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416214d0.h"
#include "americas/src/sub_story/game/audio/audio_141a43120.h"
#include "americas/src/sub_story/game/renderer/renderer_144557280.h"
#include "americas/src/sub_story/game/renderer/renderer_1445579f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14455e530.h"
#include "americas/src/sub_story/game/renderer/renderer_144561450.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144562d60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144562e70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144563390.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445636a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144566140.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/network/network_14511e760.h"
#include "americas/src/sub_story/game/physics/physics_145185ad0.h"
#include "americas/src/sub_story/game/physics/physics_14525f3a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/text/text_145f19960.h"
#include "americas/src/sub_story/game/text/text_145f19a30.h"

uint64_t class_146632810__vf4(struct class_146632810 *self, void *a2, void *a3, struct s_145182060_3 *a4, uint32_t a5)
{
    uint128_t v1, v7, v31, v32, v33;
    int32_t v2, v11, v12, v13, v14, v19, v28;
    void *v3, *v4, *v17;
    v256_t v5, v16, v18;
    uint64_t v6, v8, v20, v21, v26, v29, v34;
    struct s_145182060_32 *v9;
    struct s_145182060_33 *v10;
    struct s_145182060_34 *v15;
    struct s_145182060_35 *v22;
    uint8_t v23;
    struct s_145182060_38 *v24;
    struct s_144562d60_0 *v25;
    struct s_145182060_36 *v27;
    struct s_145182060_39 *v30;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint8_t local_1b8[8];
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint128_t local_198;
    uint8_t local_188[129];
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[56];

    v1 = *(uint128_t *)a4;
    v2 = a5;
    local_1d0 = (uint64_t)a2;
    local_198 = v1;
    v3 = ((char *)((void *)a4)) + 64;
    *(uint128_t *)&local_188[48] = *(uint128_t *)v3;
    *(uint8_t *)&local_188[128] = a4->f0x90_8;
    v4 = ((char *)((void *)a4)) + 80;
    v5 = *(v256_u *)(((char *)((void *)a4)) + 112);
    *(v256_u *)&local_188[64] = *(v256_u *)v4;
    *(v256_u *)&local_188[96] = v5;
    v6 = sub_145182750(((struct class_146634390 *)(self)), a2, ((struct s_145182060_33 *)(a3)), a4, ((uint64_t)(&local_198)), v2);
    v7 = *(uint128_t *)(((char *)(a3)) + 128);
    v8 = (uint64_t)self + 96;
    local_1a0 = v8;
    *(uint128_t *)v8 = v7;
    self->f0x4b_8 = self->f0x4b_8 & 0xfb;
    v9 = (struct s_145182060_32 *)self->f0x78_64;
    if (v8 == (uint64_t)v9) {
        return v8;
    }
    local_1c0 = (uint64_t)a3;
    local_1a8 = (uint64_t)v4;
    local_1b0 = (uint64_t)a4 + 160;
    local_1c8 = (uint64_t)a3 + 64;
    for (;;) {
        v10 = (struct s_145182060_33 *)sub_14503e0d0(((void *)(v9->f0x28_64)));
        v11 = v9->f0x4c_32;
        v12 = (v11 & 3) | (uint32_t)v6;
        v9->f0x4c_32 = v11 & 0xfffffffc;
        if (__builtin_expect(!!((v10->f0xb_8 & 2) != 0), 0)) {
            if (((uint8_t)v6 & 0x40) != 0) {
                sub_145f19a30(a4, (uint8_t)v6, local_78);
                sub_140624470(local_188, local_78, ((char *)((void *)v10)) + 16);
                v13 = v12 & 0xffffffbf;
            } else if ((int8_t)v6 > -1) {
                v13 = v12;
            } else {
                sub_145f19a30(a4, (uint8_t)v6, local_78);
                sub_140624470(local_188, local_78, ((char *)((void *)v10)) + 16);
                v13 = v12;
            }
            v14 = v13 | 0x80;
        } else {
            v15 = (struct s_145182060_34 *)sub_144e3bfa0(v10);
            if (__builtin_expect(!!(((uint8_t)v6 & 0x40) == 0), 0)) {
                *(uint32_u *)local_f8 = v15->f0x0_32;
                *(uint32_u *)&local_f8[4] = v15->f0x4_32;
                *(uint32_u *)&local_f8[8] = v15->f0x8_32;
                *(uint32_u *)&local_f8[12] = v15->f0xc_32;
                *(uint32_u *)&local_f8[16] = v15->f0x10_32;
                *(uint32_u *)&local_f8[20] = v15->f0x14_32;
                *(uint32_u *)&local_f8[24] = v15->f0x18_32;
                *(uint32_u *)&local_f8[28] = v15->f0x1c_32;
            } else {
                sub_1451825c0(local_f8, v15, ((struct s_1451825c0_2 *)(local_1b0)));
            }
            v14 = v12 | 0x40;
            if (__builtin_expect(!!((int8_t)v6 < 0), 0)) {
                v16 = *(v256_u *)(((char *)((void *)a4)) + 16);
                *(v256_u *)&local_188[16] = *(v256_u *)(((char *)((void *)a4)) + 32);
                *(v256_u *)local_188 = v16;
            }
        }
        v17 = (void *)local_1a8;
        *(uint128_t *)&local_188[48] = *(uint128_t *)v3;
        *(uint8_t *)&local_188[128] = a4->f0x90_8;
        v18 = *(v256_u *)v17;
        *(v256_u *)&local_188[96] = *(v256_u *)(((char *)(v17)) + 32);
        *(v256_u *)&local_188[64] = v18;
        v19 = v10->f0xa_16;
        if (__builtin_expect(!!((v19 & 0x800) != 0), 0)) {
            v20 = ((uint64_t)(sub_14503e140(((struct s_140d46430_0 *)(((char *)((void *)v10)) + 64)), 5)));
        } else {
            v20 = 0;
        }
        if ((v19 & 0x1000) != 0) {
            v21 = ((uint64_t)(sub_14503e140(((struct s_140d46430_0 *)(((char *)((void *)v10)) + 64)), 6)));
        } else {
            v21 = 0;
        }
        v22 = (struct s_145182060_35 *)local_1c0;
        if (v20 != 0) {
            *(uint64_u *)&local_188[48] = v20;
            *(uint8_t *)&local_188[128] = 1;
        }
        if (v21 != 0) {
            *(uint64_u *)&local_188[56] = v21;
            *(uint8_t *)&local_188[128] = 1;
        }
        v23 = 1;
        if ((v22->f0xb_8 & 4) != 0) {
            v24 = (struct s_145182060_38 *)sub_14503e140(((struct s_140d46430_0 *)(local_1c8)), 3);
            if (__builtin_expect(!!(v24 != NULL), 0)) {
                v25 = (struct s_144562d60_0 *)v24->f0x8_64;
                if (v25 != NULL) {
                    v26 = sub_144562d60(v25);
                    v23 = (uint8_t)v26 ^ 1;
                }
            }
            v14 = v14 | 0x100;
        }
        v27 = (struct s_145182060_36 *)sub_14503e140(((struct s_140d46430_0 *)(local_1c8)), 1);
        if (__builtin_expect(!!(v27 != NULL), 1)) {
            v28 = *(uint32_u *)(local_1d0 + 88);
            v29 = v27->f0x8_64;
            *(uint64_u *)local_1b8 = v29;
            if (__builtin_expect(!!((uint8_t)sub_1402b8430(v29, v28) != 0), 0)) {
                if (*(uint32_u *)local_1b8 == 2) {
                    v14 = v14 | 0x500;
                    *(v256_u *)local_d8 = *(v256_u *)(((char *)((void *)v10)) + 80);
                    goto L_b16;
                }
                v14 = v14 | 0x100;
                if ((v6 >> 10) & 1) {
                    *(v256_u *)local_d8 = *(v256_u *)(((char *)((void *)v10)) + 80);
                    goto L_b16;
                }
                v30 = (struct s_145182060_39 *)self->f0x20_64;
                if (v30 == NULL) {
                    *(v256_u *)local_d8 = *(v256_u *)(((char *)((void *)v10)) + 80);
                    goto L_b16;
                }
                v30->f0xb9_8 = !((v28 >> 22) & 1);
                *(v256_u *)local_d8 = *(v256_u *)(((char *)((void *)v10)) + 80);
                goto L_b16;
            }
        }
        if (v23 == 0) {
            *(v256_u *)local_d8 = *(v256_u *)(((char *)((void *)v10)) + 80);
        } else {
            v31 = *(uint128_t *)(((char *)((void *)v10)) + 80);
            v32 = *(uint128_t *)(((char *)((void *)a4)) + 192);
            v33 = *(uint128_t *)(((char *)((void *)a4)) + 208);
            local_98 = *(uint128_t *)(((char *)((void *)v10)) + 96);
            local_88 = v31;
            local_a8 = v32;
            local_b8 = v33;
            sub_145182590(local_d8, &local_88, &local_98, &local_a8, ((uint64_t)(&local_b8)));
        }
    L_b16:
        v34 = *(uint64_u *)(v9->f0x0_64 + 32);
        if (v34 != (uint64_t)class_146632810__vf4) {
            if (v34 != (uint64_t)class_146632a00__vf4) {
                if (v34 != (uint64_t)class_146632900__vf4) {
                    v8 = ((fn_t)v34)(v9, local_1d0, v10, &local_198, v14);
                } else {
                    v8 = ((uint64_t)(((uint64_t (*)(FD_ANYARGS))class_146632900__vf4)((struct class_146632900 *)v9, ((void *)(local_1d0)), v10, ((struct s_145183620_3 *)(&local_198)), v14)));
                }
            } else {
                v8 = class_146632a00__vf4((struct class_146632a00 *)v9, ((struct s_145183620_1 *)(local_1d0)), ((struct s_14456a0f0_2 *)(v10)), ((struct s_145183620_3 *)(&local_198)), v14);
            }
        } else {
            v8 = class_146632810__vf4((struct class_146632810 *)v9, ((void *)(local_1d0)), v10, ((struct s_14503e770_3 *)(&local_198)), v14);
        }
        v9 = (struct s_145182060_32 *)v9->f0x18_64;
        if (local_1a0 == (uint64_t)v9) break;
    }
    return v8;
}

void sub_145182590(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2;

    v1 = *(uint128_t *)a4;
    v2 = v_fmuladd32x4(v1, *(uint128_t *)a3, *(uint128_u *)a5);
    *(uint128_t *)a1 = v_fmul32x4(v1, *(uint128_u *)a2);
    *(uint128_t *)(((char *)(a1)) + 16) = v2;
    return;
}

void sub_1451825c0(void *a1, void *a2, struct s_1451825c0_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    if (__builtin_expect(!!(*(int32_u *)&g_149e30480 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149e30480);
        if (*(uint32_u *)&g_149e30480 == -1) {
            *(uint64_u *)&g_149e30470 = 0;
            *(uint64_u *)(((char *)((void *)&g_149e30470)) + 8) = 0xffffffff00000000;
            sub_1455db934(&g_149e30480);
        }
    }
    v1 = *(uint128_t *)&g_149e30470;
    if (__builtin_expect(!!(*(int32_u *)&g_149e304a0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149e304a0);
        if (*(uint32_u *)&g_149e304a0 == -1) {
            *(uint64_u *)&g_149e30490 = 0xffffffffffffffff;
            *(uint64_u *)(((char *)((void *)&g_149e30490)) + 8) = 0xffffffff00000000;
            sub_1455db934(&g_149e304a0);
        }
    }
    v2 = *(uint128_t *)a2;
    v3 = a3->f0x0_32;
    v4 = a3->f0x10_32;
    v5 = *(uint128_t *)(((char *)(a2)) + 16);
    v6 = a3->f0x4_32;
    v7 = a3->f0x14_32;
    v8 = *(uint128_t *)&g_149e30490;
    v9 = v8 & v_fmuladd32x4(v5, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v2, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v1 & *(uint128_u *)&a3->f0x10_32));
    *(uint128_t *)a1 = v8 & v_fmuladd32x4(v5, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v2, v_shuffle32x4(v3, v3, 0, 0, 0, 0), v1 & *(uint128_u *)a3));
    *(uint128_t *)(((char *)(a1)) + 16) = v9;
    return;
}

int32_t sub_145182750(struct s_145182750_0 *a1, void *a2, struct s_145182750_2 *a3, struct s_145182750_3 *a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v3, v4, v7, v20, v34, v57;
    uint8_t v2, v32, v59, v60;
    struct s_145182750_32 *v5;
    uint64_t v6, v21, v29, v58, v72;
    int8_t v8, v12;
    uint128_t v9, v35, v36, v46, v47, v63, v64;
    v256_t v10, v16, v18, v19, v25, v27, v28, v70, v71, v73;
    struct s_145182750_35 *v11;
    struct s_145182750_36 *v13, *v22;
    struct s_145182750_37 *v14, *v23;
    void *v15, *v17, *v24, *v26, *v61, *v62;
    struct s_145182750_33 *v30, *v33, *v65, *v66;
    struct s_145183560_1 *v31;
    float v37, v38, v39, v40, v41, v42, v43, v44, v45, v48, v49, v50, v51, v52, v53, v54;
    bool v55, v56;
    uint16_t v67;
    struct s_145183560_1 *v68, *v69;
    uint32_t local_2e4;
    uint64_t local_2e0;
    uint8_t local_2d8[32];
    uint8_t local_2b8[48];
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint8_t local_258[32];
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[48];
    uint8_t local_188[224];
    uint8_t local_a8[64];

    v1 = a6;
    *(ptr_u *)&local_2d8[24] = a2;
    if (((uint8_t)v1 & 0x10) == 0) {
        v2 = 0;
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (struct s_145182750_32 *)a5;
        local_2e0 = (uint64_t)a1;
        *(uint128_t *)local_2d8 = 0;
        v6 = a1->f0x40_64;
        if (v6 == 0) {
            if (__builtin_expect(!!(sub_14503e140(((struct s_140d46430_0 *)(((char *)((void *)a3)) + 64)), 1) == 0 && (a3->f0xa_16 & 0x400) == 0), 0)) {
                v7 = 0;
                v2 = 0;
                goto L_b4;
            }
        }
        v8 = a6;
        if (__builtin_expect(!!(v8 < 0), 0)) {
            if ((v8 & 0x40) != 0) {
                v9 = *(uint128_t *)(((char *)((void *)a4)) + 160);
                local_1d8 = *(uint128_t *)(((char *)((void *)a4)) + 176);
                local_1c8 = v9;
                sub_1445574d0(local_2b8, ((struct s_14204d330_3 *)(((char *)((void *)a4)) + 16)), &local_1c8, &local_1d8);
                a1 = (struct s_145182750_0 *)local_2e0;
                v6 = a1->f0x40_64;
            } else {
                v10 = *(v256_u *)(((char *)((void *)a4)) + 16);
                a1 = (struct s_145182750_0 *)local_2e0;
                *(v256_u *)&local_2b8[16] = *(v256_u *)(((char *)((void *)a4)) + 32);
                *(v256_u *)local_2b8 = v10;
            }
        } else {
            *(v256_u *)local_2b8 = *(v256_u *)(((char *)((void *)a4)) + 160);
            *(uint64_u *)&local_2b8[32] = 0;
            *(uint64_u *)&local_2b8[40] = 0x3f800000;
        }
        if (__builtin_expect(!!(v6 == 0), 0)) {
            v7 = 0;
            v2 = 0;
        } else {
            sub_14538eaf0(((struct s_140185980_3 *)(local_258)));
            v11 = (struct s_145182750_35 *)a1->f0x38_64;
            for (;;) {
                if (v11 == NULL) {
                    v12 = a6;
                    if (a4->f0x90_8 == 1) {
                        v13 = (struct s_145182750_36 *)a4->f0x40_64;
                        if (v13 != NULL) {
                            v14 = (struct s_145182750_37 *)a4->f0x48_64;
                            if (v14 != NULL) {
                                v15 = (void *)v13->f0x8_64;
                                v16 = *(v256_u *)(((char *)(v15)) + 16);
                                *(v256_u *)&local_1b8[16] = *(v256_u *)(((char *)(v15)) + 32);
                                *(v256_u *)local_1b8 = v16;
                                v17 = (void *)v14->f0x8_64;
                                v18 = *(v256_u *)(((char *)(v17)) + 16);
                                *(v256_u *)&local_a8[32] = *(v256_u *)(((char *)(v17)) + 48);
                                *(v256_u *)local_a8 = v18;
                                sub_145183cc0(local_188, ((struct s_14029a420_1 *)(local_a8)), local_1b8);
                                v19 = *(v256_u *)local_188;
                                *(v256_u *)(((char *)((void *)a4)) + 112) = *(v256_u *)&local_188[32];
                                *(v256_u *)&a4->f0x50_32 = v19;
                                a4->f0x90_8 = 0;
                                goto L_145182d1d;
                            }
                        }
                        *(v256_u *)&a4->f0x50_32 = v256(0, 0, 0, 0);
                        *(v256_u *)(((char *)((void *)a4)) + 112) = v256(0, 0, 0, 0);
                        a4->f0x50_32 = 0x3f800000;
                        a4->f0x64_32 = 0x3f800000;
                        a4->f0x78_32 = 0x3f800000;
                        a4->f0x8c_32 = 0x3f800000;
                        a4->f0x90_8 = 0;
                    }
                L_145182d1d:
                    v20 = (uint32_t)sub_145184d90(a1, ((struct s_140007b80_0 *)(local_2d8)), ((struct s_1445615f0_2 *)(local_258)), local_2b8, ((uint64_t)(((char *)((void *)a4)) + 80)));
                    break;
                }
                v21 = VCALL(v11, 1)(v11);
                v12 = a6;
                if ((uint32_t)v21 != 4) goto continue_1451831ef;
                if (__builtin_expect(!!(a4->f0x90_8 == 1), 1)) {
                    v22 = (struct s_145182750_36 *)a4->f0x40_64;
                    if (v22 != NULL) {
                        v23 = (struct s_145182750_37 *)a4->f0x48_64;
                        if (v23 != NULL) {
                            v24 = (void *)v22->f0x8_64;
                            v25 = *(v256_u *)(((char *)(v24)) + 16);
                            *(v256_u *)&local_1b8[16] = *(v256_u *)(((char *)(v24)) + 32);
                            *(v256_u *)local_1b8 = v25;
                            v26 = (void *)v23->f0x8_64;
                            v27 = *(v256_u *)(((char *)(v26)) + 16);
                            *(v256_u *)&local_a8[32] = *(v256_u *)(((char *)(v26)) + 48);
                            *(v256_u *)local_a8 = v27;
                            sub_145183cc0(local_188, ((struct s_14029a420_1 *)(local_a8)), local_1b8);
                            v28 = *(v256_u *)local_188;
                            *(v256_u *)(((char *)((void *)a4)) + 112) = *(v256_u *)&local_188[32];
                            *(v256_u *)&a4->f0x50_32 = v28;
                            a4->f0x90_8 = 0;
                            goto L_145182c0b;
                        }
                    }
                    *(v256_u *)&a4->f0x50_32 = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)a4)) + 112) = v256(0, 0, 0, 0);
                    a4->f0x50_32 = 0x3f800000;
                    a4->f0x64_32 = 0x3f800000;
                    a4->f0x78_32 = 0x3f800000;
                    a4->f0x8c_32 = 0x3f800000;
                    a4->f0x90_8 = 0;
                }
            L_145182c0b:
                v29 = sub_145184d90(a1, ((struct s_140007b80_0 *)(local_2d8)), ((struct s_1445615f0_2 *)(local_258)), local_2b8, ((uint64_t)(((char *)((void *)a4)) + 80)));
                v20 = v29;
                if ((uint8_t)sub_1402b8360(((struct s_14018d010_32 *)(v11)), (uint32_t)v29, ((struct s_140184d90_1 *)(local_258))) == 0) {
                    v6 = (uint64_t)local_258;
                    break;
                }
                a1->f0x4e_8 = a1->f0x4e_8 | 4;
                v30 = (struct s_145182750_33 *)a1->f0x20_64;
                if (v30 != NULL) {
                    v31 = ((struct class_146634390 *)(*(ptr_u *)(local_2e0 + 48)));
                    if (v31 != NULL) {
                        sub_145183560(v30, v31, 0x1000000);
                    }
                }
                v12 = a6;
                a1 = (struct s_145182750_0 *)local_2e0;
                v6 = (uint64_t)local_258;
                break;
            continue_1451831ef:
                v11 = (struct s_145182750_35 *)v11->f0x8_64;
            }
            if (__builtin_expect(!!(v12 < 0), 0)) {
                v32 = 0;
            } else {
                v33 = (struct s_145182750_33 *)a1->f0x20_64;
                if (v33 == NULL) {
                    v32 = 0;
                } else {
                    v34 = *(uint32_u *)(((char *)(sub_14503e0d0(((void *)(v33->f0x28_64))))) + 200) & 0x30;
                    if (!(v20 < 2 || v34 != 0)) {
                        v46 = *(uint128_t *)(((char *)((void *)a4)) + 160);
                        v47 = *(uint128_t *)local_2d8;
                        local_228 = *(uint128_t *)(((char *)((void *)a4)) + 176);
                        local_218 = v46;
                        local_238 = v47;
                        sub_145183200(&local_218, &local_228, local_2d8, &local_238);
                        v48 = v5->f0xc_f32;
                        v49 = *(float_u *)&local_2d8[4];
                        v32 = 1;
                        if (!(v48 >= v49)) goto L_b85;
                        v45 = *(float_u *)&local_2d8[12];
                        v50 = v5->f0x4_f32;
                        if (!(v45 >= v50)) goto L_b85;
                        v51 = *(float_u *)&local_2d8[8];
                        v52 = v5->f0x0_f32;
                        if (!(v51 >= v52)) goto L_b85;
                        v53 = v5->f0x8_f32;
                        v54 = *(float_u *)local_2d8;
                        v55 = v53 > v51;
                        v56 = v48 > v45;
                        if (v52 > v54 || v50 > v49 || !(v53 > v51) || !(v48 > v45) || !(v53 >= v54)) {
                            if (!(v53 >= v54)) goto L_b85;
                            v5->f0x0_f32 = f32_max_x86(v52, v54);
                            if (__builtin_expect(!!(!v55), 0)) {
                                v51 = v53;
                            }
                            v5->f0x8_f32 = v51;
                            v5->f0x4_f32 = f32_max_x86(v50, v49);
                            if (!v56) {
                                v45 = v48;
                            }
                        } else {
                            v5->f0x0_f32 = v54;
                            v5->f0x8_f32 = v51;
                            v5->f0x4_f32 = v49;
                        }
                    } else {
                        if (v20 == 0 || v34 != 0) {
                            v32 = 0;
                            goto L_b85;
                        }
                        if (v20 == 1) {
                            v32 = 1;
                            goto L_b85;
                        }
                        v35 = *(uint128_t *)(((char *)((void *)a4)) + 160);
                        v36 = *(uint128_t *)local_2d8;
                        local_1f8 = *(uint128_t *)(((char *)((void *)a4)) + 176);
                        local_1e8 = v35;
                        local_208 = v36;
                        sub_145183200(&local_1e8, &local_1f8, local_2d8, &local_208);
                        v37 = v5->f0xc_f32;
                        v38 = *(float_u *)&local_2d8[4];
                        if (!(v37 >= v38)) {
                            v32 = 1;
                            goto L_b85;
                        }
                        v39 = *(float_u *)&local_2d8[12];
                        v40 = v5->f0x4_f32;
                        if (!(v39 >= v40)) {
                            v32 = 1;
                            goto L_b85;
                        }
                        v41 = *(float_u *)&local_2d8[8];
                        v42 = v5->f0x0_f32;
                        if (!(v41 >= v42)) {
                            v32 = 1;
                            goto L_b85;
                        }
                        v43 = v5->f0x8_f32;
                        v44 = *(float_u *)local_2d8;
                        if (!(v43 >= v44)) {
                            v32 = 1;
                            goto L_b85;
                        }
                        v5->f0x0_f32 = f32_max_x86(v42, v44);
                        v5->f0x8_f32 = f32_min_x86(v41, v43);
                        v5->f0x4_f32 = f32_max_x86(v40, v38);
                        v45 = f32_min_x86(v39, v37);
                    }
                    v5->f0xc_f32 = v45;
                    v32 = 0;
                }
            }
        L_b85:
            v7 = v32;
            v2 = v7;
        }
    L_b4:
        v57 = a6;
        v58 = *(uint64_u *)&local_2d8[24];
        local_2e4 = v7;
        v59 = (uint8_t)v57 >> 7;
        sub_145183270(((struct class_146634390 *)(local_2e0)), v58, a3, a4, v57, ((uint64_t)(v5)), ((uint64_t)(local_2b8)), v59);
        a1 = (struct s_145182750_0 *)local_2e0;
        sub_1451833c0(a1, v58, a3, a4, v57, ((uint64_t)(v5)), ((uint64_t)(local_2b8)), v59);
        if (((uint8_t)v57 & 0x20) != 0) {
            if (__builtin_expect(!!(v2 == 0), 0)) {
                if (0.001f > as_f32((uint32_t)((uint128_t)a4->f0xcc_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                    if (__builtin_expect(!!(0.003921569f > as_f32((uint32_t)((uint128_t)a4->f0xdc_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))), 0)) {
                        v60 = a1->f0x4a_8 & 0x40;
                        local_2e4 = v60 == 0 ? 2 : local_2e4;
                        v2 = v60 != 0 ? (uint32_t)v2 : 1;
                    }
                }
            }
        }
        if (v2 != 0) {
            v4 = v57;
            v3 = local_2e4;
        } else if (a1->f0x20_64 == 0) {
            v4 = v57;
            v3 = local_2e4;
        } else if ((int8_t)v57 < 0) {
            sub_145f19a30(a4, (uint8_t)v57, local_2b8);
            v61 = ((char *)((void *)a3)) + 112;
            v62 = (void *)(((char *)(sub_14503e0d0(((void *)(*(uint64_u *)(a1->f0x20_64 + 40)))))) + 160);
            sub_1402ba3f0(local_188, ((struct s_14029a420_1 *)(sub_145f19960(a4))), ((struct s_1400ca9a0_35 *)(v62)), local_2b8, ((uint64_t)(v61)), 1);
            if (!(v5->f0xc_f32 >= *(float_u *)&local_188[4])) {
                local_2e4 = 5;
                v2 = 1;
                a1 = (struct s_145182750_0 *)local_2e0;
                v4 = a6;
            } else {
                if (!(*(float_u *)&local_188[12] >= v5->f0x4_f32)) {
                    local_2e4 = 5;
                    v2 = 1;
                } else if (!(*(float_u *)&local_188[8] >= v5->f0x0_f32)) {
                    local_2e4 = 5;
                    v2 = 1;
                } else if (!(v5->f0x8_f32 >= *(float_u *)local_188)) {
                    local_2e4 = 5;
                    v2 = 1;
                }
                a1 = (struct s_145182750_0 *)local_2e0;
                v4 = a6;
            }
            v3 = local_2e4;
        } else {
            v63 = *(uint128_t *)(((char *)((void *)a4)) + 160);
            v64 = *(uint128_t *)(((char *)((void *)a3)) + 112);
            local_278 = *(uint128_t *)(((char *)((void *)a4)) + 176);
            local_268 = v63;
            local_288 = v64;
            sub_145183200(&local_268, &local_278, local_2d8, &local_288);
            v3 = local_2e4;
            if (v5->f0xc_f32 >= *(float_u *)&local_2d8[4]) {
                if (*(float_u *)&local_2d8[12] >= v5->f0x4_f32) {
                    if (*(float_u *)&local_2d8[8] >= v5->f0x0_f32) {
                        if (v5->f0x8_f32 >= *(float_u *)local_2d8) {
                            v4 = v57;
                            goto L_b14;
                        }
                    }
                }
            }
            v2 = 1;
            v3 = 3;
            v4 = v57;
        }
    }
L_b14:
    v65 = (struct s_145182750_33 *)a1->f0x20_64;
    if (v65 != NULL) {
        if ((*(uint8_t *)(((char *)(sub_14503e0d0(((void *)(v65->f0x28_64))))) + 200) & 0x30) != 0) {
            v2 = 0;
        }
    }
    if (((v3 == 5) & v2) != 0) {
        v2 = 0;
    }
    if (v3 == 3) {
        if (v2 != 0) {
            v2 = (a3->f0xb_8 & 0x40) != 0 ? 0 : (uint32_t)v2;
        }
    }
    v66 = (struct s_145182750_33 *)a1->f0x20_64;
    v67 = a1->f0x4a_16;
    if (__builtin_expect(!!((((void *)v66 != a1) & v2) == 1), 0)) {
        if (((uint8_t)v67 & 2) == 0) {
            a1->f0x4a_16 = v67 | 2;
            if (v66 != NULL) {
                v68 = (struct s_145183560_1 *)a1->f0x30_64;
                if (v68 != NULL) {
                    sub_145183560(v66, v68, 0x1000000);
                }
            }
        }
        v4 = v4 & 0xffffffef;
    } else if (((uint8_t)v67 & 2) != 0) {
        a1->f0x4a_16 = v67 & 0xfffd;
        if (v66 != NULL) {
            v69 = (struct s_145183560_1 *)a1->f0x30_64;
            if (v69 != NULL) {
                sub_145183560(v66, v69, 0x1000000);
            }
        }
    }
    if (a1->f0x40_64 == 0) {
        return v4;
    }
    if ((int8_t)v4 < 0) {
        sub_145f19a30(a4, (uint8_t)v4, &local_188[16]);
        *(uint128_t *)local_188 = *(uint128_t *)a4;
        *(v256_u *)&local_188[192] = *(v256_u *)(((char *)((void *)a4)) + 192);
        *(uint128_t *)&local_188[64] = *(uint128_t *)&a4->f0x40_64;
        *(uint8_t *)&local_188[144] = a4->f0x90_8;
        v70 = *(v256_u *)&a4->f0x50_32;
        *(v256_u *)&local_188[112] = *(v256_u *)(((char *)((void *)a4)) + 112);
        v71 = *(v256_u *)&g_14abcc2f0;
        *(v256_u *)&local_188[80] = v70;
        *(v256_u *)&local_188[160] = v71;
        v72 = (uint64_t)local_188;
    } else {
        *(uint128_t *)local_188 = *(uint128_t *)a4;
        *(v256_u *)&local_188[160] = *(v256_u *)(((char *)((void *)a4)) + 160);
        *(v256_u *)&local_188[192] = *(v256_u *)(((char *)((void *)a4)) + 192);
        *(uint128_t *)&local_188[64] = *(uint128_t *)&a4->f0x40_64;
        *(uint8_t *)&local_188[144] = a4->f0x90_8;
        v73 = *(v256_u *)(((char *)((void *)a4)) + 112);
        *(v256_u *)&local_188[80] = *(v256_u *)&a4->f0x50_32;
        *(v256_u *)&local_188[112] = v73;
        v72 = (uint64_t)local_188;
    }
    sub_145183bd0(((struct s_145183bd0_0 *)(a1)), *(uint64_u *)&local_2d8[24], ((void *)(v72)), v4);
    return v4;
}

void sub_145183200(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a1;
    v1 = *(uint128_t *)a4;
    v4 = v_shuffle32x4(v3, v2, 0, 4, 1, 5);
    v5 = v_shuffle32x4(v3, v2, 3, 3, 7, 7);
    v6 = v_fmul32x4(v4, v_shuffle32x4(v1, v1, 0, 0, 5, 5));
    v7 = v_fmul32x4(v4, v_shuffle32x4(v1, v1, 2, 2, 7, 7));
    v8 = v_shuffle32x4(v6, v7, 2, 6, 3, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v6, v7, 0, 4, 1, 5), v8);
    v10 = v_fadd32x4(v_shuffle32x4(v7, v6, 0, 4, 1, 5), v8);
    v11 = v_fmin_x86_32x4(v9, v10);
    v12 = v_fmax_x86_32x4(v9, v10);
    *(uint128_t *)a3 = v_fadd32x4(v_shuffle32x4(v_fmin_x86_32x4(v11, v_shuffle32x4(v11, v11, 1, 0, 7, 6)), v_fmax_x86_32x4(v12, v_shuffle32x4(v12, v12, 1, 0, 7, 6)), 0, 2, 4, 6), v_shuffle32x4(v5, v5, 0, 2, 5, 7));
    return;
}

void sub_145183270(struct s_145183270_0 *a1, uint64_t a2, struct s_145183270_2 *a3, struct s_145f19960_0 *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    uint32_t v1, v6, v7;
    struct s_145183270_32 *v2;
    void *v3, *v5;
    uint64_t v4, v8;
    uint8_t local_78[32];
    uint8_t local_58[24];

    v1 = a5;
    if (__builtin_expect(!!((v1 & 0x203) == 0), 1)) {
        return;
    }
    if (((uint32_t)a3->f0xa_16 & 0x400) == 0) {
        return;
    }
    sub_14538eaf0(((struct s_140185980_3 *)(local_78)));
    v2 = (struct s_145183270_32 *)a1->f0x38_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)a7;
    v4 = a6;
    for (;;) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2)   == 3) break;
        v2 = (struct s_145183270_32 *)v2->f0x8_64;
        if (v2 == NULL) {
            return;
        }
    }
    v5 = (void *)sub_145f19960(a4);
    v6 = (uint32_t)sub_1445615f0(a1, ((struct s_140303700_1 *)(local_58)), ((struct s_1445615f0_2 *)(local_78)), v3, ((uint64_t)(v5)), v4);
    if (((v6 == 0) & (a8 ^ 1)) != 0) {
        return;
    }
    sub_144563390(v2, ((struct s_140185bc0_1 *)(((char *)((void *)a4)) + 192)));
    if (((uint8_t)v1 & 1) == 0) {
        v7 = 0;
    } else {
        v7 = (uint8_t)sub_144562e70(v2, ((struct s_140184d90_1 *)(local_78)), ((struct s_140184d90_1 *)(((char *)((void *)a4)) + 160)), (v6 == 1) | a8);
    }
    if ((((v1 >> 9) & 1) | v7) != 0) {
        v8 = ((uint64_t)(sub_14503e140(((struct s_140d46430_0 *)(((char *)((void *)a3)) + 64)), 3)));
        VCALL(v2, 3)(v2, a2, v8);
    }
    return;
}

void sub_1451833c0(struct s_1451833c0_0 *a1, uint64_t a2, void *a3, struct s_145f19960_0 *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    uint32_t v1, v8;
    void *v2, *v5, *v7, *v9, *v13;
    uint64_t v3, v6, v11, v14, v16;
    struct s_1451833c0_32 *v4;
    bool v10;
    struct s_1451833c0_33 *v12;
    uint8_t v15;
    uint32_t local_84;
    uint64_t local_80;
    uint8_t local_78[32];
    uint8_t local_58[24];

    v1 = a5;
    v2 = ((char *)(a3)) + 64;
    v3 = ((uint64_t)(sub_14503e140(((struct s_140d46430_0 *)(v2)), 1)));
    if (__builtin_expect(!!((v1 & 0x203) == 0), 1)) {
        return;
    }
    if (v3 == 0) {
        return;
    }
    sub_14538eaf0(((struct s_140185980_3 *)(local_78)));
    v4 = (struct s_1451833c0_32 *)a1->f0x38_64;
    if (v4 == NULL) {
        return;
    }
    v5 = (void *)a7;
    v6 = a6;
    for (;;) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4)   == 1) break;
        v4 = (struct s_1451833c0_32 *)v4->f0x8_64;
        if (__builtin_expect(!!(v4 == NULL), 1)) {
            return;
        }
    }
    v7 = (void *)sub_145f19960(a4);
    v8 = (uint32_t)sub_1445615f0(a1, ((struct s_140303700_1 *)(local_58)), ((struct s_1445615f0_2 *)(local_78)), v5, ((uint64_t)(v7)), v6);
    local_84 = v8;
    if (v8 == 0) {
        return;
    }
    v9 = (void *)v4->f0x18_64;
    v10 = (void *)v9 == &g_146d328f8;
    if (!v10) {
        v11 = *(uint64_u *)v9 + 8;
        *(uint32_u *)v11 = *(uint32_u *)v11 + 1;
    }
    v12 = ((struct s_1402b8320_0 *)(*(ptr_u *)v9));
    v13 = ((char *)((void *)a4)) + 192;
    local_80 = (uint64_t)v13;
    v14 = sub_145391fb0(((struct s_140185bc0_1 *)((v12->f0xf_8 & 1) != 0 ? (uint64_t)v12 + 16 : (uint64_t)&g_149e305c0)), ((struct s_140185bc0_1 *)(v13)));
    if (!v10) {
        sub_1402b8320(v12);
    }
    if ((uint8_t)v14 != 0) {
        sub_144563390(v4, ((struct s_140185bc0_1 *)(local_80)));
    }
    if (((uint8_t)v1 & 1) == 0) {
        v15 = v14;
    } else {
        v15 = (uint8_t)sub_144562e70(v4, ((struct s_140184d90_1 *)(local_78)), ((struct s_140184d90_1 *)(((char *)((void *)a4)) + 160)), (local_84 == 1) | a8);
    }
    if ((v15 | ((v1 >> 9) & 1)) != 0) {
        v16 = ((uint64_t)(sub_14503e140(((struct s_140d46430_0 *)(v2)), 1)));
        VCALL(v4, 3)(v4, a2, v16);
    }
    return;
}

void sub_145183560(struct s_145183560_0 *a1, struct s_145183560_1 *a2, uint64_t a3)
{
    int32_t v1;
    uint32_t v2;
    uint16_t v3;
    uint64_t v4, v5, v6;

    v1 = a2->f0x4c_32;
    if (__builtin_expect(!!(v1 <= -1), 0)) {
        v2 = v1;
        a2->f0x4c_32 = v2 | (uint32_t)a3;
        return;
    }
    if (__builtin_expect(!!(a1->f0xba_8 != 1), 1)) {
        a1->f0xb0_64 = (uint64_t)a2;
        a2->f0x50_64 = a1->f0xb0_64;
    } else {
        v3 = a2->f0x48_16;
        if (a1->f0xcc_32 <= v3) {
            v4 = (uint64_t)v3 + 1;
            v5 = sub_1445636f0(((struct s_1445636f0_0 *)(((char *)((void *)a1)) + 192)), v4);
            a3 = (uint32_t)a3;
            if ((uint8_t)v5 == 0) {
                v2 = a2->f0x4c_32;
                a3 = (uint32_t)a3 | 0x80000000;
                a2->f0x4c_32 = v2 | (uint32_t)a3;
                return;
            }
        }
        v6 = (uint64_t)v3 << 3;
        a2->f0x50_64 = *(uint64_u *)(a1->f0xc0_64 + v6);
        *(ptr_u *)(a1->f0xc0_64 + v6) = a2;
        if (a1->f0xc8_32 <= v3) {
            a1->f0xc8_32 = (uint32_t)v3 + 1;
        }
    }
    v2 = a2->f0x4c_32;
    a3 = (uint32_t)a3 | 0x80000000;
    a2->f0x4c_32 = v2 | (uint32_t)a3;
    return;
}

uint64_t class_146632a00__vf4(struct class_146632a00 *self, struct s_145183620_1 *a2, struct s_145183620_2 *a3, struct s_145183620_3 *a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2, v4, v5, v12;
    struct s_1402b8970_0 *v3;
    uint8_t v6, v17;
    void *v7, *v16;
    uint16_t v8, v11;
    uint128_t v9;
    struct s_1402b8560_1 *v10;
    float v13, v14, v15;
    uint64_t local_98;
    uint32_t local_90;
    uint64_t local_88;
    uint8_t local_7c[4];
    uint8_t local_78[32];
    uint8_t local_58[32];
    uint128_t local_38;

    v1 = a5;
    local_38 = *(uint128_t *)a4;
    sub_145182750(((struct class_146634390 *)(self)), a2, ((struct s_145182060_33 *)(a3)), ((struct s_14503e770_3 *)(a4)), ((uint64_t)(&local_38)), v1 | 0x20);
    *(uint128_t *)(((char *)((void *)self)) + 96) = *(uint128_t *)(((char *)((void *)a3)) + 128);
    self->f0x4b_8 = self->f0x4b_8 & 0xfb;
    v2 = *(uint64_u *)(a2->f0x0_64 + 256);
    if (__builtin_expect(!!(v2 != (uint64_t)class_1466315c0__vf32), 0)) {
        v3 = (struct s_1402b8970_0 *)((fn_t)v2)(a2);
    } else {
        v3 = ((struct class_146631d80 *)(((char *)((void *)a2)) + 3880));
    }
    v4 = (uint64_t)self->vt->vf13;
    if (__builtin_expect(!!(v4 != (uint64_t)class_146632880__vf13), 0)) {
        ((fn_t)v4)(self, a4, v3, v1);
    } else {
        class_146632880__vf13((struct class_146632880 *)self, a4, v3, (uint8_t)v1);
    }
    v5 = self->f0xc0_64;
    if (__builtin_expect(!!((v1 & 0x81) != 1), 0)) {
        v6 = v5 == 0;
        if (((((uint8_t)v1 & 1) == 0) | v6) != 0) {
            return (v5 & 0xffffffffffffff00) | v6;
        }
        *(uint32_u *)local_7c = 0;
        if ((int8_t)v1 > -1 || self->f0x20_64 == 0) {
            *(v256_u *)local_78 = *(v256_u *)&a4->f0xa0_64;
        } else {
            v7 = (void *)sub_145f19960(((struct s_14503e770_3 *)(a4)));
            sub_14456a0f0(self, a2, a3, ((struct s_1407755c0_2 *)(local_78)), ((uint64_t)(v7)));
        }
        v8 = self->f0x4a_16;
        v9 = a3->f0x98_32;
        v10 = (struct s_1402b8560_1 *)a3->f0x90_64;
        local_88 = (uint64_t)local_7c;
        local_98 = (uint64_t)local_78;
        local_90 = (((uint8_t)v8 & 0x40) == 0 ? (uint32_t)(((uint32_t)v8 & 0xc) == 4) : 2) + ((uint64_t)(((uint32_t)v8 >> 7) & 1) << 3);
    } else {
        if (__builtin_expect(!!(v5 == 0), 1)) {
            return v5;
        }
        *(uint32_u *)local_7c = 0;
        *(v256_u *)local_78 = *(v256_u *)&a4->f0xa0_64;
        v11 = self->f0x4a_16;
        v9 = a3->f0x98_32;
        v10 = (struct s_1402b8560_1 *)a3->f0x90_64;
        local_88 = (uint64_t)local_7c;
        local_98 = (uint64_t)local_78;
        local_90 = (((uint8_t)v11 & 0x40) == 0 ? (uint32_t)(((uint32_t)v11 & 0xc) == 4) : 2) + ((uint64_t)(((uint32_t)v11 >> 7) & 1) << 3);
    }
    v12 = sub_145183eb0(self, a2, v10, v9, local_98, local_90, local_88);
    if ((uint8_t)v12 != 0) {
        v13 = a3->f0x98_f32;
        if (__builtin_expect(!!(f32_lessgreater(v13, 0.0f) || f32_unordered(v13, 0.0f) || (*(uint8_t *)local_7c & 0x10) != 0), 0)) {
            sub_1402b9880(self, a2);
            v12 = (uint32_t)v12;
        }
    }
    if ((*(uint8_t *)(*(uint64_u *)self->f0xb0_64 + 15) & 0x10) == 0 && (*(uint32_u *)local_7c & 7) == 3) {
        *(uint64_u *)local_58 = a4->f0xa0_64;
        *(uint32_u *)&local_58[8] = a4->f0xa8_32;
        v14 = a4->f0xac_f32;
        *(uint64_u *)&local_58[16] = a4->f0xb0_64;
        *(uint32_u *)&local_58[24] = a4->f0xb8_32;
        v15 = a4->f0xbc_f32;
        *(float_u *)&local_58[12] = f32_round_floor(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v14 < 0.0f), 0xbf000000, 0x3f000000)) + v14);
        *(float_u *)&local_58[28] = f32_round_floor(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v15 < 0.0f), 0xbf000000, 0x3f000000)) + v15);
        sub_145183ac0(((char *)((void *)self)) + 176, ((struct s_140184d90_1 *)(local_58)));
        v12 = (uint32_t)v12;
    }
    v16 = (void *)self->f0x98_64;
    v17 = ((uint8_t)v12 ^ 1) | (v16 == NULL);
    if (v17 != 0) {
        return (v12 & 0xffffffffffffff00) | v17;
    }
    v5 = VCALL(v16, 3)(v16, a2, ((char *)((void *)self)) + 112);
    return v5;
}

void class_146632880__vf13(struct class_146632880 *self, void *a2, struct s_1402b8970_0 *a3, int8_t a4)
{
    void *v1, *v3;
    uint8_t v2;
    uint64_t local_80;
    uint64_t local_78;

    if (__builtin_expect(!!(self->f0xb0_64 == (uint64_t)&g_146d328f8), 0)) {
        v1 = ((char *)(a2)) + 192;
        v2 = (uint8_t)sub_1453920c0(((struct s_140185bc0_1 *)(v1)), ((struct s_140185bc0_1 *)(&g_149e305c0))) ^ 1;
        if (__builtin_expect(!!(a4 < 0), 0)) {
            sub_145f19a30(a2, (uint8_t)a4, &local_78);
            sub_14456a630(a3, &local_80, &local_78, v1, (uint32_t)v2 | 0x10);
            sub_1402b83c0(((char *)((void *)self)) + 176, &local_80);
            v3 = (void *)local_80;
        } else {
            sub_1402b8390(a3, &local_78, ((struct s_14012ea30_0 *)(((char *)(a2)) + 160)), v1, v2);
            sub_1402b83c0(((char *)((void *)self)) + 176, &local_78);
            v3 = (void *)local_78;
        }
        if ((void *)v3 != &g_146d328f8) {
            sub_1402b8320(((struct s_1402b8320_0 *)(*(uint64_u *)v3)));
        }
    } else {
        if (__builtin_expect(!!(a4 < 0), 0)) {
            sub_145f19a30(a2, (uint8_t)a4, &local_78);
            sub_144557630(((char *)((void *)self)) + 176, &local_78);
        } else {
            sub_145183ac0(((char *)((void *)self)) + 176, ((struct s_140184d90_1 *)(((char *)(a2)) + 160)));
        }
        if ((a4 & 2) != 0) {
            sub_1402b82c0(((char *)((void *)self)) + 176, ((struct s_140185bc0_1 *)(((char *)(a2)) + 192))); return;
        }
    }
    return;
}

void sub_145183ac0(void *a1, struct s_145183ac0_1 *a2)
{
    void *v1, *v7;
    struct s_145183ac0_32 *v2;
    uint8_t v3, v6;
    v256_t v4;
    uint128_t v5;
    uint8_t local_48[32];
    uint128_t local_28;

    v1 = *(ptr_u *)a1;
    v2 = ((struct s_1400f62e0_34 *)(*(ptr_u *)v1));
    v3 = v2->f0xf_8;
    if (__builtin_expect(!!((v3 & 0x10) != 0), 0)) {
        v4 = *(v256_u *)a2;
        v5 = *(uint128_t *)&g_149e305b0;
        *(v256_u *)local_48 = v4;
        local_28 = u128(0x3f800000, 0x0);
        if (eq1_256(or256(xor256(v4, *(v256_u *)&g_149e30590), xor256(zext256_128(v5), v256(0x0, 0x0, 0x3f800000, 0x0))), v256(0, 0, 0, 0))) {
            return;
        }
        sub_1402b84e0(v1, (uint32_t)v3 & 0xffffffef);
        v2 = ((struct s_1400f62e0_34 *)(*(ptr_u *)*(uint64_u *)a1));
        v6 = v2->f0xf_8;
    } else {
        v6 = v3;
    }
    v7 = ((char *)((void *)v2)) + ((uint32_t)*(uint8_t *)(g_146631d34 + (uint64_t)(v6 & 0xf) * 5) << 4);
    *(uint32_u *)(((char *)(v7)) + 16) = a2->f0x0_32;
    *(uint32_u *)(((char *)(v7)) + 20) = a2->f0x4_32;
    *(uint32_u *)(((char *)(v7)) + 24) = a2->f0x8_32;
    *(uint32_u *)(((char *)(v7)) + 28) = a2->f0xc_32;
    *(uint32_u *)(((char *)(v7)) + 32) = a2->f0x10_32;
    *(uint32_u *)(((char *)(v7)) + 36) = a2->f0x14_32;
    *(uint32_u *)(((char *)(v7)) + 40) = a2->f0x18_32;
    *(uint32_u *)(((char *)(v7)) + 44) = a2->f0x1c_32;
    return;
}

void sub_145183bd0(struct s_145183bd0_0 *a1, uint64_t a2, void *a3, uint32_t a4)
{
    struct s_145183bd0_32 *v1, *v6;
    void *v2, *v3, *v5;
    v256_t v4;
    uint64_t v7;
    uint8_t local_68[48];

    v1 = (struct s_145183bd0_32 *)a1->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)sub_14503e0d0(((void *)(v1->f0x28_64)));
    if (__builtin_expect(!!((int8_t)a4 < 0), 0)) {
        v3 = ((char *)(a3)) + 16;
        v4 = *(v256_u *)v3;
        *(v256_u *)&local_68[16] = *(v256_u *)(((char *)(a3)) + 32);
        *(v256_u *)local_68 = v4;
        sub_140624470(v3, local_68, ((char *)(v2)) + 16);
    } else {
        v5 = ((char *)(a3)) + 160;
        sub_14511e990(((struct s_140185980_3 *)(v5)), ((struct s_14455fc50_35 *)(sub_144e3bfa0(v2))));
    }
    v6 = (struct s_145183bd0_32 *)a1->f0x40_64;
    v7 = *(uint64_u *)(v6->f0x0_64 + 32);
    if (v7 != (uint64_t)class_146632810__vf4) {
        if (v7 != (uint64_t)class_146632990__vf4) {
            ((fn_t)v7)(v6, a2, v2, a3, a4);
        } else {
            class_146632990__vf4((struct class_146632990 *)v6, ((void *)(a2)), v2, ((struct s_14503e770_3 *)(a3)), a4);
        }
    } else {
        class_146632810__vf4((struct class_146632810 *)v6, ((void *)(a2)), v2, ((struct s_14503e770_3 *)(a3)), a4);
    }
    return;
}

uint128_t sub_145183cc0(void *a1, struct s_145183cc0_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;

    if (__builtin_expect(!!(*(int32_u *)&g_149e30480 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149e30480);
        if (*(uint32_u *)&g_149e30480 == -1) {
            *(uint64_u *)&g_149e30470 = 0;
            *(uint64_u *)(((char *)((void *)&g_149e30470)) + 8) = 0xffffffff00000000;
            sub_1455db934(&g_149e30480);
        }
    }
    v1 = *(uint128_t *)&g_149e30470;
    v2 = *(uint128_t *)a3;
    v3 = a2->f0x0_32;
    v4 = a2->f0x30_32;
    v5 = *(uint128_t *)(((char *)(a3)) + 16);
    v6 = a2->f0x4_32;
    v7 = *(uint128_t *)(((char *)(a3)) + 32);
    v8 = a2->f0x10_32;
    v9 = a2->f0x20_32;
    v10 = a2->f0x34_32;
    v11 = a2->f0x14_32;
    v12 = a2->f0x24_32;
    v13 = a2->f0x28_32;
    v14 = a2->f0x38_32;
    v15 = a2->f0x8_32;
    v16 = a2->f0x18_32;
    v17 = v1 & *(uint128_u *)&a2->f0x10_32;
    v18 = v1 & *(uint128_u *)&a2->f0x20_32;
    v19 = v_fmuladd32x4(v7, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v2, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v1 & *(uint128_u *)&a2->f0x30_32)));
    *(uint128_t *)a1 = v_fmuladd32x4(v7, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v2, v_shuffle32x4(v3, v3, 0, 0, 0, 0), v1 & *(uint128_u *)a2)));
    *(uint128_t *)(((char *)(a1)) + 16) = v_fmuladd32x4(v7, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v2, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v17)));
    *(uint128_t *)(((char *)(a1)) + 32) = v_fmuladd32x4(v7, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v2, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v18)));
    *(uint128_t *)(((char *)(a1)) + 48) = v19;
    return v7;
}

int8_t sub_145183eb0(struct class_146632a00 *a1, struct s_145183eb0_1 *a2, struct s_1402b8560_1 *a3, uint128_t a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    void *v1;
    uint32_t v2, v5, v7, v8;
    struct s_145184730_2 *v3;
    uint64_t v4, v9, v16;
    uint8_t v6, v19;
    struct s_1402b8560_0 *v10;
    struct class_146632a00 *v11;
    struct s_145183eb0_32 *v12, *v13, *v24;
    struct class_14663bde0 *v14;
    struct s_145183eb0_33 *v15, *v18, *v22;
    struct class_14663bde0 *v17;
    struct class_14663bde0 *v20;
    struct class_1466320f8 *v21, *v23;
    uint8_t local_14c[20];
    uint8_t local_138[144];
    uint8_t local_a8[80];

    v1 = (void *)a7;
    v2 = a6;
    v3 = (struct s_145184730_2 *)a5;
    v4 = ((uint64_t)(sub_145184310(a2)));
    *(uint32_u *)&local_138[8] = 1;
    v5 = a1->f0xd4_32;
    *(ptr_u *)local_138 = (void *)&g_1466320f8;
    *(ptr_u *)&local_14c[4] = a1;
    v6 = v2 << 6;
    v7 = (uint32_t)sub_145184730(a1, ((struct s_1400095a0_32 *)(a3)), v3, v5, ((uint64_t)(local_a8)), ((uint64_t)(local_138)), (uint32_t)a4);
    v8 = v6 | v7;
    *(uint32_u *)&local_14c[16] = v7;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        *(uint32_u *)v1 = v8;
    }
    v9 = *(uint64_u *)(a2->f0x0_64 + 232);
    if (v9 != (uint64_t)class_1466315c0__vf29) {
        v10 = (struct s_1402b8560_0 *)((fn_t)v9)(a2);
    } else {
        v10 = (struct s_1402b8560_0 *)a2->f0x240_64;
    }
    v11 = ((struct class_146632a00 *)(*(ptr_u *)&local_14c[4]));
    v12 = (struct s_145183eb0_32 *)v11->f0xc0_64;
    if (__builtin_expect(!!(v12 == NULL), 0)) {
        v13 = (struct s_145183eb0_32 *)sub_1402b8560(v10, a3, v5, v8, ((uint64_t)(local_a8)), v4);
    } else {
        if (__builtin_expect(!!((uint8_t)sub_145184320(v12, v5, v8, local_a8, v4) != 0), 1)) {
            return 0;
        }
        v13 = (struct s_145183eb0_32 *)sub_1402b8690(((struct class_146633f20 *)(v12->f0x10_64)), v5, v8, local_a8, v4);
    }
    if (__builtin_expect(!!(v13 == NULL), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(v13->f0x18_64 != 0), 1)) {
    } else {
        if (v11->f0xd0_8 == 1) {
            v14 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            *(uint32_u *)local_14c = 68;
            v15 = (struct s_145183eb0_33 *)v14->vt->vf14__purecall(v14, v11, 304, local_14c);
            v16 = VCALL(a2, 27)(a2);
            ((struct class_146631f60 *)((struct class_146631f60 *)v15))->ctor(((void *)(v13->f0x10_64)), v16, ((struct s_14012ea30_0 *)(a5)), (uint32_t)a4, v5, a6);
        } else {
            v17 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            *(uint32_u *)local_14c = 68;
            v15 = (struct s_145183eb0_33 *)v17->vt->vf14__purecall(v17, v11, 224, local_14c);
            ((struct class_146631ed0 *)((struct class_146631ed0 *)v15))->ctor(((void *)(v13->f0x10_64)), ((struct s_14012ea30_0 *)(a5)), a4, v5, a6);
        }
        v18 = (struct s_145183eb0_33 *)v13->f0x18_64;
        if (v18 != NULL) {
            sub_14503e5c0(((struct class_146568df0 *)(v18)));
        }
        v19 = *(uint8_t *)&local_14c[16] & 0x10;
        v13->f0x18_64 = (uint64_t)v15;
        if (v19 != 0) {
            v20 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            *(uint32_u *)local_14c = 2;
            v21 = (struct class_1466320f8 *)v20->vt->vf14__purecall(v20, v11, 144, local_14c);
            v21->f0x8_32 = 1;
            v21->vt = ((struct class_1466320f8_vtbl *)((void *)&g_1466320f8));
            *(uint128_t *)(((char *)((void *)v21)) + 16) = *(uint128_t *)&local_138[16];
            *(uint128_t *)(((char *)((void *)v21)) + 32) = *(uint128_t *)&local_138[32];
            v21->f0x34_32 = *(uint32_u *)&local_138[52];
            v21->f0x30_32 = *(uint32_u *)&local_138[48];
            v21->f0x3c_32 = *(uint32_u *)&local_138[60];
            v21->f0x38_32 = *(uint32_u *)&local_138[56];
            v21->f0x44_32 = *(uint32_u *)&local_138[68];
            v21->f0x40_32 = *(uint32_u *)&local_138[64];
            v21->f0x4c_32 = *(uint32_u *)&local_138[76];
            v21->f0x48_32 = *(uint32_u *)&local_138[72];
            v21->f0x54_32 = *(uint32_u *)&local_138[84];
            v21->f0x50_32 = *(uint32_u *)&local_138[80];
            v21->f0x5c_32 = *(uint32_u *)&local_138[92];
            v21->f0x58_32 = *(uint32_u *)&local_138[88];
            v21->f0x64_32 = *(uint32_u *)&local_138[100];
            v21->f0x60_32 = *(uint32_u *)&local_138[96];
            v21->f0x6c_32 = *(uint32_u *)&local_138[108];
            v21->f0x68_32 = *(uint32_u *)&local_138[104];
            v21->f0x74_32 = *(uint32_u *)&local_138[116];
            v21->f0x70_32 = *(uint32_u *)&local_138[112];
            v21->f0x78_32 = *(uint32_u *)&local_138[120];
            v21->f0x7c_32 = *(uint32_u *)&local_138[124];
            v21->f0x80_32 = *(uint32_u *)&local_138[128];
            v21->f0x84_32 = *(uint32_u *)&local_138[132];
            v21->f0x88_32 = *(uint32_u *)&local_138[136];
            v21->f0x8c_32 = *(uint32_u *)&local_138[140];
            v22 = (struct s_145183eb0_33 *)v13->f0x18_64;
            sub_14503e5b0(((struct class_146568df0 *)(v21)));
            v23 = (struct class_1466320f8 *)v22->f0x58_64;
            if (v23 != NULL) {
                sub_14503e5c0(((struct class_146568df0 *)(v23)));
            }
            v22->f0x58_64 = (uint64_t)v21;
            sub_14503e5c0(((struct class_146568df0 *)(v21)));
            v11 = ((struct class_146632a00 *)(*(ptr_u *)&local_14c[4]));
        }
    }
    v24 = (struct s_145183eb0_32 *)v11->f0xc0_64;
    if (v24 != NULL) {
        sub_1402b8500(v24);
    }
    v11->f0xc0_64 = (uint64_t)v13;
    return 1;
}

void *sub_145184310(void *a1)
{
    return ((char *)(a1)) + 100;
}

int8_t sub_145184320(struct s_145184320_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    struct s_145184320_33 *v1;
    struct s_145184320_32 *v2;
    float v3, v4, v5, v6, v8, v9, v11, v12, v14, v15, v17, v18, v20, v21, v23, v24, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v37, v38, v42, v43, v44, v47, v49, v50, v51, v52, v53, v54, v55,
        v56, v57, v58, v59, v61, v62, v63, v66, v67, v68, v69, v70, v71;
    bool v7, v10, v13, v16, v19, v22, v25, v36, v39, v41;
    uint32_t v40, v45;
    uint64_t v46, v48;
    uint8_t v60;
    uint128_t v64, v65;

    v1 = (struct s_145184320_33 *)a5;
    if (__builtin_expect(!!(a1->f0x22_16 != a3), 1)) {
        return 0;
    }
    v2 = (struct s_145184320_32 *)a1->f0x18_64;
    if (__builtin_expect(!!(v2->f0x84_32 != a2), 1)) {
        return 0;
    }
    if ((int16_t)a3 < 0) {
        return 1;
    }
    if (__builtin_expect(!!(((uint8_t)a3 & 0x10) != 0), 0)) {
        v3 = *(float_u *)a4;
        v4 = a1->f0x28_f32;
        if (v3 != v4) {
            return 0;
        }
        v5 = *(float_u *)(((char *)(a4)) + 4);
        v6 = a1->f0x2c_f32;
        v7 = f32_unordered(v5, v6);
        if (f32_lessgreater(v5, v6) || v7) {
            return 0;
        }
        v8 = *(float_u *)(((char *)(a4)) + 8);
        v9 = a1->f0x30_f32;
        v10 = f32_unordered(v8, v9);
        if (f32_lessgreater(v8, v9) || v10) {
            return 0;
        }
        v11 = *(float_u *)(((char *)(a4)) + 12);
        v12 = a1->f0x34_f32;
        v13 = f32_unordered(v11, v12);
        if (f32_lessgreater(v11, v12) || v13) {
            return 0;
        }
        v14 = *(float_u *)(((char *)(a4)) + 16);
        v15 = a1->f0x38_f32;
        v16 = f32_unordered(v14, v15);
        if (f32_lessgreater(v14, v15) || v16) {
            return 0;
        }
        v17 = *(float_u *)(((char *)(a4)) + 20);
        v18 = a1->f0x3c_f32;
        v19 = f32_unordered(v17, v18);
        if (f32_lessgreater(v17, v18) || v19) {
            return 0;
        }
        v20 = *(float_u *)(((char *)(a4)) + 24);
        v21 = a1->f0x40_f32;
        v22 = f32_unordered(v20, v21);
        if (f32_lessgreater(v20, v21) || v22) {
            return 0;
        }
        v23 = *(float_u *)(((char *)(a4)) + 28);
        v24 = a1->f0x44_f32;
        v25 = f32_unordered(v23, v24);
        if (f32_lessgreater(v23, v24) || v25) {
            return 0;
        }
        v26 = v1->f0x30_f32;
        v27 = a1->f0x48_f32;
        v28 = *(float_u *)(((char *)(a4)) + 32);
        if (v26 * v27 > v28) {
            return 0;
        }
        v29 = v1->f0x34_f32;
        if (v28 > v29 * v27) {
            return 0;
        }
        v30 = a1->f0x4c_f32;
        v31 = *(float_u *)(((char *)(a4)) + 36);
        if (v26 * v30 > v31 || v31 > v29 * v30) {
            return 0;
        }
        v32 = a1->f0x50_f32;
        v33 = *(float_u *)(((char *)(a4)) + 40);
        if (v26 * v32 > v33) {
            return 0;
        }
        if (v33 > v29 * v32) {
            return 0;
        }
        v34 = *(float_u *)(((char *)(a4)) + 44);
        v35 = a1->f0x54_f32;
        v36 = f32_unordered(v34, v35);
        if (f32_lessgreater(v34, v35) || v36) {
            return 0;
        }
        v37 = *(float_u *)(((char *)(a4)) + 48);
        v38 = a1->f0x58_f32;
        v39 = f32_unordered(v37, v38);
        if (f32_lessgreater(v37, v38) || v39) {
            return 0;
        }
    } else {
        v40 = v1->f0x14_32;
        v41 = (a3 & 0xc0) == 64;
        if (v41) {
            v42 = as_f32(v40);
        } else {
            v42 = as_f32(v1->f0x1c_32);
        }
        v43 = v1->f0x10_f32;
        if (v41) {
            v44 = v43;
        } else {
            v44 = v1->f0x18_f32;
        }
        v45 = a3 & 7;
        if (!(v45 != 1)) {
            v67 = a1->f0x28_f32;
            v68 = *(float_u *)a4;
            if (v67 * v44 > v68 || v68 > v67 * v42) {
                return 0;
            }
        } else {
            if (__builtin_expect(!!(v45 != 2), 1)) {
                if (v45 != 3) {
                    v46 = a1->f0x20_16;
                    v47 = v1->f0x3c_f32;
                    v48 = v46 << 2;
                    v49 = *(float_u *)(((char *)((void *)a1)) + v48 + 36);
                    v50 = *(float_u *)(((char *)(a4)) + v48 - 4);
                    if ((1.0f - v47) * v49 > v50 || v50 > (v47 + 1.0f) * v49) {
                        return 0;
                    }
                    return 1;
                }
                v51 = v1->f0x28_f32;
                v53 = *(float_u *)a4;
                v52 = a1->f0x28_f32;
                if (v51 * v52 > v53) {
                    return 0;
                }
                v54 = v1->f0x2c_f32;
                if (v53 > v54 * v52) {
                    return 0;
                }
                v55 = a1->f0x2c_f32;
                v56 = *(float_u *)(((char *)(a4)) + 4);
                if (v51 * v55 > v56 || v56 > v54 * v55) {
                    return 0;
                }
                v57 = a1->f0x30_f32;
                v58 = *(float_u *)(((char *)(a4)) + 8);
                if (v51 * v57 > v58) {
                    return 0;
                }
                v59 = v54 * v57;
                v60 = 0;
                goto L_b15;
            }
            v44 = v1->f0x20_f32;
            v42 = as_f32(v1->f0x24_32);
            v61 = *(float_u *)a4;
            if (((uint8_t)a3 & 0x20) == 0) {
                v62 = a1->f0x28_f32;
            } else {
                v63 = a1->f0x30_f32;
                v62 = a1->f0x28_f32;
                v64 = *(uint32_u *)(((char *)(a4)) + 8);
                v65 = (uint128_t)as_u32(v61 * a1->f0x2c_f32);
                v66 = v62 * *(float_u *)(((char *)(a4)) + 4);
                if (((uint8_t)((uint32_t)v_fcmp_ugt32x4(v65, (uint128_t)as_u32(v66 * 1.001f)) | (uint32_t)v_fcmp_ugt32x4((uint128_t)as_u32(v66 * 0.999f), v65) | ((uint32_t)v_fcmp_ugt32x4(insert128(0x3f7fbe77, as_u32(0.999f * v63), 0, 32), v64) | (uint32_t)v_fcmp_ugt32x4(v64, insert128(0x3f8020c5, as_u32(1.001f * v63), 0, 32)))) & 1) == 0) {
                    v44 = v43;
                    v42 = as_f32(v40);
                }
            }
            if (v62 * v44 > v61) {
                return 0;
            }
            if (v61 > v62 * v42) {
                return 0;
            }
        }
        v69 = a1->f0x2c_f32;
        v70 = *(float_u *)(((char *)(a4)) + 4);
        if (v69 * v44 > v70) {
            return 0;
        }
        if (v70 > v69 * v42) {
            return 0;
        }
        v71 = a1->f0x30_f32;
        v58 = *(float_u *)(((char *)(a4)) + 8);
        if (v71 * v44 > v58) {
            return 0;
        }
        v59 = v71 * v42;
        v60 = 0;
    L_b15:
        if (v58 > v59) {
            return v60;
        }
    }
    v46 = a1->f0x20_16;
    v47 = v1->f0x3c_f32;
    v48 = v46 << 2;
    v49 = *(float_u *)(((char *)((void *)a1)) + v48 + 36);
    v50 = *(float_u *)(((char *)(a4)) + v48 - 4);
    if (!((1.0f - v47) * v49 > v50) && !(v50 > (v47 + 1.0f) * v49)) {
        return 1;
    }
    return 0;
}

int32_t sub_145184730(struct class_146632a00 *a1, struct s_145184730_1 *a2, struct s_145184730_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    struct s_1402b9e00_2 *v1;
    struct class_146632a00 *v2, *v6, *v8;
    uint64_t v3, v27, v31, v32;
    void *v4, *v11, *v15, *v16, *v17, *v18, *v19, *v20;
    struct s_145184730_34 *v5;
    struct s_145184730_35 *v7;
    struct s_145184730_36 *v9;
    struct s_145184730_37 *v10;
    uint128_t v12;
    struct s_145184730_38 *v13;
    struct s_145184730_39 *v14;
    uint32_t v21, v22, v23, v25, v26, v28, v29, v34, v35, v36, v37, v38;
    struct s_145184730_40 *v24;
    struct s_14503e5c0_0 *v30;
    struct s_14503e5c0_0 *v33;
    uint64_t local_90;
    uint8_t local_88[40];

    v1 = (struct s_1402b9e00_2 *)a5;
    if (__builtin_expect(!!((int8_t)a1->f0x4a_8 < 0), 0)) {
        if (a1->f0x28_64 != 0) {
            v2 = a1;
        } else {
            v2 = (struct class_146632a00 *)a1->f0x30_64;
        }
        sub_14538eaf0(((struct s_140185980_3 *)(local_88)));
        while (v2 != NULL) {
            v3 = ((uint64_t)(sub_14503e0d0(((void *)(v2->f0x28_64)))));
            v4 = (void *)(v3 + 64);
            local_90 = v3;
            v5 = (struct s_145184730_34 *)sub_14503e140(((struct s_140d46430_0 *)(v4)), 8);
            if (v5 == NULL) {
                v6 = NULL;
            } else {
                v7 = (struct s_145184730_35 *)v5->f0x8_64;
                if (v7 == NULL) {
                    v6 = NULL;
                } else {
                    v8 = (struct class_146632a00 *)v7->f0x28_64;
                    v6 = (uint64_t)v8 != 2989 ? v8 : NULL;
                }
            }
            v9 = (struct s_145184730_36 *)sub_14503e140(((struct s_140d46430_0 *)(v4)), 2);
            if (__builtin_expect(!!(v9 != NULL), 0)) {
                v10 = (struct s_145184730_37 *)a6;
                v11 = (void *)local_90;
                *(uint128_t *)(((char *)((void *)v10)) + 16) = *(uint128_t *)(v9->f0x8_64 + 16);
                v12 = *(uint128_t *)&local_88[16];
                *(v256_u *)(((char *)((void *)v10)) + 32) = concat256_128(*(uint128_u *)local_88, *(uint128_t *)(((char *)(v11)) + 112));
                *(uint128_t *)(((char *)((void *)v10)) + 64) = v12;
                v13 = (struct s_145184730_38 *)sub_144e3bfa0(v11);
                v10->f0x50_32 = v13->f0x0_32;
                v10->f0x54_32 = v13->f0x4_32;
                v10->f0x58_32 = v13->f0x8_32;
                v10->f0x5c_32 = v13->f0xc_32;
                v10->f0x60_32 = v13->f0x10_32;
                v10->f0x64_32 = v13->f0x14_32;
                v10->f0x68_32 = v13->f0x18_32;
                v10->f0x6c_32 = v13->f0x1c_32;
                v10->f0x70_32 = a3->f0x0_32;
                v10->f0x74_32 = a3->f0x4_32;
                v10->f0x78_32 = a3->f0x8_32;
                v10->f0x7c_32 = a3->f0xc_32;
                v10->f0x80_32 = a3->f0x10_32;
                v10->f0x84_32 = a3->f0x14_32;
                v10->f0x88_32 = a3->f0x18_32;
                v10->f0x8c_32 = a3->f0x1c_32;
                v14 = (struct s_145184730_39 *)sub_14503e140(((struct s_140d46430_0 *)(v4)), 10);
                if (__builtin_expect(!!(v14 == NULL), 0)) {
                    v15 = (void *)local_90;
                    v16 = ((char *)(v15)) + 124;
                    v17 = ((char *)(v15)) + 120;
                    v18 = ((char *)(v15)) + 116;
                    v19 = ((char *)(v15)) + 112;
                } else {
                    v20 = (void *)v14->f0x8_64;
                    v16 = ((char *)(v20)) + 28;
                    v17 = ((char *)(v20)) + 24;
                    v18 = ((char *)(v20)) + 20;
                    v19 = ((char *)(v20)) + 16;
                }
                v21 = *(uint32_u *)v16;
                v22 = *(uint32_u *)v17;
                v23 = *(uint32_u *)v18;
                v24 = (struct s_145184730_40 *)a6;
                v24->f0x20_32 = *(uint32_u *)v19;
                v24->f0x24_32 = v23;
                v24->f0x28_32 = v22;
                v24->f0x2c_32 = v21;
                sub_14456a590(v24, v1);
                v25 = 17;
                v26 = v25;
                goto L_b4;
            }
            sub_14503e1d0(local_88, ((struct s_140184d90_1 *)(sub_144e3bfa0(((void *)(local_90))))));
            if (v6 != NULL) {
                v2 = v6;
            } else {
                v2 = (struct class_146632a00 *)v2->f0x30_64;
            }
        }
    }
    v27 = sub_145184ab0(((struct s_140014c50_0 *)(a3)), v1, 0);
    v28 = *(uint32_u *)(a2->f0x28_64 + (uint64_t)a4 * 20 + 12);
    if (__builtin_expect(!!(v28 != 0), 0)) {
        *(uint128_u *)&local_88[24] = 0;
        sub_1402b8a20(((struct s_1402b8a20_0 *)(a2)), v28, ((struct s_1402b8a20_2 *)(local_88)), 0.0);
        v29 = *(uint32_u *)&local_88[8];
        v30 = ((struct class_146568df0 *)(*(ptr_u *)&local_88[32]));
        v31 = v29 & 1;
        v32 = (uint32_t)(((uint8_t)v29 & 6) == 0) << 5;
        if (v30 != NULL) {
            sub_14503e5c0(v30);
        }
        v33 = ((struct class_146568df0 *)(*(ptr_u *)&local_88[24]));
        if (v33 != NULL) {
            sub_14503e5c0(v33);
        }
        v34 = v32 + v31 + 2;
        if ((uint8_t)v27 != 0) {
            v26 = v34;
        } else {
            v35 = v34 | 0x8000;
            v26 = v35;
        }
    } else if ((uint8_t)v27 == 0) {
        v26 = 0x8001;
    } else {
        v36 = 1;
        v26 = v36;
    }
L_b4:
    v37 = a7;
    if (a1->f0x28_64 == 0) {
        a1 = (struct class_146632a00 *)a1->f0x30_64;
    }
    v38 = *(uint8_t *)(*(uint64_u *)(((char *)(sub_14503e0d0(((void *)(a1->f0x28_64))))) + 144) + 128) == 0 ? v26 : v26 | 0x100;
    *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)(uint32_t)sub_145184a90((uint8_t)v38) << 2) - 4) = v37;
    return v38;
}

int32_t sub_145184a90(uint8_t a1)
{
    return (a1 & 0x10) == 0 ? (uint32_t)4 : 17;
}

int8_t sub_145184ab0(struct s_145184ab0_0 *a1, struct s_1402b9e00_2 *a2, struct s_1402b9e00_3 *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v17;
    uint64_t v2, v18;
    uint8_t v14;
    int32_t v15;
    uint128_t local_88;
    uint128_t local_78;

    if (__builtin_expect(!!(a3 != NULL), 0)) {
        v1 = a1->f0x0_64;
        local_88 = a1->f0x10_64;
        local_78 = v1;
        v2 = sub_1402b9e00(&local_78, &local_88, a2, a3);
    } else {
        v3 = *(uint128_t *)a1;
        v4 = *(uint128_t *)&a1->f0x10_64;
        v5 = v_shuffle32x4(v3, v4, 0, 0, 4, 4);
        v6 = v_shuffle32x4(v3, v4, 1, 1, 5, 5);
        v7 = v_fmul32x4(v6, v5);
        v8 = v_fmuladd32x4(v4, v4, v_fmul32x4(v3, v3));
        v9 = v_fmul32x4(v_fsub32x4(v6, v5), v_shuffle32x4(v4, v3, 0, 0, 4, 4));
        v10 = rsqrtps(v8);
        if (__builtin_expect(!!(*(int32_u *)&g_149e30460 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_149e30460);
            if (*(uint32_u *)&g_149e30460 == -1) {
                *(uint64_u *)&g_149e30450 = 0x7fffffff7fffffff;
                *(uint64_u *)(((char *)((void *)&g_149e30450)) + 8) = 0x7fffffff7fffffff;
                sub_1455db934(&g_149e30460);
            }
        }
        v11 = (uint32_t)v10;
        v12 = v_fmul32x4(v_shuffle32x4(v_fsub32x4(v_shuffle32x4(v9, v9, 2, 2, 6, 6), v9) & *(uint128_u *)&g_149e30450, v_fadd32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), v7), 0, 4, 1, 5), v_shuffle32x4(v11, v11, 0, 0, 0, 0));
        if (__builtin_expect(!!(*(int32_u *)&g_149e304e0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_149e304e0);
            if (*(uint32_u *)&g_149e304e0 == -1) {
                *(uint128_t *)&g_149e304d0 = 0;
                sub_1455db934(&g_149e304e0);
            }
        }
        v13 = v_shuffle32x4(v12, v12, 3, 3, 4, 7);
        v14 = movemask32x4(v_fcmp_oeq32x4(v_shuffle32x4(v8, v12, 0, 1, 4, 4), *(uint128_u *)&g_149e304d0));
        if (*(int32_u *)&g_149e30560 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_149e30560);
            if (*(uint32_u *)&g_149e30560 == -1) {
                *(uint64_u *)&g_149e30550 = 0xffffffff;
                *(uint64_u *)(((char *)((void *)&g_149e30550)) + 8) = 0;
                sub_1455db934(&g_149e30560);
            }
        }
        v15 = *(uint32_u *)&g_149e304e0;
        v16 = rcpps(v_shuffle32x4(v_fsub32x4(v12, v13 & *(uint128_u *)&g_149e30550), v10, 0, 2, 4, 5));
        v17 = v_fmuladd32x4(v16, v12, 0x3f80000000000000);
        if (__builtin_expect(!!(v15 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_149e304e0);
            if (*(uint32_u *)&g_149e304e0 != -1) {
                v18 = __clobbered_rax;
            } else {
                *(uint128_t *)&g_149e304d0 = 0;
                ((uint64_t (*)(FD_ANYARGS))sub_1455db934)(&g_149e304e0,   &v18);
            }
        } else {
            v18 = (uint32_t)v15;
        }
        *(uint128_t *)a2 = v_shuffle32x4(v16, v_select32x4(v_fcmp_ole32x4(*(uint128_t *)&g_149e304d0, v13), v_shuffle32x4(v17, v17, 1, 1, 3, 3), v17), 2, 3, 4, 4);
        v2 = (v18 & 0xffffffffffffff00) | (uint8_t)(v14 == 0);
    }
    return v2;
}

int32_t sub_145184d90(struct s_145184d90_0 *a1, struct s_145184d90_1 *a2, struct s_145184d90_2 *a3, void *a4, uint64_t a5)
{
    struct s_145184d90_32 *v1;
    struct s_145184d90_34 *v2;
    struct s_145184d90_35 *v3;
    struct s_145184d90_0 *v4;
    uint16_t v5;
    v256_t v6;
    uint128_t v7, v8, v23, v24, v25;
    float v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v26;
    uint64_t v19;
    struct s_145184d90_33 *v20;
    struct s_1402ba3f0_2 *v21;
    struct s_145183cc0_1 *v22;
    uint64_t local_180;
    uint8_t local_178[16];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[64];
    uint8_t local_f8[48];

    v1 = (struct s_145184d90_32 *)sub_14503e0d0(((void *)(a1->f0x28_64)));
    v2 = (struct s_145184d90_34 *)sub_14503e0d0(((void *)(*(uint64_u *)(a1->f0x40_64 + 40))));
    v3 = (struct s_145184d90_35 *)a1->f0x20_64;
    if (__builtin_expect(!!(v3 != NULL), 1)) {
        if (__builtin_expect(!!((v2->f0xb_8 & 2) == 0), 1)) {
            v4 = a1;
            do {
                v5 = *(uint16_u *)(((char *)(sub_14503e0d0(((void *)(v4->f0x28_64))))) + 10);
                v4 = (struct s_145184d90_0 *)v4->f0x30_64;
            } while (v4 != NULL && ((uint32_t)v5 & 0x200) == 0);
            if (__builtin_expect(!!(!((v5 >> 9) & 1)), 1)) {
                *(v256_u *)local_138 = *(v256_u *)a4;
                v6 = *(v256_u *)sub_144e3bfa0(v2);
                v7 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                local_158 = extract128_256(v6, 128);
                local_148 = trunc128_256(v6);
                local_168 = v7;
                sub_145183200(&local_148, &local_158, local_f8, &local_168);
                v9 = *(float_u *)&local_f8[12];
                v8 = *(uint128_t *)local_f8;
                *(uint128_t *)a2 = v8;
                v10 = v1->f0x74_f32;
                if (!(v9 >= v10)) {
                    return 1;
                }
                v11 = v1->f0x7c_f32;
                v12 = as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 3, 3));
                if (!(v11 >= v12)) {
                    return 1;
                }
                v13 = v1->f0x78_f32;
                if (!(v13 >= as_f32((uint32_t)v8))) {
                    return 1;
                }
                v14 = v1->f0x70_f32;
                v15 = as_f32((uint32_t)v_shuffle64x2(v8, v8, 1, 2));
                if (!(v15 >= v14)) {
                    return 1;
                }
                v16 = as_f32((uint32_t)sub_145389d90(8.0f));
                v17 = f32_round_floor(f32_min_x86(v10, v12) - v16);
                v18 = f32_round_floor(f32_min_x86(v14, as_f32((uint32_t)v8)) - v16);
                a3->f0x0_f32 = f32_round_ceil(v16 + f32_max_x86(v15, v13)) - v18;
                a3->f0x4_64 = 0;
                a3->f0xc_f32 = v18;
                a3->f0x10_32 = 0;
                a3->f0x14_f32 = f32_round_ceil(v16 + f32_max_x86(v9, v11)) - v17;
                a3->f0x18_32 = 0;
                a3->f0x1c_f32 = v17;
                sub_14503e1d0(a3, ((struct s_140184d90_1 *)(local_138)));
                return 2;
            }
            v3 = (struct s_145184d90_35 *)a1->f0x20_64;
        }
        *(v256_u *)local_f8 = v256(0, 0, 0, 0);
        *(v256_u *)local_138 = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_138 = 0x3f800000;
        *(uint32_u *)&local_138[20] = 0x3f800000;
        *(uint32_u *)&local_138[40] = 0x3f800000;
        *(uint32_u *)&local_138[60] = 0x3f800000;
        *(v256_u *)&local_f8[16] = v256(0, 0, 0, 0);
        *(uint32_u *)local_f8 = 0x3f800000;
        *(uint32_u *)&local_f8[20] = 0x3f800000;
        *(uint32_u *)&local_f8[40] = 0x3f800000;
        v19 = ((uint64_t)(sub_14503e0d0(((void *)(v3->f0x28_64)))));
        local_180 = v19 + 160;
        v20 = (struct s_145184d90_33 *)a1->f0x40_64;
        sub_141a43260(v20, local_f8, local_138);
        v21 = (struct s_1402ba3f0_2 *)local_180;
        sub_1402ba3f0(local_178, ((struct s_14029a420_1 *)(local_138)), v21, local_f8, ((uint64_t)(((char *)((void *)v2)) + 112)), 0);
        v22 = (struct s_145183cc0_1 *)a5;
        *(uint128_t *)a2 = *(uint128_t *)local_178;
        sub_1402ba3f0(local_178, v22, v21, a4, ((uint64_t)(((char *)((void *)v1)) + 112)), 0);
        v23 = v_fmin_x86_32x4((uint128_t)*(uint64_u *)local_178, (uint128_t)a2->f0x0_64);
        v24 = v_fmax_x86_32x4((uint128_t)a2->f0x8_64, (uint128_t)*(uint64_u *)&local_178[8]);
        *(uint128_t *)a2 = insert128(v23, (uint64_t)v24, 64, 64);
        v25 = v_fround_rdn32x4(v_fadd32x4(v23, u128(0xc1000000c1000000, 0xc1000000c1000000)));
        v26 = as_f32((uint32_t)v_shuffle32x4(v25, v25, 1, 1, 3, 3));
        a3->f0x0_f32 = f32_round_ceil(as_f32((uint32_t)v24) + 8.0f) - as_f32((uint32_t)v25);
        a3->f0x4_64 = 0;
        a3->f0x10_32 = 0;
        a3->f0xc_32 = v25;
        a3->f0x14_f32 = f32_round_ceil(as_f32((uint32_t)v_shuffle32x4(v24, v24, 1, 1, 3, 3)) + 8.0f) - v26;
        a3->f0x18_32 = 0;
        a3->f0x1c_f32 = v26;
        return 2;
    }
    return 0;
}

void class_146632900__vf4(struct class_146632900 *self, void *a2, void *a3, struct s_145185860_1 *a4, uint32_t a5)
{
    uint32_t v1, v12, v14, v22, v23, v31, v36, v40, v43, v46, v48;
    uint64_t v2, v4, v37, v41, v42, v51, v52, v54, v68;
    struct s_1402b8970_0 *v3;
    struct s_145185150_32 *v5;
    struct s_145185150_33 *v6;
    bool v7, v21, v27, v30;
    struct s_145185150_34 *v8, *v35;
    uint8_t v9, v24, v33;
    void *v10, *v11, *v13, *v32, *v34, *v44, *v45, *v50, *v55, *v65, *v67, *v69;
    uint128_t v15;
    float v16, v17, v18, v19, v20, v25, v26, v28, v29, v47, v49;
    struct s_145183cc0_1 *v38;
    struct s_145185150_39 *v39;
    struct s_1402b8560_0 *v53;
    struct s_145184320_0 *v56;
    struct s_145185150_35 *v57;
    struct s_1402b8500_0 *v58;
    struct class_146631ed0 *v59, *v61, *v63, *v66;
    struct class_14663bde0 *v60;
    struct s_145185150_37 *v62, *v64;
    uint32_t local_11c;
    uint8_t local_118[32];
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint8_t local_e8[32];
    uint8_t local_c8[64];
    uint64_t local_70;

    v1 = a5;
    *(uint128_t *)local_118 = *(uint128_t *)a4;
    sub_145182750(((struct class_146634390 *)(self)), a2, ((struct s_145182060_33 *)(a3)), ((struct s_14503e770_3 *)(a4)), ((uint64_t)(local_118)), v1 | 0x20);
    *(uint128_t *)(((char *)((void *)self)) + 96) = *(uint128_t *)(((char *)(a3)) + 128);
    self->f0x4b_8 = self->f0x4b_8 & 0xfb;
    v2 = *(uint64_u *)(*(uint64_u *)a2 + 256);
    if (__builtin_expect(!!(v2 != (uint64_t)class_1466315c0__vf32), 0)) {
        v3 = (struct s_1402b8970_0 *)((fn_t)v2)(a2);
    } else {
        v3 = ((struct class_146631d80 *)(((char *)(a2)) + 3880));
    }
    v4 = (uint64_t)self->vt->vf13;
    if (__builtin_expect(!!(v4 != (uint64_t)class_146632900__vf13), 0)) {
        ((fn_t)v4)(self, a4, v3, v1);
    } else {
        class_146632900__vf13(self, a4, v3, (uint8_t)v1);
    }
    v5 = (struct s_145185150_32 *)sub_14503e0d0(((void *)(self->f0x28_64)));
    v6 = (struct s_145185150_33 *)v5->f0x98_64;
    v7 = ((uint8_t)v1 & 1) == 0;
    if (!v7) {
        if ((v6->f0x1c_8 & 1) != 0) {
            v8 = ((struct s_1402b8c50_32 *)(*(ptr_u *)self->f0xb0_64));
            v9 = v8->f0xf_8;
            if ((v9 & 0x10) != 0) {
                v5 = (struct s_145185150_32 *)(uint64_t)v9;
            } else {
                v10 = ((char *)((void *)v8)) + ((uint32_t)*(uint8_t *)(g_146631d34 + (uint64_t)((uint32_t)v9 & 0xf) * 5) << 4);
                v11 = ((char *)(v10)) + 16;
                *(uint32_u *)local_c8 = *(uint32_u *)v11;
                *(uint32_u *)&local_c8[4] = *(uint32_u *)(((char *)(v10)) + 20);
                v12 = *(uint32_u *)(((char *)(v10)) + 24);
                *(uint32_u *)&local_c8[8] = v12;
                v13 = ((char *)(v10)) + 32;
                *(uint32_u *)&local_c8[16] = *(uint32_u *)v13;
                *(uint32_u *)&local_c8[20] = *(uint32_u *)(((char *)(v10)) + 36);
                v14 = *(uint32_u *)(((char *)(v10)) + 40);
                *(uint64_u *)local_f0 = 0x3f800000;
                *(uint32_u *)&local_c8[24] = v14;
                *(uint32_u *)&local_c8[12] = 0;
                *(uint32_u *)&local_c8[28] = 0;
                sub_14538ddc0(((struct s_140004b40_0 *)(local_c8)), ((struct s_140008a30_3 *)(local_e8)), ((struct s_140089a50_32 *)(local_f0)));
                v15 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), (uint128_t)*(uint64_u *)local_e8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                if ((~v_shuffle32x4(v15, v15, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
                    v5 = NULL;
                } else {
                    *(uint64_u *)local_c8 = *(uint64_u *)v11;
                    *(uint32_u *)&local_c8[8] = v12;
                    v16 = *(float_u *)(((char *)(v10)) + 28);
                    *(uint64_u *)&local_c8[16] = *(uint64_u *)v13;
                    *(uint32_u *)&local_c8[24] = v14;
                    v17 = *(float_u *)(((char *)(v10)) + 44);
                    *(float_u *)&local_c8[12] = f32_round_floor(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v16 < 0.0f), 0xbf000000, 0x3f000000)) + v16);
                    *(float_u *)&local_c8[28] = f32_round_floor(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v17 < 0.0f), 0xbf000000, 0x3f000000)) + v17);
                    ((void (*)(FD_ANYARGS))sub_145183ac0)(((char *)((void *)self)) + 176, local_c8,   &v5);
                }
            }
        }
    }
    v18 = self->f0x1c0_f32;
    v19 = *(float_u *)local_118;
    v20 = *(float_u *)&local_118[8];
    v21 = f32_unordered(v18, v19);
    if (f32_lessgreater(v18, v19) || v21) {
        v22 = *(uint32_u *)&local_118[4];
        v23 = *(uint32_u *)&local_118[12];
        v24 = 1;
    } else {
        v25 = self->f0x1c8_f32;
        v26 = *(float_u *)&local_118[4];
        v24 = 1;
        v27 = f32_unordered(v25, v20);
        v28 = *(float_u *)&local_118[12];
        if (f32_lessgreater(v25, v20) || v27) {
            v22 = as_u32(v26);
            v23 = as_u32(v28);
        } else {
            v29 = self->f0x1c4_f32;
            v30 = f32_unordered(v29, v26);
            if (f32_lessgreater(v29, v26) || v30) {
                v22 = as_u32(v26);
                v23 = as_u32(v28);
            } else {
                v22 = as_u32(v26);
                v23 = as_u32(v28);
                v24 = v28 != self->f0x1cc_f32;
            }
        }
    }
    self->f0x1c0_f32 = v19;
    self->f0x1c4_32 = v22;
    self->f0x1c8_f32 = v20;
    self->f0x1cc_32 = v23;
    v31 = self->f0xf0_32;
    if (((uint8_t)v31 & 0x20) == 0) {
        return;
    }
    v32 = ((char *)((void *)self)) + 208;
    *(ptr_u *)&local_118[16] = v32;
    if (v7) {
        v33 = v31;
    } else {
        v34 = (void *)self->f0x98_64;
        if (v34 != NULL) {
            if ((v24 | (uint8_t)((v31 >> 10) & 1)) == 0) {
                *(v256_u *)local_c8 = v256(0, 0, 0, 0);
                *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
                *(uint32_u *)local_c8 = 0x3f800000;
                *(uint32_u *)&local_c8[20] = 0x3f800000;
                *(uint32_u *)&local_c8[40] = 0x3f800000;
                *(uint32_u *)&local_c8[60] = 0x3f800000;
                v35 = ((struct s_1402b8c50_32 *)(*(ptr_u *)self->f0xb0_64));
                if ((v35->f0xf_8 & 0x10) != 0) {
                    if (self->f0x20_64 == 0) {
                        v36 = 1;
                        v37 = 1;
                    } else {
                        v38 = (struct s_145183cc0_1 *)sub_145f19960(((struct s_14503e770_3 *)(a4)));
                        sub_1445579f0(((struct s_1402b8c50_32 *)(*(uint64_u *)self->f0xb0_64)), local_c8, v38);
                        v39 = (struct s_145185150_39 *)sub_14503e0d0(((void *)(*(uint64_u *)(self->f0x20_64 + 40))));
                        v36 = v39->f0xb4_32;
                        v35 = ((struct s_1402b8c50_32 *)(*(ptr_u *)self->f0xb0_64));
                        v37 = v39->f0xb0_32;
                    }
                } else {
                    v36 = 1;
                    v37 = 1;
                }
                if ((uint8_t)sub_1402b9090(((struct class_1466324c0 *)(v32)), v35, ((struct s_140036d30_32 *)(local_c8)), v37, v36, ((uint64_t)(((char *)((void *)v6)) + 16))) == 0) {
                    v33 = self->f0xf0_32;
                    goto L_b25;
                }
            }
            VCALL(v34, 3)(v34, a2, ((char *)((void *)self)) + 112);
            sub_1412640e0(((struct class_1466324c0 *)(v32)));
            return;
        }
        v33 = v31;
    }
L_b25:
    if ((v33 & 0x40) != 0) {
        local_11c = (uint32_t)sub_1402b8770(self->f0x4a_16);
        v40 = self->f0x140_32;
        if (v40 != 0) {
            *(ptr_u *)&local_118[24] = ((char *)((void *)self)) + 176;
            v41 = 0;
            v42 = 0;
            v43 = v40;
            do {
                v44 = (void *)self->f0x138_64;
                v45 = ((char *)(v44)) + v41;
                v46 = *(uint32_u *)v45;
                if (v46 > 13 || !(((uint32_t)8720 >> (v46 & 0x1f)) & 1)) goto continue_b41;
                v47 = *(float_u *)(((char *)(v45)) + 56);
                v48 = local_11c;
                v49 = v47 * self->f0x170_f32;
                v50 = (void *)((uint64_t)*(uint32_u *)(((char *)(v45)) + 4) * 48 + self->f0x118_64);
                *(float_u *)local_e8 = v49;
                *(uint128_u *)&local_e8[4] = 0;
                v51 = *(uint64_u *)&local_118[24];
                *(float_u *)&local_e8[20] = v49;
                *(uint64_u *)&local_e8[24] = 0;
                v52 = sub_1402b8c50(a2, ((struct s_14002eb40_36 *)(v45)), ((struct s_1402b8c50_2 *)(v50)), ((struct s_140014c50_0 *)(local_e8)), v47, v51, v48, ((uint64_t)(local_c8)));
                v53 = (struct s_1402b8560_0 *)VCALL(a2, 29)(a2);
                v54 = ((uint64_t)(sub_145184310(a2)));
                v55 = ((char *)(v45)) + 24;
                v56 = ((struct s_140184940_32 *)(*(ptr_u *)v55));
                if (v56 != NULL) {
                    if ((uint8_t)sub_145184320(v56, 0, a5, local_c8, v54) != 0) {
                        v43 = self->f0x140_32;
                        goto continue_b41;
                    }
                }
                v57 = (struct s_145185150_35 *)sub_1402b8560(v53, ((struct s_1402b8560_1 *)(*(uint64_u *)(((char *)(v45)) + 32))), 0, (uint32_t)v52, ((uint64_t)(local_c8)), v54);
                v58 = ((struct s_140184940_32 *)(*(ptr_u *)v55));
                if (v58 != NULL) {
                    sub_1402b8500(v58);
                }
                *(ptr_u *)v55 = v57;
                v59 = (struct class_146631ed0 *)v57->f0x18_64;
                if (v59 == NULL) {
                    v60 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    *(uint32_u *)local_f0 = 68;
                    v61 = (struct class_146631ed0 *)v60->vt->vf14__purecall(v60, self, 224, local_f0);
                    if (v61 != NULL) {
                        ((struct class_146631ed0 *)(v61))->ctor(((void *)(*(uint64_u *)(*(uint64_u *)v55 + 16))), ((struct s_14012ea30_0 *)(local_e8)), 0.0, 0, local_11c);
                    }
                    v62 = ((struct s_145185150_35 *)(*(ptr_u *)v55));
                    v63 = (struct class_146631ed0 *)v62->f0x18_64;
                    if (v63 == NULL) {
                        v64 = v62;
                    } else {
                        sub_14503e5c0(((struct class_146568df0 *)(v63)));
                        v64 = ((struct s_145185150_35 *)(*(ptr_u *)v55));
                    }
                    v62->f0x18_64 = (uint64_t)v61;
                    v65 = ((char *)(v45)) + 16;
                    v59 = (struct class_146631ed0 *)v64->f0x18_64;
                    if (v59 != NULL) {
                        sub_14503e5b0(((struct class_146568df0 *)(v59)));
                    }
                } else {
                    v65 = ((char *)(v44)) + (v42 << 6) + 16;
                    sub_14503e5b0(((struct class_146568df0 *)(v59)));
                }
                v66 = ((struct class_146631ed0 *)(*(ptr_u *)v65));
                if (v66 == NULL) {
                    *(ptr_u *)v65 = v59;
                    v43 = self->f0x140_32;
                } else {
                    sub_14503e5c0(((struct class_146568df0 *)(v66)));
                    *(ptr_u *)v65 = v59;
                    v43 = self->f0x140_32;
                }
            continue_b41:
                v42 = v42 + 1;
                v41 = v41 + 64;
            } while (v42 < v43);
        }
    }
    if (((uint8_t)a5 & 1) == 0 || (self->f0xf1_8 & 1) == 0) {
        return;
    }
    v67 = (void *)self->f0xb0_64;
    local_f8 = (uint64_t)v67;
    if ((void *)v67 != &g_146d328f8) {
        v68 = *(uint64_u *)v67 + 8;
        *(uint32_u *)v68 = *(uint32_u *)v68 + 1;
    }
    sub_144557280(((struct s_144557280_0 *)(*(uint64_u *)&local_118[16])), &local_70, a2, &local_f8);
    v69 = (void *)local_70;
    if ((void *)v69 != &g_146d328f8) {
        sub_1402b8320(((struct s_1402b8320_0 *)(*(uint64_u *)v69)));
    }
    return;
}

void class_146632900__vf13(struct class_146632900 *self, struct s_145185860_1 *a2, struct s_1402b8970_0 *a3, int8_t a4)
{
    struct s_145185860_32 *v1;
    void *v2, *v5, *v10, *v12;
    struct s_145185860_34 *v3;
    uint8_t v4;
    uint32_t v6, v11;
    uint128_t v7;
    float v8, v9;
    uint8_t local_68[32];
    uint64_t local_48;
    uint64_t local_40;

    v1 = (struct s_145185860_32 *)sub_14503e0d0(((void *)(self->f0x28_64)));
    if (a4 < 0) {
        class_146632880__vf13((struct class_146632880 *)self, a2, a3, (uint8_t)a4); return;
    }
    if ((*(uint32_u *)(v1->f0x98_64 + 28) & 1) == 0) {
        class_146632880__vf13((struct class_146632880 *)self, a2, a3, (uint8_t)a4); return;
    }
    v2 = (void *)self->f0xb0_64;
    v3 = ((struct s_1400f62e0_34 *)(*(ptr_u *)v2));
    v4 = v3->f0xf_8;
    if ((v4 & 0x10) != 0) {
        class_146632880__vf13((struct class_146632880 *)self, a2, a3, (uint8_t)a4); return;
    }
    v5 = ((char *)((void *)v3)) + ((uint32_t)*(uint8_t *)(g_146631d34 + (uint64_t)((uint32_t)v4 & 0xf) * 5) << 4);
    *(uint32_u *)local_68 = *(uint32_u *)(((char *)(v5)) + 16);
    *(uint32_u *)&local_68[4] = *(uint32_u *)(((char *)(v5)) + 20);
    *(uint32_u *)&local_68[8] = *(uint32_u *)(((char *)(v5)) + 24);
    *(uint32_u *)&local_68[16] = *(uint32_u *)(((char *)(v5)) + 32);
    *(uint32_u *)&local_68[20] = *(uint32_u *)(((char *)(v5)) + 36);
    v6 = *(uint32_u *)(((char *)(v5)) + 40);
    local_40 = 0x3f800000;
    *(uint32_u *)&local_68[24] = v6;
    *(uint32_u *)&local_68[12] = 0;
    *(uint32_u *)&local_68[28] = 0;
    sub_14538ddc0(((struct s_140004b40_0 *)(local_68)), ((struct s_140008a30_3 *)(&local_48)), ((struct s_140089a50_32 *)(&local_40)));
    v7 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), (uint128_t)local_48 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    if (__builtin_expect(!!((~v_shuffle32x4(v7, v7, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) == 0), 0)) {
        class_146632880__vf13((struct class_146632880 *)self, a2, a3, (uint8_t)a4); return;
    }
    *(uint64_u *)local_68 = a2->f0xa0_64;
    *(uint32_u *)&local_68[8] = a2->f0xa8_32;
    v8 = a2->f0xac_f32;
    *(uint64_u *)&local_68[16] = a2->f0xb0_64;
    *(uint32_u *)&local_68[24] = a2->f0xb8_32;
    v9 = a2->f0xbc_f32;
    *(float_u *)&local_68[12] = f32_round_floor(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 < 0.0f), 0xbf000000, 0x3f000000)) + v8);
    *(float_u *)&local_68[28] = f32_round_floor(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 < 0.0f), 0xbf000000, 0x3f000000)) + v9);
    if (__builtin_expect(!!((void *)v2 == &g_146d328f8), 0)) {
        v10 = ((char *)((void *)a2)) + 192;
        v11 = (uint8_t)sub_1453920c0(((struct s_140185bc0_1 *)(v10)), ((struct s_140185bc0_1 *)(&g_149e305c0))) ^ 1;
        sub_1402b8390(a3, &local_48, ((struct s_14012ea30_0 *)(local_68)), v10, v11);
        sub_1402b83c0(((char *)((void *)self)) + 176, &local_48);
        v12 = (void *)local_48;
        if ((void *)v12 != &g_146d328f8) {
            sub_1402b8320(((struct s_1402b8320_0 *)(*(uint64_u *)v12)));
        }
    } else {
        sub_145183ac0(((char *)((void *)self)) + 176, ((struct s_140184d90_1 *)(local_68)));
        if ((a4 & 2) != 0) {
            sub_1402b82c0(((char *)((void *)self)) + 176, ((struct s_140185bc0_1 *)(((char *)((void *)a2)) + 192))); return;
        }
    }
    return;
}
