#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145041cd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140071eb0.h"
#include "americas/src/sub_story/game/scene/scene_140071fe0.h"
#include "americas/src/sub_story/game/audio/audio_140090d20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcdf0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401899d0.h"
#include "americas/src/sub_story/game/task/ai_140189ad0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"
#include "americas/src/sub_story/game/task/ai_1450420c0.h"
#include "americas/src/sub_story/game/task/ai_145042740.h"
#include "americas/src/sub_story/game/renderer/renderer_14517d710.h"

void sub_145041cd0(struct s_145041cd0_0 *a1)
{
    uint32_t v1, v5;
    void *v2, *v6;
    uint64_t v3, v4, v7, v8;

    sub_145041de0(a1);
    v1 = a1->f0x5c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x60_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            sub_145041d50(((struct class_14652ba50 *)(*(uint64_u *)(((char *)(v2)) + v4))));
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    if (__builtin_expect(!!(a1->f0xb4_32 == 0), 1)) {
        return;
    }
    v5 = a1->f0x5c_32;
    if (v5 != 0) {
        v6 = (void *)a1->f0x60_64;
        v7 = (uint64_t)v5 << 3;
        v8 = 0;
        do {
            sub_1401892f0(a1, ((struct s_1401892f0_1 *)(*(uint64_u *)(((char *)(v6)) + v8))));
            v8 = v8 + 8;
        } while (v7 != v8);
    }
    return;
}

void sub_145041d50(struct s_145041d50_0 *a1)
{
    int32_t v1, v6;
    int64_t v2, v5;
    struct s_140189130_1 *v3;
    uint64_t v4, v7, v8;

    if (__builtin_expect(!!(a1->f0x8_64 == 0), 1)) {
        return;
    }
    v1 = a1->f0x3c_32 - 1;
    if (v1 > -1) {
        v2 = (uint64_t)(uint32_t)v1 + 1;
        for (;;) {
            v3 = ((struct s_140071fe0_1 *)(*(ptr_u *)(a1->f0x40_64 + (v2 << 3) - 8)));
            v4 = *(uint64_u *)(a1->f0x0_64 + 80);
            if (v4 != (uint64_t)class_14652ba50__vf10) {
                if (v4 != (uint64_t)class_14652bb90__vf10) {
                    ((fn_t)v4)(a1, v3);
                } else {
                    class_14652bb90__vf10((struct class_14652bb90 *)a1, v3);
                }
            } else {
                class_14652ba50__vf10((struct class_14652ba50 *)a1, v3);
            }
            v5 = v2 - 1;
            if (v2 < 2) break;
            v2 = v5;
        }
    }
    v6 = a1->f0x4c_32 - 1;
    if (v6 > -1) {
        v7 = (uint32_t)v6;
        for (;;) {
            VCALL(a1, 10)(a1, *(uint64_u *)(a1->f0x50_64 + (v7 << 3)));
            v8 = v7 - 1;
            if (v7 == 0) break;
            v7 = v8;
        }
    }
    return;
}

void sub_145041de0(struct s_145041de0_0 *a1)
{
    uint32_t v1, v4, v6, v7, v11, v12;
    void *v2, *v3, *v8, *v9;
    struct s_145041de0_32 *v5;
    struct s_14517d710_0 *v10;
    uint8_t local_30[8];

    if (__builtin_expect(!!(a1->f0x30_8 == 0), 0)) {
        sub_140189230(a1->f0x5c_32, ((void *)(a1->f0x60_64)));
    }
    v1 = a1->f0xb4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        if (a1->f0x30_8 == 0) {
            sub_144ee5090(a1); return;
        }
        return;
    }
    v2 = (void *)(((uint64_t)v1 << 2) + a1->f0xb8_64);
    v3 = v2;
    for (;;) {
        v2 = ((char *)(v2)) - 4;
        v4 = *(uint32_u *)v2;
        if (v4 == 0x1ffff) {
            sub_140188d30(a1, v3);
        } else {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) != 0) {
                sub_140188d30(a1, v3);
            } else if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                sub_140188d30(a1, v3);
            } else {
                v8 = (void *)v5->f0x0_64;
                if (v8 == NULL) {
                    sub_140188d30(a1, v3);
                } else {
                    v9 = ((char *)(v8)) + v6 * v5->f0x8_32;
                    v10 = (struct s_14517d710_0 *)sub_144e591d0(*(uint32_u *)(((char *)(v9)) + 156));
                    if (v10 != NULL) {
                        if (a1->f0x30_8 != 0) {
                            sub_14517d710(v10, ((struct s_140005030_32 *)(local_30)));
                            v11 = a1->f0x40_32;
                            v12 = *(uint32_u *)local_30;
                            if (v11 == 0x7fffffff) {
                                if (v12 == 0x7fffffff) goto L_b21;
                            } else if (v11 == v12) {
                                if (a1->f0x44_32 == *(uint32_u *)&local_30[4]) goto L_b21;
                            }
                        }
                        sub_140189ad0(((void *)(a1->f0x20_64)), v9);
                    }
                    sub_140188d30(a1, v3);
                }
            }
        }
    L_b21:
        v3 = ((char *)(v3)) - 4;
        if ((uint64_t)v2 == a1->f0xb8_64) break;
    }
    if (a1->f0x30_8 == 0) {
        sub_144ee5090(a1); return;
    }
    return;
}

void class_14652ba50__vf10(struct class_14652ba50 *self, struct s_145041f30_1 *a2)
{
    uint32_t v1, v4, v6, v7, v8, v9, v10;
    void *v2, *v3, *v13, *v14, *v17, *v18;
    struct s_145041f30_32 *v5;
    uint8_t v11, v12;
    struct s_140189850_1 *v15;
    uint128_t v16, v19;
    uint128_t local_68;

    ((struct class_14652b870 *)((struct class_14652b870 *)self))->vf10(a2);
    v1 = a2->f0x44_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(((uint64_t)v1 << 2) + a2->f0x48_64);
    do {
        v3 = ((char *)(v2)) - 4;
        v4 = *(uint32_u *)v3;
        if (v4 == 0x1ffff) goto continue_b9;
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = v4 & 0xfffe0000;
        v7 = v4 & 0x1ffff;
        v8 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v7 << 2));
        v9 = ~v8 & v5->f0x30_32;
        v10 = v8 & 0x7fe0000;
        v11 = v10 == v6;
        v12 = v9 == 0;
        if (v9 != 0 || v10 != v6) {
            if ((v12 & v11) != 1) goto continue_b9;
            v13 = (void *)v5->f0x0_64;
            if (v13 == NULL) goto continue_b9;
            v14 = ((char *)(v13)) + v7 * v5->f0x8_32;
            v15 = (struct s_140189850_1 *)sub_144e591d0(*(uint32_u *)(((char *)(v14)) + 156));
            if (v15 == NULL) goto continue_b9;
            sub_1450420c0(&local_68, ((struct s_1400016d0_33 *)(v14)));
            v16 = local_68;
        } else {
            v17 = (void *)v5->f0x0_64;
            if (v17 == NULL) goto continue_b9;
            v18 = ((char *)(v17)) + v7 * v5->f0x8_32;
            v15 = (struct s_140189850_1 *)sub_144e591d0(*(uint32_u *)(((char *)(v18)) + 156));
            if (v15 == NULL) goto continue_b9;
            sub_1450420c0(&local_68, ((struct s_1400016d0_33 *)(v18)));
            v16 = local_68;
        }
        v19 = *(uint128_t *)(((char *)((void *)a2)) + 16);
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v19, u128(0xc1800000c1800000, 0xc1800000c1800000)), v16) & v_fcmp_ole32x4(v16, v_fadd32x4(v19, u128(0x4180000041800000, 0x4180000041800000)))) & 7) != 0) {
            sub_140189850(((struct s_140189850_0 *)(self->f0x8_64)), v15);
            sub_1401899d0(a2, v2);
        }
    continue_b9:
        v2 = v3;
    } while ((uint64_t)v2 != a2->f0x48_64);
    return;
}
