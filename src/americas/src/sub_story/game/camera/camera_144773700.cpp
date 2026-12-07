#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144773700.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_1401386d0.h"
#include "americas/src/sub_story/game/camera/camera_140138b70.h"
#include "americas/src/sub_story/game/camera/camera_140139110.h"
#include "americas/src/sub_story/game/audio/audio_144dc9f90.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/scene/scene_144f808e0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_146679b80::vf2(struct s_140014c20_0 *a2)
{
    struct class_146679b80 *self = this;
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v2, v7, v11, v13, v18, v24, v25, v26, v27, v28, v31, v32, v33, v35, v39;
    uint64_t v3, v4, v6, v8, v14, v20, v30, v34, v36, v38;
    void *v5, *v10, *v15, *v16, *v17, *v23, *v40;
    struct s_144773700_32 *v9;
    int32_t v12;
    float v19, v21, v37;
    uint128_t v22;
    struct s_144773700_33 *v29;
    uint8_t local_78[32];
    uint8_t local_54[20];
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
    v2 = v1 + 0xff000000;
    if (v2 > 4) {
        if (v1 != 0x10004) {
            return;
        }
        *(uint64_u *)&local_78[8] = ((uint64_u)(sub_144dc9f90(((struct s_140473000_2 *)(*(uint64_u *)*(uint64_u *)(self->f0x8_64 + 40))))));
        v3 = (uint32_t)(((uint64_t)self->f0x140_16 << 2) + 15) & 0xfffffff0;
        __chkstk();
        v4 = (uint64_t)local_78 - v3;
        v5 = ((char *)((void *)self)) + 56;
        *(uint32_u *)&local_54[4] = 0;
        *(ptr_u *)&local_78[16] = self;
        *(uint32_u *)local_54 = 0;
        *(ptr_u *)&local_78[24] = v5;
        v6 = 0;
        v7 = 0;
        do {
            v8 = v6 * 3;
            v9 = (struct s_144773700_32 *)self->f0x8_64;
            v10 = *(ptr_u *)(((char *)(v5)) + v6 * 24);
            v11 = *(uint32_u *)v10;
            if (v11 == 0) {
                v12 = 0xffffffff;
            } else {
                *(uint8_t *)&local_54[19] = self->f0x28_8;
                v12 = 0xffffffff;
                v13 = v11;
                do {
                    v14 = v12;
                    for (;;) {
                        if (v13 != 5) break;
                        v15 = ((char *)(v10)) + *(int32_u *)(((char *)(v10)) + 4);
                        v16 = ((char *)(v15)) + 4;
                        v17 = ((char *)(v16)) + *(int32_u *)(((char *)(v15)) + 16) + 12;
                        v18 = *(uint32_u *)(((char *)(v15)) + 12);
                        if (v18 == 0) goto continue_b15;
                        v19 = *(float_u *)v16;
                        v20 = v4 + (v14 << 2);
                        v21 = *(float_u *)v20;
                        v22 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v21 < v19), (uint128_t)as_u32(v19), (uint128_t)as_u32(f32_min_x86(*(float_u *)(((char *)(v15)) + 8), v21)));
                        v23 = v17;
                        v24 = v18;
                        for (;;) {
                            if (*(float_u *)(((char *)(v23)) + 4) >= as_f32((uint32_t)v22)) break;
                            if (v24 == 1) goto continue_b15;
                            v23 = ((char *)(v23)) + 16;
                            v24 = v24 - 1;
                        }
                        *(float_u *)v20 = f32_fma(as_f32((uint32_t)v22), *(float_u *)(((char *)(v23)) + 8), *(float_u *)(((char *)(v23)) + 12));
                    continue_b15:
                        v10 = ((char *)(v17)) + ((uint64_t)v18 << 4);
                        v25 = *(uint32_u *)v10;
                        if (v25 == 0) goto L_b33;
                        v13 = v25;
                    }
                    v26 = v13 - 1;
                    if (v26 > 3) goto continue_b30;
                    switch ((uint64_t)v26) {
                    case 0:
                        v27 = *(uint32_u *)(((char *)(v10)) + 4);
                        v12 = v12 + 1;
                        *(uint32_u *)(v4 + (v14 << 2) + 4) = v27;
                        goto continue_b30;
                    case 1:
                        v28 = *(uint32_u *)(((char *)(v10)) + 4);
                        if (v28 != v7) {
                            v29 = (struct s_144773700_33 *)v9->f0x28_64;
                            *(uint64_u *)&local_54[4] = v8;
                            v30 = sub_140139110(*(uint8_t *)&local_54[19]);
                            v31 = v29->f0x1c_32;
                            v32 = v29->f0x20_32;
                            *(uint32_u *)(v4 - 16) = v30;
                            *(ptr_u *)(v4 - 8) = local_54;
                            if ((uint8_t)sub_144f808e0(((struct s_14003bdc0_0 *)(*(uint64_u *)&local_78[8])), v28, v31, v32, __unset(stack_28), __unset(stack_30)) == 0) {
                                *(uint32_u *)&local_54[4] = 0;
                                v33 = v28;
                                self = ((struct class_146679b80 *)(*(ptr_u *)&local_78[16]));
                                v5 = *(ptr_u *)&local_78[24];
                                goto continue_b34;
                            }
                            v34 = __clobbered_rcx;
                            v7 = v28;
                            v8 = *(uint64_u *)&local_54[4];
                            self = ((struct class_146679b80 *)(*(ptr_u *)&local_78[16]));
                        } else {
                            if ((*(uint8_t *)&local_54[4] & 1) == 0) {
                                *(uint32_u *)&local_54[4] = 0;
                                v33 = v7;
                                v5 = *(ptr_u *)&local_78[24];
                                goto continue_b34;
                            }
                            v34 = v26;
                        }
                        v35 = *(uint32_u *)local_54;
                        *(uint32_u *)&local_54[4] = (v34 & 0xffffffffffffff00) | 1;
                        v12 = v12 + 1;
                        *(uint32_u *)(v4 + (v14 << 2) + 4) = v35;
                        goto continue_b30;
                    case 2:
                        v36 = v4 + (v14 << 2);
                        v37 = *(float_u *)v36 + *(float_u *)(v36 - 4);
                        break;
                    case 3:
                        v38 = v4 + (v14 << 2);
                        v37 = *(float_u *)v38 * *(float_u *)(v38 - 4);
                        break;
                    default:
                        __unreachable();
                    }
                    *(float_u *)(v4 + (v14 << 2) - 4) = v37;
                    v12 = v12 - 1;
                continue_b30:
                    v10 = ((char *)(v10)) + 8;
                    v39 = *(uint32_u *)v10;
                    v13 = v39;
                } while (v13 != 0);
            }
        L_b33:
            v5 = *(ptr_u *)&local_78[24];
            v40 = ((char *)(v5)) + (v8 << 3);
            ((fn_t)*(uint64_u *)(((char *)(v40)) + 8))(v4 + ((int64_t)v12 << 2), v9, *(uint16_u *)(((char *)(v40)) + 16), v40);
            v33 = v7;
        continue_b34:
            v6 = v6 + 1;
            v7 = v33;
        } while (v6 != 11);
    } else {
        switch ((uint64_t)v2) {
        case 0: case 4:
            sub_144ea36a0(((struct class_146675d60 *)(self))); return;
        case 1:
            self->f0x28_8 = self->f0x28_8 | 1;
            break;
        case 2:
            break;
        case 3:
            self->f0x28_8 = self->f0x28_8 | 2;
            break;
        default:
            __unreachable();
        }
    }
    return;
}
