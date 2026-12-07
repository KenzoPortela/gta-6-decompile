#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145414f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_140063820.h"
#include "americas/src/sub_story/game/system/system_1401f2540.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/system/system_14034b360.h"
#include "americas/src/sub_story/game/vfx/vfx_14040df00.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e80b0.h"
#include "americas/src/sub_story/game/audio/audio_1407f9430.h"
#include "americas/src/sub_story/game/scene/scene_140955e40.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/physics/physics_140bf8e50.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a98f0.h"
#include "americas/src/sub_story/game/audio/audio_14161c2d0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144ea6770.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/audio/audio_144f1f920.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_145414f10(uint32_t a1, struct s_144ea8860_1 *a2, uint8_t a3)
{
    struct s_145414f10_33 *v1;
    uint128_t v2, v3, v4, v14, v15, v33, v39, v41;
    uint32_t v5, v27, v32;
    uint64_t v6, v9, v10, v13, v16, v19, v22, v23, v24, v28, v29, v35, v36, v37, v38;
    uint16_t v7, v20;
    void *v8, *v12, *v21, *v25, *v26, *v30, *v31, *v42;
    struct s_145414f10_36 *v11;
    struct s_145414f10_34 *v17;
    struct class_146324a90 *v18;
    struct s_145414f10_37 *v34;
    uint8_t v40;
    uint8_t local_2d9;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint8_t local_298[104];
    uint8_t local_70[17];

    local_2d9 = (uint8_t)sub_144ed25d0(a1);
    v1 = (struct s_145414f10_33 *)sub_1454154e0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v1)) + 64), *(uint128_u *)a2);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > v1->f0x24_f32) {
        if (a3 != 0) {
            v5 = 0x40566666;
        } else {
            v5 = 0;
        }
        *(v256_u *)local_298 = v256(0, 0, 0, 0);
        *(uint128_t *)&local_298[32] = *(uint128_t *)a2;
        *(uint32_u *)&local_298[48] = v5;
        *(uint32_u *)&local_298[52] = a3;
        *(uint8_t *)&local_298[56] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v6 = *(uint64_u *)&g_14ab76ddc;
        *(ptr_u *)local_70 = (void *)&g_1466cdbd0;
        *(uint64_u *)&local_298[88] = 0x20000006d;
        *(uint64_u *)&local_70[8] = 0;
        *(uint128_t *)&local_298[64] = 0;
        *(uint64_u *)&local_298[80] = 0;
        *(uint32_u *)&local_298[60] = 8192;
        *(uint8_t *)&local_70[16] = 1;
        *(uint64_u *)&local_298[96] = v6;
        sub_145024b40(((struct s_140004850_16 *)(local_298)), local_70);
        if (*(uint64_u *)&local_70[8] != 0) {
            return 1;
        }
    } else {
        v7 = v1->f0x68_16;
        if (v7 != 0) {
            v8 = (void *)v1->f0x60_64;
            v9 = (uint32_t)v7 << 2;
            if (a3 != 0) {
                v10 = 0;
                do {
                    v11 = (struct s_145414f10_36 *)sub_144f1f810(*(uint32_u *)(((char *)(v8)) + v10));
                    if (v11 == NULL) goto continue_b26;
                    v12 = (void *)v11->f0x18_64;
                    if (v12 == NULL) goto continue_b26;
                    v13 = VCALL(v12, 13)(v12, a2, local_298);
                    if ((uint8_t)v13 != 0) {
                        v14 = v_fsub32x4(*(uint128_t *)local_298, *(uint128_u *)a2);
                        v15 = v_fmul32x4(v14, v14);
                        if (11.222499f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))) {
                            return 1;
                        }
                    }
                continue_b26:
                    v10 = v10 + 4;
                } while (v9 != v10);
            } else {
                v16 = 0;
                do {
                    v17 = (struct s_145414f10_34 *)sub_144f1f810(*(uint32_u *)(((char *)(v8)) + v16));
                    if (v17 == NULL) goto continue_b10;
                    v18 = (struct class_146324a90 *)v17->f0x18_64;
                    if (v18 == NULL) goto continue_b10;
                    v19 = (uint64_t)v18->vt->vf8;
                    if (v19 != (uint64_t)class_146324a90__vf8) {
                        if (v19 != (uint64_t)class_1465368d0__vf8) {
                            v13 = ((fn_t)v19)(v18, a2);
                        } else {
                            v13 = class_1465368d0__vf8((struct class_1465368d0 *)v18, a2);
                        }
                    } else {
                        v13 = class_146324a90__vf8(v18, a2);
                    }
                    if ((uint8_t)v13 != 0) {
                        return 1;
                    }
                continue_b10:
                    v16 = v16 + 4;
                } while (v9 != v16);
            }
        }
    }
    v20 = v1->f0x58_16;
    if (v20 == 0) {
        return 0;
    }
    v21 = (void *)v1->f0x50_64;
    v22 = (uint32_t)v20 << 3;
    if (a3 == 0) {
        v23 = v22 * 3;
        v24 = 0;
        for (;;) {
            if (local_2d9 != 0) {
                if (*(uint8_t *)(((char *)(v21)) + v24 + 22) != 1) goto continue_b34;
            } else if (*(uint8_t *)(((char *)(v21)) + v24 + 21) == 0) goto continue_b34;
            v25 = ((char *)(v21)) + v24;
            v26 = *(ptr_u *)(((char *)(v25)) + 8);
            if (v26 == NULL) {
                v27 = *(uint32_u *)(((char *)(v25)) + 16);
                if (v27 == -1) goto continue_b34;
                v26 = (void *)sub_1415a98f0(v27);
                if (v26 == NULL) goto continue_b34;
            }
            local_2d8 = *(uint128_t *)a2;
            v13 = VCALL(v26, 22)(v26, &local_2d8);
            if ((uint8_t)v13 != 0) {
                return 1;
            }
        continue_b34:
            v24 = v24 + 24;
            if (v23 == v24) {
                return 0;
            }
        }
    }
    v28 = v22 * 3;
    v29 = 0;
    for (;;) {
        if (local_2d9 != 0) {
            if (*(uint8_t *)(((char *)(v21)) + v29 + 22) != 1) goto L_b44;
        } else if (*(uint8_t *)(((char *)(v21)) + v29 + 21) == 0) goto L_b44;
        v30 = ((char *)(v21)) + v29;
        v31 = *(ptr_u *)(((char *)(v30)) + 8);
        if (v31 == NULL) {
            v32 = *(uint32_u *)(((char *)(v30)) + 16);
            if (v32 == -1) goto L_b44;
            v31 = (void *)sub_1415a98f0(v32);
            if (v31 == NULL) goto L_b44;
        }
        VCALL(v31, 2)(v31, local_298);
        if (*(uint32_u *)local_298 != 0xe63a0d71) {
            VCALL(v31, 2)(v31, local_298);
            if (*(uint32_u *)local_298 != 0x9fde1ac6) {
                VCALL(v31, 2)(v31, local_298);
                if (*(uint32_u *)local_298 != 0x27acc35b) goto L_b44;
                v33 = *(uint32_u *)(local_2d9 != 0 ? (uint64_t)&g_149c3b67c : (uint64_t)&g_149c3b670);
                *(uint64_u *)&local_298[8] = 0;
                *(ptr_u *)local_298 = (void *)&g_1465f6810;
                ((struct class_1465283f0 *)((struct class_1465283f0 *)&local_298[16]))->ctor_5();
                *(uint32_u *)&local_298[48] = 1;
                *(uint64_u *)&local_298[56] = 0;
                *(uint32_u *)&local_298[64] = 0;
                *(uint8_t *)&local_298[52] = 1;
                *(ptr_u *)&local_298[16] = (void *)&g_1466d3c90;
                ((struct class_1465f6810 *)((struct class_1465f6810 *)local_298))->vf1(v31, v33);
                v34 = ((struct s_140015330_32 *)(*(ptr_u *)&local_298[16]));
                local_2c8 = *(uint128_t *)a2;
                v35 = (uint64_t)&local_298[16];
                v36 = (uint64_t)&local_2c8;
                v37 = (uint64_t)&g_1465f6810;
                v38 = (uint64_t)&local_298[16];
            } else {
                v39 = *(uint32_u *)(local_2d9 != 0 ? (uint64_t)&g_149c3b678 : (uint64_t)&g_149c3b66c);
                *(uint64_u *)&local_298[8] = 0;
                *(ptr_u *)local_298 = (void *)&g_1465f6810;
                ((struct class_1465283f0 *)((struct class_1465283f0 *)&local_298[16]))->ctor_5();
                *(uint32_u *)&local_298[48] = 1;
                *(uint64_u *)&local_298[56] = 0;
                *(uint32_u *)&local_298[64] = 0;
                *(uint8_t *)&local_298[52] = 1;
                *(ptr_u *)&local_298[16] = (void *)&g_1466dfc30;
                ((struct class_1465f6810 *)((struct class_1465f6810 *)local_298))->vf1(v31, v39);
                v34 = ((struct s_140015330_32 *)(*(ptr_u *)&local_298[16]));
                local_2b8 = *(uint128_t *)a2;
                v35 = (uint64_t)&local_298[16];
                v36 = (uint64_t)&local_2b8;
                v37 = (uint64_t)&g_1465f6810;
                v38 = (uint64_t)&local_298[16];
            }
            v40 = ((uint8_t (*)(FD_ANYARGS))((fn_t)v34->f0xb0_64))(v35, v36);
            *(uint64_u *)local_298 = v37;
        } else {
            v41 = *(uint32_u *)(local_2d9 != 0 ? (uint64_t)&g_149c3b674 : (uint64_t)&g_149c3b668);
            *(uint64_u *)&local_298[8] = 0;
            *(ptr_u *)local_298 = (void *)&g_1465f6810;
            ((struct class_1465283f0 *)((struct class_1465283f0 *)&local_298[16]))->ctor_5();
            *(uint32_u *)&local_298[48] = 1;
            *(uint64_u *)&local_298[56] = 0;
            *(uint32_u *)&local_298[64] = 0;
            *(uint8_t *)&local_298[52] = 1;
            *(ptr_u *)&local_298[16] = (void *)&g_146719470;
            ((struct class_1465f6810 *)((struct class_1465f6810 *)local_298))->vf1(v31, v41);
            v42 = *(ptr_u *)&local_298[16];
            local_2a8 = *(uint128_t *)a2;
            v40 = ((uint8_t (*)(FD_ANYARGS))VTCALL(v42, 22))(&local_298[16], &local_2a8);
            *(ptr_u *)local_298 = (void *)&g_1465f6810;
            v38 = (uint64_t)&local_298[16];
        }
        ((struct class_146719690 *)((struct class_146719690 *)v38))->dtor((uint64_t)(&v13));
        if (v40 != 0) {
            return 1;
        }
    L_b44:
        v29 = v29 + 24;
        if (v28 == v29) {
            return 0;
        }
    }
}

void *sub_1454154e0(uint32_t a1)
{
    struct s_1454154e0_32 *v1;
    uint32_t v2, v5, v7, v8;
    struct s_1454154e0_34 *v3;
    uint64_t v4, v9;
    void *v6;
    struct s_1454154e0_33 *v10;

    v1 = (struct s_1454154e0_32 *)sub_144f03110(a1);
    if (v1 != NULL) {
        v2 = v1->f0x50_32;
        if (v2 != 0x1ffff) {
            v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v4 = v2 & 0x1ffff;
            v5 = *(uint32_u *)(v3->f0x28_64 + (v4 << 2));
            if ((~v5 & v3->f0x30_32) == 0) {
                if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) goto L_b9;
                }
            }
        }
        v7 = v1->f0x4c_32;
        if (v7 == 0x1ffff) {
            return NULL;
        }
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v7 & 0x1ffff;
        v8 = *(uint32_u *)(v3->f0x28_64 + (v4 << 2));
        if ((~v8 & v3->f0x30_32) != 0 || (v8 & 0x7fe0000) != (v7 & 0xfffe0000)) {
            return NULL;
        }
        v6 = (void *)v3->f0x0_64;
        if (v6 == NULL) {
            return NULL;
        }
    L_b9:
        v9 = *(uint32_u *)(((char *)(v6)) + (uint32_t)v4 * v3->f0x8_32 + 156);
    } else {
        v9 = a1;
    }
    v10 = (struct s_1454154e0_33 *)sub_144da6540(v9);
    if (v10 == NULL) {
        return NULL;
    }
    return (void *)v10->f0x1068_64;
}
