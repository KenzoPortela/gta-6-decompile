#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140138b70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_1401386d0.h"
#include "americas/src/sub_story/game/camera/camera_140139110.h"
#include "americas/src/sub_story/game/audio/audio_144dc9f90.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/scene/scene_144f808e0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_146679a60::vf2(struct s_140014c20_0 *a2)
{
    struct class_146679a60 *self = this;
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v2, v7, v11, v13, v15, v16, v17, v20, v21, v22, v23, v28, v36, v37, v38;
    uint64_t v3, v4, v6, v14, v19, v24, v26, v32;
    void *v5, *v10, *v27, *v29, *v30, *v35, *v39;
    uint8_t v8;
    struct s_140138b70_32 *v9;
    int32_t v12;
    struct s_140138b70_33 *v18;
    float v25, v31, v33;
    uint128_t v34;
    uint8_t local_68[32];
    uint8_t local_48[8];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = a2->f0x8_32;
    if (v1 != 0x10004) {
        v2 = v1 + 0xff000000;
        if (v2 > 4) {
            return;
        }
        switch ((uint64_t)v2) {
        case 0: case 4:
            sub_144ea36a0(((struct class_146675d60 *)(self))); return;
        case 1:
            self->f0x28_8 = self->f0x28_8 | 1;
            return;
        case 2:
            return;
        case 3:
            self->f0x28_8 = self->f0x28_8 | 2;
            return;
        default:
            __unreachable();
        }
    }
    *(uint64_u *)&local_68[16] = ((uint64_u)(sub_144dc9f90(((struct s_140473000_2 *)(*(uint64_u *)*(uint64_u *)(self->f0x8_64 + 40))))));
    v3 = (uint32_t)(((uint64_t)self->f0xb0_16 << 2) + 15) & 0xfffffff0;
    __chkstk();
    v4 = (uint64_t)local_68 - v3;
    v5 = ((char *)((void *)self)) + 56;
    *(ptr_u *)&local_68[8] = self;
    *(uint32_u *)local_48 = 0;
    *(ptr_u *)&local_68[24] = v5;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    for (;;) {
        v9 = (struct s_140138b70_32 *)self->f0x8_64;
        v10 = *(ptr_u *)(((char *)(v5)) + v6 * 24);
        *(uint64_u *)local_68 = v6 * 3;
        v11 = *(uint32_u *)v10;
        if (v11 == 0) {
            v12 = 0xffffffff;
        } else {
            *(uint8_t *)&local_48[7] = self->f0x28_8;
            v12 = 0xffffffff;
            v13 = v11;
            for (;;) {
                v14 = v12;
                for (;;) {
                    v15 = v13 - 1;
                    if (v15 > 4) break;
                    switch ((uint64_t)v15) {
                    case 0:
                        v16 = *(uint32_u *)(((char *)(v10)) + 4);
                        v12 = v12 + 1;
                        *(uint32_u *)(v4 + (v14 << 2) + 4) = v16;
                        goto break_b19;
                    case 1:
                        v17 = *(uint32_u *)(((char *)(v10)) + 4);
                        if (v17 != v7) {
                            v18 = (struct s_140138b70_33 *)v9->f0x28_64;
                            v19 = sub_140139110(*(uint8_t *)&local_48[7]);
                            v20 = v18->f0x1c_32;
                            v21 = v18->f0x20_32;
                            *(uint32_u *)(v4 - 16) = v19;
                            *(ptr_u *)(v4 - 8) = local_48;
                            if ((uint8_t)sub_144f808e0(((struct s_14003bdc0_0 *)(*(uint64_u *)&local_68[16])), v17, v20, v21, __unset(stack_28), __unset(stack_30)) == 0) {
                                v22 = v17;
                                v5 = *(ptr_u *)&local_68[24];
                                v8 = 0;
                                goto continue_b25;
                            }
                            v8 = v4;
                            v7 = v17;
                        } else if ((v8 & 1) == 0) {
                            v5 = *(ptr_u *)&local_68[24];
                            v8 = 0;
                            v22 = v7;
                            goto continue_b25;
                        }
                        v23 = *(uint32_u *)local_48;
                        v12 = v12 + 1;
                        v8 = 1;
                        *(uint32_u *)(v4 + (v14 << 2) + 4) = v23;
                        goto break_b19;
                    case 2:
                        v24 = v4 + (v14 << 2);
                        v25 = *(float_u *)v24 + *(float_u *)(v24 - 4);
                        break;
                    case 3:
                        v26 = v4 + (v14 << 2);
                        v25 = *(float_u *)v26 * *(float_u *)(v26 - 4);
                        break;
                    case 4:
                        v27 = ((char *)(v10)) + *(int32_u *)(((char *)(v10)) + 4);
                        v28 = *(uint32_u *)(((char *)(v27)) + 12);
                        v29 = ((char *)(v27)) + 4;
                        v30 = ((char *)(v29)) + *(int32_u *)(((char *)(v27)) + 16) + 12;
                        if (v28 != 0) {
                            v31 = *(float_u *)v29;
                            v32 = v4 + (v14 << 2);
                            v33 = *(float_u *)v32;
                            v34 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v33 < v31), (uint128_t)as_u32(v31), (uint128_t)as_u32(f32_min_x86(*(float_u *)(((char *)(v27)) + 8), v33)));
                            v35 = v30;
                            v36 = v28;
                            for (;;) {
                                if (*(float_u *)(((char *)(v35)) + 4) >= as_f32((uint32_t)v34)) break;
                                if (v36 == 1) goto L_b13;
                                v35 = ((char *)(v35)) + 16;
                                v36 = v36 - 1;
                            }
                            *(float_u *)v32 = f32_fma(as_f32((uint32_t)v34), *(float_u *)(((char *)(v35)) + 8), *(float_u *)(((char *)(v35)) + 12));
                        }
                    L_b13:
                        v10 = ((char *)(v30)) + ((uint64_t)v28 << 4);
                        v37 = *(uint32_u *)v10;
                        if (v37 == 0) goto break_b23;
                        goto continue_140138cb2;
                    default:
                        __unreachable();
                    }
                    *(float_u *)(v4 + (v14 << 2) - 4) = v25;
                    v12 = v12 - 1;
                    break;
                continue_140138cb2:
                    v13 = v37;
                }
            break_b19:
                v10 = ((char *)(v10)) + 8;
                v38 = *(uint32_u *)v10;
                if (v38 == 0) break;
                v13 = v38;
            }
        }
    break_b23:
        v5 = *(ptr_u *)&local_68[24];
        v39 = ((char *)(v5)) + (*(uint64_u *)local_68 << 3);
        ((fn_t)*(uint64_u *)(((char *)(v39)) + 8))(v4 + ((int64_t)v12 << 2), v9, *(uint16_u *)(((char *)(v39)) + 16), v39);
        v22 = v7;
    continue_b25:
        if (v6 == 4) {
            return;
        }
        v6 = v6 + 1;
        self = ((struct class_146679a60 *)(*(ptr_u *)&local_68[8]));
        v7 = v22;
    }
}
