#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1411198a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/audio/audio_140a652c0.h"
#include "americas/src/sub_story/game/audio/audio_141351a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1424cec10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1411198a0(struct s_1411198a0_0 *a1)
{
    uint128_t v1, v3, v4, v5, v6;
    void *v2, *v13, *v19, *v23;
    float v7;
    uint64_t v8, v9, v10, v11, v14;
    int32_t v12, v17, v18, v21, v22;
    struct s_1411198a0_33 *v15, *v16;
    int64_t v20, v24;
    uint128_t local_338;
    uint64_t local_320;
    uint8_t local_309[89];
    uint8_t local_2a1[89];
    uint8_t local_248[104];

    sub_144f93c60(&local_338);
    v1 = local_338;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 0), 0)) {
        v2 = ((char *)((void *)a1)) + 144;
        v3 = *(uint128_t *)v2;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) != 0), 0)) {
            v4 = v_fsub32x4(v3, v1);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 1.0f)) goto L_b3;
        }
        v7 = *(float_u *)&g_148764edc;
        *(v256_u *)local_248 = v256(0, 0, 0, 0);
        *(uint128_t *)&local_248[32] = local_338;
        *(float_u *)&local_248[48] = v7;
        *(uint32_u *)&local_248[52] = !(0.0f >= v7);
        *(uint8_t *)&local_248[56] = 0;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v8 = *(uint64_u *)&g_14ab772e0;
        *(uint32_u *)&local_248[88] = 109;
        *(uint128_u *)&local_248[72] = 0;
        *(uint128_u *)&local_248[60] = 0;
        *(uint32_u *)&local_248[72] = 0x1000000;
        *(uint32_u *)&local_248[92] = 2;
        local_320 = (uint64_t)&g_1466dea50;
        v9 = (uint64_t)local_309 & 0xfffffffffffffff0;
        *(uint64_u *)&local_248[96] = v8;
        if (v9 != 0) {
            *(ptr_u *)v9 = a1;
        }
        *(ptr_u *)&local_309[73] = (void *)sub_1401167b0;
        *(ptr_u *)&local_309[65] = (void *)sub_1424d2e50;
        *(ptr_u *)&local_309[81] = (void *)sub_140004380;
        *(uint128_u *)&local_2a1[65] = 0;
        *(uint64_u *)&local_2a1[81] = 0;
        sub_145024b40(((struct s_140004850_16 *)(local_248)), &local_320);
        *(uint128_t *)v2 = local_338;
        local_320 = (uint64_t)&g_1466dea50;
        v10 = *(uint64_u *)&local_2a1[81];
        if (v10 != 0) {
            ((fn_t)v10)((uint64_t)local_2a1 & 0xfffffffffffffff0);
        }
        v11 = *(uint64_u *)&local_309[81];
        if (v11 != 0) {
            ((fn_t)v11)(v9);
        }
    }
L_b3:
    v12 = a1->f0x80_32;
    if (v12 < 1) {
        return;
    }
    v13 = (void *)a1->f0x78_64;
    v14 = 0;
    for (;;) {
        v15 = ((struct s_1411198a0_33 *)(*(ptr_u *)(((char *)(v13)) + (v14 << 3))));
        if (v15 != NULL) break;
        v14 = v14 + 1;
        if ((uint64_t)v12 == v14) {
            return;
        }
    }
    do {
        if (__builtin_expect(!!((uint8_t)sub_141119b50(((struct s_141119b50_0 *)(((char *)((void *)v15)) + 16))) != 0), 0)) {
            v16 = (struct s_1411198a0_33 *)v15->f0x199e0_64;
            if (v16 == NULL) {
                v17 = a1->f0x80_32;
                v18 = v14 + 1;
                if (v18 < v17) {
                    v19 = (void *)a1->f0x78_64;
                    v20 = (int64_t)v18 + 1;
                    for (;;) {
                        v16 = ((struct s_1411198a0_33 *)(*(ptr_u *)(((char *)(v19)) + (v20 << 3) - 8)));
                        if (v16 != NULL) break;
                        if (v20 < v17) {
                            v20 = v20 + 1;
                        } else {
                            break;
                        }
                    }
                    v14 = v20 - 1;
                }
            }
            sub_141119cc0(a1, v15->f0x0_32);
            v15 = v16;
        } else {
            v15 = (struct s_1411198a0_33 *)v15->f0x199e0_64;
            if (v15 != NULL) continue;
            v21 = a1->f0x80_32;
            v22 = v14 + 1;
            if (v22 >= v21) continue;
            v23 = (void *)a1->f0x78_64;
            v24 = (int64_t)v22 + 1;
            for (;;) {
                v15 = ((struct s_1411198a0_33 *)(*(ptr_u *)(((char *)(v23)) + (v24 << 3) - 8)));
                if (v15 != NULL) break;
                if (v24 < v21) {
                    v24 = v24 + 1;
                } else {
                    break;
                }
            }
            v14 = v24 - 1;
        }
    } while (v15 != NULL);
    return;
}

int8_t sub_141119b50(struct s_141119b50_0 *a1)
{
    uint64_t rax;
    uint8_t local_28[24];

    if (a1->f0x199c0_8 != 1) {
        return 0;
    }
    if (__builtin_expect(!!((int32_t)a1->f0x19884_32 >= 1), 1)) {
        if ((uint8_t)sub_141119ba0(((struct s_140a66b00_0 *)(a1))) != 0) {
            return 0;
        }
        sub_144f93c60(local_28);
        rax = sub_141119be0(a1, local_28);
        if ((uint8_t)rax != 0) {
            return 0;
        }
    }
    return 1;
}

int32_t sub_141119ba0(struct s_141119ba0_0 *a1)
{
    uint64_t rbx;
    uint32_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14a9e7c50)));
    v1 = (rbx & 0xffffffffffffff00) | (uint8_t)(a1->f0x199bc_8 != 0);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50)));
    return v1;
}

int8_t sub_141119be0(struct s_141119be0_0 *a1, void *a2)
{
    int32_t v1;
    void *v2, *v6;
    uint64_t v3;
    uint32_t v4;
    struct s_141119be0_32 *v5;
    float v7;
    uint128_t v8, v9, v10;
    uint128_t local_58;

    v1 = a1->f0x19884_32;
    if (__builtin_expect(!!(v1 < 1), 0)) {
        return 0;
    }
    v2 = ((char *)((void *)a1)) + 0x1988c;
    v3 = 0;
    v4 = v1;
    do {
        v5 = (struct s_141119be0_32 *)sub_144f1f810(*(uint32_u *)v2);
        if (v5 == NULL) goto continue_b7;
        if (v5->f0x18_64 == 0) goto continue_b7;
        sub_141119cb0(a1, &local_58);
        v6 = (void *)v5->f0x18_64;
        VCALL(v6, 13)(v6, a2, &local_58);
        v7 = *(float_u *)&g_148764ee0;
        v8 = v_fsub32x4(*(uint128_t *)a2, local_58);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if (__builtin_expect(!!(v7 * v7 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))), 1)) {
            return 1;
        }
        v4 = a1->f0x19884_32;
    continue_b7:
        v3 = v3 + 1;
        v2 = ((char *)(v2)) + 24;
    } while (v3 < v4);
    return 0;
}

void sub_141119cb0(void *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)(a1)) + 0x19950);
    return;
}

void sub_141119cc0(struct s_141119cc0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4;
    struct s_141119cc0_32 *v2;
    void *v3, *v5;
    struct s_141119cc0_33 *v6, *v7;

    v1 = a1->f0x80_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_141119cc0_32 *)(*(ptr_u *)(a1->f0x78_64 + ((uint64_t)(a2 % v1) << 3))));
    for (;;) {
        if (v2 == NULL) break;
        if (v2->f0x0_32 != a2) goto continue_141119cf5;
        v3 = ((char *)((void *)v2)) + 16;
        sub_1424d0940(((struct class_1461f5e90 *)(v3)));
        sub_141351a50(v3);
        sub_140849b60(((struct class_1461f5e90 *)(v3)));
        v4 = a1->f0x80_32;
        if (v4 == 0) break;
        v5 = (void *)(a1->f0x78_64 + ((uint64_t)(a2 % v4) << 3));
        v6 = ((struct s_141119cc0_33 *)(*(ptr_u *)v5));
        if (v6 == NULL) break;
        if (v6->f0x0_32 != a2) {
            for (;;) {
                v7 = (struct s_141119cc0_33 *)v6->f0x199e0_64;
                if (v7 == NULL) {
                    return;
                }
                if (v7->f0x0_32 != a2) {
                    v6 = v7;
                } else {
                    break;
                }
            }
            v5 = ((char *)((void *)v6)) + 0x199e0;
            v6 = v7;
        }
        *(uint64_u *)v5 = v6->f0x199e0_64;
        ((struct class_1461f5e90 *)((struct class_1461f5e90 *)((uint64_t)v6 + 16)))->dtor();
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 240);
        a1->f0x88_32 = a1->f0x88_32 - 1;
        break;
    continue_141119cf5:
        v2 = (struct s_141119cc0_32 *)v2->f0x199e0_64;
    }
    return;
}
