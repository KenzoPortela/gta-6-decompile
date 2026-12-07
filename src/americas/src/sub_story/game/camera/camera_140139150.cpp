#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140139150.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140096250.h"
#include "americas/src/sub_story/game/camera/camera_1401386d0.h"
#include "americas/src/sub_story/game/camera/camera_140139110.h"
#include "americas/src/sub_story/game/peds/peds_140472e80.h"
#include "americas/src/sub_story/game/audio/audio_144dc9f90.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/scene/scene_144f808e0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_1466799d0::vf2(struct s_140014c20_0 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v2, v9, v12, v13, v14, v16, v17, v20, v21, v22, v23, v30, v36, v37, v38, v40, v42, v45,
        v46, v47, v50, v51, v52, v53, v60, v66, v67, v68;
    struct s_140139150_32 *v3;
    void *v4, *v8, *v27, *v28, *v29, *v35, *v39, *v57, *v58, *v59, *v65;
    struct s_144dc9f90_0 *v5;
    uint64_t v6, v7, v10, v15, v18, v24, v26, v32, v44, v49, v54, v56, v62;
    int32_t v11, v41;
    struct s_140139150_33 *v19;
    float v25, v31, v33, v55, v61, v63;
    uint128_t v34, v64;
    uint8_t v43;
    struct s_140139150_35 *v48;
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
        v3 = (struct s_140139150_32 *)this->f0x8_64;
        *(ptr_u *)&local_68[24] = v3;
        v4 = (void *)v3->f0x28_64;
        v5 = ((struct s_140473000_2 *)(*(ptr_u *)v4));
        *(ptr_u *)&local_68[16] = v4;
        *(uint64_u *)&local_68[8] = ((uint64_u)(sub_144dc9f90(v5)));
        v6 = (uint32_t)(((uint64_t)this->f0x68_16 << 2) + 15) & 0xfffffff0;
        __chkstk();
        v7 = (uint64_t)local_68 - v6;
        *(uint32_u *)local_48 = 0;
        v8 = (void *)this->f0x38_64;
        v9 = *(uint32_u *)v8;
        if (v9 == 0) {
            v10 = 0;
            v11 = 0xffffffff;
            v12 = 0;
        } else {
            *(uint8_t *)&local_48[7] = this->f0x28_8;
            v11 = 0xffffffff;
            v13 = v9;
            v12 = 0;
            v10 = 0;
            v14 = 0;
            do {
                v15 = v11;
                for (;;) {
                    v16 = v13 - 1;
                    if (v16 > 4) break;
                    switch ((uint64_t)v16) {
                    case 0:
                        *(uint32_u *)(v7 + (v15 << 2) + 4) = *(uint32_u *)(((char *)(v8)) + 4);
                        v11 = v11 + 1;
                        goto break_b18;
                    case 1:
                        v17 = *(uint32_u *)(((char *)(v8)) + 4);
                        if (v17 != v12) {
                            v18 = sub_140139110(*(uint8_t *)&local_48[7]);
                            v19 = ((struct s_140096250_33 *)(*(ptr_u *)&local_68[16]));
                            v20 = v19->f0x1c_32;
                            v21 = v19->f0x20_32;
                            *(uint32_u *)(v7 - 16) = v18;
                            *(ptr_u *)(v7 - 8) = local_48;
                            if ((uint8_t)sub_144f808e0(((struct s_14003bdc0_0 *)(*(uint64_u *)&local_68[8])), v17, v20, v21, __unset(stack_28), __unset(stack_30)) == 0) {
                                v22 = 0;
                                v23 = v17;
                                goto L_b26;
                            }
                            v10 = __clobbered_r10;
                            v14 = *(uint32_u *)local_48;
                            v12 = v17;
                        } else if (((uint8_t)v10 & 1) == 0) {
                            v22 = 0;
                            v23 = v12;
                            goto L_b26;
                        }
                        *(uint32_u *)(v7 + (v15 << 2) + 4) = v14;
                        v11 = v11 + 1;
                        v10 = (v10 & 0xffffffffffffff00) | 1;
                        goto break_b18;
                    case 2:
                        v24 = v7 + (v15 << 2);
                        v25 = *(float_u *)v24 + *(float_u *)(v24 - 4);
                        break;
                    case 3:
                        v26 = v7 + (v15 << 2);
                        v25 = *(float_u *)v26 * *(float_u *)(v26 - 4);
                        break;
                    case 4:
                        v27 = ((char *)(v8)) + *(int32_u *)(((char *)(v8)) + 4);
                        v28 = ((char *)(v27)) + 4;
                        v29 = ((char *)(v28)) + *(int32_u *)(((char *)(v27)) + 16) + 12;
                        v30 = *(uint32_u *)(((char *)(v27)) + 12);
                        if (v30 == 0) goto continue_b10;
                        v31 = *(float_u *)v28;
                        v32 = v7 + (v15 << 2);
                        v33 = *(float_u *)v32;
                        v34 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v33 < v31), (uint128_t)as_u32(v31), (uint128_t)as_u32(f32_min_x86(*(float_u *)(((char *)(v27)) + 8), v33)));
                        v35 = v29;
                        v36 = v30;
                        do {
                            if (*(float_u *)(((char *)(v35)) + 4) >= as_f32((uint32_t)v34)) {
                                *(float_u *)v32 = f32_fma(as_f32((uint32_t)v34), *(float_u *)(((char *)(v35)) + 8), *(float_u *)(((char *)(v35)) + 12));
                                goto continue_b10;
                            }
                            v35 = ((char *)(v35)) + 16;
                            v36 = v36 - 1;
                        } while (v36 != 0);
                        goto continue_b10;
                    default:
                        __unreachable();
                    }
                    *(float_u *)(v7 + (v15 << 2) - 4) = v25;
                    v11 = v11 - 1;
                    break;
                continue_b10:
                    v8 = ((char *)(v29)) + ((uint64_t)v30 << 4);
                    v37 = *(uint32_u *)v8;
                    if (v37 == 0) goto L_b24;
                    v13 = v37;
                }
            break_b18:
                v8 = ((char *)(v8)) + 8;
                v38 = *(uint32_u *)v8;
                v13 = v38;
            } while (v13 != 0);
        }
    L_b24:
        ((fn_t)this->f0x40_64)(v7 + ((int64_t)v11 << 2), *(uint64_u *)&local_68[24], this->f0x48_16);
        *(uint64_u *)&local_68[24] = this->f0x8_64;
        v22 = v10;
        v23 = v12;
    L_b26:
        v39 = (void *)this->f0x50_64;
        v40 = *(uint32_u *)v39;
        if (v40 == 0) {
            v41 = 0xffffffff;
        } else {
            *(uint8_t *)&local_68[16] = this->f0x28_8;
            v41 = 0xffffffff;
            v42 = v40;
            v43 = v22;
            do {
                v44 = v41;
                for (;;) {
                    v45 = v42 - 1;
                    if (v45 > 4) break;
                    switch ((uint64_t)v45) {
                    case 0:
                        v46 = *(uint32_u *)(((char *)(v39)) + 4);
                        v41 = v41 + 1;
                        *(uint32_u *)(v7 + (v44 << 2) + 4) = v46;
                        goto break_b43;
                    case 1:
                        v47 = *(uint32_u *)(((char *)(v39)) + 4);
                        if (v47 != v23) {
                            v48 = ((struct s_140096250_33 *)(*(ptr_u *)(*(uint64_u *)&local_68[24] + 40)));
                            v49 = sub_140139110(*(uint8_t *)&local_68[16]);
                            v50 = v48->f0x1c_32;
                            v51 = v48->f0x20_32;
                            *(uint32_u *)(v7 - 16) = v49;
                            *(ptr_u *)(v7 - 8) = local_48;
                            if ((uint8_t)sub_144f808e0(((struct s_14003bdc0_0 *)(*(uint64_u *)&local_68[8])), v47, v50, v51, __unset(stack_28), __unset(stack_30)) == 0) {
                                return;
                            }
                            v43 = __clobbered_r10;
                            v52 = v47;
                        } else {
                            if ((v43 & 1) == 0) {
                                return;
                            }
                            v52 = v23;
                        }
                        v53 = *(uint32_u *)local_48;
                        v41 = v41 + 1;
                        v23 = v52;
                        v43 = 1;
                        *(uint32_u *)(v7 + (v44 << 2) + 4) = v53;
                        goto break_b43;
                    case 2:
                        v54 = v7 + (v44 << 2);
                        v55 = *(float_u *)v54 + *(float_u *)(v54 - 4);
                        break;
                    case 3:
                        v56 = v7 + (v44 << 2);
                        v55 = *(float_u *)v56 * *(float_u *)(v56 - 4);
                        break;
                    case 4:
                        v57 = ((char *)(v39)) + *(int32_u *)(((char *)(v39)) + 4);
                        v58 = ((char *)(v57)) + 4;
                        v59 = ((char *)(v58)) + *(int32_u *)(((char *)(v57)) + 16) + 12;
                        v60 = *(uint32_u *)(((char *)(v57)) + 12);
                        if (v60 == 0) goto continue_b35;
                        v61 = *(float_u *)v58;
                        v62 = v7 + (v44 << 2);
                        v63 = *(float_u *)v62;
                        v64 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v63 < v61), (uint128_t)as_u32(v61), (uint128_t)as_u32(f32_min_x86(*(float_u *)(((char *)(v57)) + 8), v63)));
                        v65 = v59;
                        v66 = v60;
                        do {
                            if (*(float_u *)(((char *)(v65)) + 4) >= as_f32((uint32_t)v64)) {
                                *(float_u *)v62 = f32_fma(as_f32((uint32_t)v64), *(float_u *)(((char *)(v65)) + 8), *(float_u *)(((char *)(v65)) + 12));
                                goto continue_b35;
                            }
                            v65 = ((char *)(v65)) + 16;
                            v66 = v66 - 1;
                        } while (v66 != 0);
                        goto continue_b35;
                    default:
                        __unreachable();
                    }
                    *(float_u *)(v7 + (v44 << 2) - 4) = v55;
                    v41 = v41 - 1;
                    break;
                continue_b35:
                    v39 = ((char *)(v59)) + ((uint64_t)v60 << 4);
                    v67 = *(uint32_u *)v39;
                    if (v67 == 0) {
                        ((fn_t)this->f0x58_64)(v7 + ((int64_t)v41 << 2), *(uint64_u *)&local_68[24], this->f0x60_16);
                        return;
                    }
                    v42 = v67;
                }
            break_b43:
                v39 = ((char *)(v39)) + 8;
                v68 = *(uint32_u *)v39;
                v42 = v68;
            } while (v42 != 0);
        }
        ((fn_t)this->f0x58_64)(v7 + ((int64_t)v41 << 2), *(uint64_u *)&local_68[24], this->f0x60_16);
    }
    return;
}
