#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140138e90.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_1401386d0.h"
#include "americas/src/sub_story/game/camera/camera_140138b70.h"
#include "americas/src/sub_story/game/camera/camera_140139110.h"
#include "americas/src/sub_story/game/audio/audio_144dc9f90.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/scene/scene_144f808e0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_1466799a0::vf2(struct s_140014c20_0 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v7, v9, v10, v12, v14, v15, v17, v18, v25, v31, v32, v33, v34;
    struct s_140138e90_32 *v2;
    struct s_140138e90_33 *v3;
    uint64_t v4, v5, v13, v16, v19, v21, v27;
    void *v6, *v22, *v23, *v24, *v30;
    int32_t v8;
    uint8_t v11;
    float v20, v26, v28;
    uint128_t v29;
    uint8_t local_58[16];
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
    if (v1 == 0x10004) {
        v2 = (struct s_140138e90_32 *)this->f0x8_64;
        v3 = (struct s_140138e90_33 *)v2->f0x28_64;
        *(ptr_u *)&local_58[8] = v2;
        *(uint64_u *)local_58 = ((uint64_u)(sub_144dc9f90(((struct s_140473000_2 *)(v3->f0x0_64)))));
        v4 = (uint32_t)(((uint64_t)this->f0x50_16 << 2) + 15) & 0xfffffff0;
        __chkstk();
        v5 = (uint64_t)local_58 - v4;
        *(uint32_u *)local_48 = 0;
        v6 = (void *)this->f0x38_64;
        v7 = *(uint32_u *)v6;
        if (v7 == 0) {
            v8 = 0xffffffff;
        } else {
            *(uint8_t *)&local_48[7] = this->f0x28_8;
            v8 = 0xffffffff;
            v9 = v7;
            v10 = 0;
            v11 = 0;
            v12 = 0;
            do {
                v13 = v8;
                for (;;) {
                    v14 = v9 - 1;
                    if (v14 > 4) break;
                    switch ((uint64_t)v14) {
                    case 0:
                        *(uint32_u *)(v5 + (v13 << 2) + 4) = *(uint32_u *)(((char *)(v6)) + 4);
                        v8 = v8 + 1;
                        goto break_b21;
                    case 1:
                        v15 = *(uint32_u *)(((char *)(v6)) + 4);
                        if (v15 == v10) {
                            if ((v11 & 1) == 0) {
                                return;
                            }
                        } else {
                            v16 = sub_140139110(*(uint8_t *)&local_48[7]);
                            v17 = v3->f0x1c_32;
                            v18 = v3->f0x20_32;
                            *(uint32_u *)(v5 - 16) = v16;
                            *(ptr_u *)(v5 - 8) = local_48;
                            if ((uint8_t)sub_144f808e0(((struct s_14003bdc0_0 *)(*(uint64_u *)local_58)), v15, v17, v18, __unset(stack_28), __unset(stack_30)) == 0) {
                                return;
                            }
                            v11 = __clobbered_rcx;
                            v12 = *(uint32_u *)local_48;
                            v10 = v15;
                        }
                        *(uint32_u *)(v5 + (v13 << 2) + 4) = v12;
                        v8 = v8 + 1;
                        v11 = 1;
                        goto break_b21;
                    case 2:
                        v19 = v5 + (v13 << 2);
                        v20 = *(float_u *)v19 + *(float_u *)(v19 - 4);
                        break;
                    case 3:
                        v21 = v5 + (v13 << 2);
                        v20 = *(float_u *)v21 * *(float_u *)(v21 - 4);
                        break;
                    case 4:
                        v22 = ((char *)(v6)) + *(int32_u *)(((char *)(v6)) + 4);
                        v23 = ((char *)(v22)) + 4;
                        v24 = ((char *)(v23)) + *(int32_u *)(((char *)(v22)) + 16) + 12;
                        v25 = *(uint32_u *)(((char *)(v22)) + 12);
                        if (v25 != 0) {
                            v26 = *(float_u *)v23;
                            v27 = v5 + (v13 << 2);
                            v28 = *(float_u *)v27;
                            v29 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v28 < v26), (uint128_t)as_u32(v26), (uint128_t)as_u32(f32_min_x86(*(float_u *)(((char *)(v22)) + 8), v28)));
                            v30 = v24;
                            v31 = v25;
                            for (;;) {
                                if (*(float_u *)(((char *)(v30)) + 4) >= as_f32((uint32_t)v29)) break;
                                if (v31 == 1) goto L_b15;
                                v30 = ((char *)(v30)) + 16;
                                v31 = v31 - 1;
                            }
                            *(float_u *)v27 = f32_fma(as_f32((uint32_t)v29), *(float_u *)(((char *)(v30)) + 8), *(float_u *)(((char *)(v30)) + 12));
                        }
                    L_b15:
                        v6 = ((char *)(v24)) + ((uint64_t)v25 << 4);
                        v32 = *(uint32_u *)v6;
                        if (v32 != 0) goto continue_140138fe8;
                        ((fn_t)this->f0x40_64)(v5 + ((int64_t)v8 << 2), *(uint64_u *)&local_58[8], this->f0x48_16);
                        return;
                    default:
                        __unreachable();
                    }
                    *(float_u *)(v5 + (v13 << 2) - 4) = v20;
                    v8 = v8 - 1;
                    break;
                continue_140138fe8:
                    v9 = v32;
                }
            break_b21:
                v6 = ((char *)(v6)) + 8;
                v33 = *(uint32_u *)v6;
                v9 = v33;
            } while (v9 != 0);
        }
        ((fn_t)this->f0x40_64)(v5 + ((int64_t)v8 << 2), *(uint64_u *)&local_58[8], this->f0x48_16);
    } else {
        v34 = v1 + 0xff000000;
        if (v34 > 4) {
            return;
        }
        switch ((uint64_t)v34) {
        case 0: case 4:
            sub_144ea36a0(((struct class_146675d60 *)(this))); return;
        case 1:
            this->f0x28_8 = this->f0x28_8 | 1;
            break;
        case 2:
            break;
        case 3:
            this->f0x28_8 = this->f0x28_8 | 2;
            break;
        default:
            __unreachable();
        }
    }
    return;
}
