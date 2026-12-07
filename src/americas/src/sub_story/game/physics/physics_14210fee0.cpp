#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14210fee0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140096250.h"
#include "americas/src/sub_story/game/camera/camera_1401386d0.h"
#include "americas/src/sub_story/game/camera/camera_140139110.h"
#include "americas/src/sub_story/game/audio/audio_144dc9f90.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/scene/scene_144f808e0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_146679a00::vf2(struct s_140014c20_0 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v2, v9, v12, v14, v16, v17, v18, v21, v22, v23, v24, v31, v37, v38, v39;
    uint64_t v3, v4, v6, v7, v8, v10, v15, v20, v25, v27, v33;
    void *v5, *v11, *v28, *v29, *v30, *v36, *v40;
    int32_t v13;
    struct s_14210fee0_34 *v19;
    float v26, v32, v34;
    uint128_t v35;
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
    } else {
        *(uint64_u *)local_68 = ((uint64_u)(sub_144dc9f90(((struct s_140473000_2 *)(*(uint64_u *)*(uint64_u *)(this->f0x8_64 + 40))))));
        v3 = (uint32_t)(((uint64_t)this->f0x80_16 << 2) + 15) & 0xfffffff0;
        __chkstk();
        v4 = (uint64_t)local_68 - v3;
        v5 = ((char *)((void *)this)) + 56;
        *(uint64_u *)&local_68[16] = v4;
        *(uint32_u *)local_48 = 0;
        *(ptr_u *)&local_68[24] = v5;
        v6 = 0;
        v7 = 0;
        v8 = v4;
        v9 = 0;
        do {
            v10 = v6 * 24;
            v11 = *(ptr_u *)(((char *)(v5)) + v10);
            *(uint64_u *)&local_68[8] = this->f0x8_64;
            v12 = *(uint32_u *)v11;
            if (v12 == 0) {
                v13 = 0xffffffff;
            } else {
                *(uint8_t *)&local_48[7] = this->f0x28_8;
                v13 = 0xffffffff;
                v14 = v12;
                for (;;) {
                    v15 = v13;
                    for (;;) {
                        v16 = v14 - 1;
                        if (v16 > 4) break;
                        switch ((uint64_t)v16) {
                        case 0:
                            v17 = *(uint32_u *)(((char *)(v11)) + 4);
                            v13 = v13 + 1;
                            *(uint32_u *)(v8 + (v15 << 2) + 4) = v17;
                            goto break_b19;
                        case 1:
                            v18 = *(uint32_u *)(((char *)(v11)) + 4);
                            if (v18 != v9) {
                                v19 = ((struct s_140096250_33 *)(*(ptr_u *)(*(uint64_u *)&local_68[8] + 40)));
                                v20 = ((int32_t (*)(FD_ANYARGS))sub_140139110)(*(uint8_t *)&local_48[7], 60);
                                v21 = v19->f0x1c_32;
                                v22 = v19->f0x20_32;
                                *(uint32_u *)(v4 - 16) = v20;
                                *(ptr_u *)(v4 - 8) = local_48;
                                if ((uint8_t)sub_144f808e0(((struct s_14003bdc0_0 *)(*(uint64_u *)local_68)), v18, v21, v22, __unset(stack_28), __unset(stack_30)) == 0) {
                                    v23 = v18;
                                    v5 = *(ptr_u *)&local_68[24];
                                    v7 = 0;
                                    v8 = *(uint64_u *)&local_68[16];
                                    goto continue_b25;
                                }
                                v7 = __clobbered_r8;
                                v8 = *(uint64_u *)&local_68[16];
                                v9 = v18;
                                v5 = *(ptr_u *)&local_68[24];
                            } else if (((uint8_t)v7 & 1) == 0) {
                                v7 = 0;
                                v23 = v9;
                                goto continue_b25;
                            }
                            v24 = *(uint32_u *)local_48;
                            v13 = v13 + 1;
                            v7 = (v7 & 0xffffffffffffff00) | 1;
                            *(uint32_u *)(v8 + (v15 << 2) + 4) = v24;
                            goto break_b19;
                        case 2:
                            v25 = v8 + (v15 << 2);
                            v26 = *(float_u *)v25 + *(float_u *)(v25 - 4);
                            break;
                        case 3:
                            v27 = v8 + (v15 << 2);
                            v26 = *(float_u *)v27 * *(float_u *)(v27 - 4);
                            break;
                        case 4:
                            v28 = ((char *)(v11)) + *(int32_u *)(((char *)(v11)) + 4);
                            v29 = ((char *)(v28)) + 4;
                            v30 = ((char *)(v29)) + *(int32_u *)(((char *)(v28)) + 16) + 12;
                            v31 = *(uint32_u *)(((char *)(v28)) + 12);
                            if (v31 != 0) {
                                v32 = *(float_u *)v29;
                                v33 = v8 + (v15 << 2);
                                v34 = *(float_u *)v33;
                                v35 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v34 < v32), (uint128_t)as_u32(v32), (uint128_t)as_u32(f32_min_x86(*(float_u *)(((char *)(v28)) + 8), v34)));
                                v36 = v30;
                                v37 = v31;
                                for (;;) {
                                    if (*(float_u *)(((char *)(v36)) + 4) >= as_f32((uint32_t)v35)) break;
                                    if (v37 == 1) goto L_b13;
                                    v36 = ((char *)(v36)) + 16;
                                    v37 = v37 - 1;
                                }
                                *(float_u *)v33 = f32_fma(as_f32((uint32_t)v35), *(float_u *)(((char *)(v36)) + 8), *(float_u *)(((char *)(v36)) + 12));
                            }
                        L_b13:
                            v7 = (uint32_t)v7;
                            v11 = ((char *)(v30)) + ((uint64_t)v31 << 4);
                            v38 = *(uint32_u *)v11;
                            if (v38 == 0) goto break_b23;
                            goto continue_142110029;
                        default:
                            __unreachable();
                        }
                        *(float_u *)(v8 + (v15 << 2) - 4) = v26;
                        v13 = v13 - 1;
                        break;
                    continue_142110029:
                        v14 = v38;
                    }
                break_b19:
                    v11 = ((char *)(v11)) + 8;
                    v39 = *(uint32_u *)v11;
                    if (v39 == 0) break;
                    v14 = v39;
                }
            }
        break_b23:
            v40 = ((char *)(v5)) + v10;
            ((fn_t)*(uint64_u *)(((char *)(v40)) + 8))(v8 + ((int64_t)v13 << 2), *(uint64_u *)&local_68[8], *(uint16_u *)(((char *)(v40)) + 16), v40);
            v5 = *(ptr_u *)&local_68[24];
            v7 = (uint32_t)v7;
            v8 = *(uint64_u *)&local_68[16];
            v23 = v9;
        continue_b25:
            v6 = v6 + 1;
            v9 = v23;
        } while (v6 != 3);
    }
    return;
}
