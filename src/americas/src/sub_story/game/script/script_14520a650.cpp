#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14520a650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/script/script_14520aef0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_1465f9850::vf12(struct s_14520a650_1 *a2, struct s_14520a870_2 *a3)
{
    struct s_14520a650_33 *v1, *v12;
    uint32_t v2, v15, v16;
    uint64_t v3, v6, v8;
    uint16_t v4;
    struct s_14520a650_35 *v5;
    uint8_t v7, v9, v10, v11, v13, v14;

    ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->vf12(a2, a3);
    sub_14520a7f0(this);
    v1 = (struct s_14520a650_33 *)this->f0x100_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x34_32;
    if (v2 != 0) {
        v3 = ((uint64_t)(sub_14520aef0(v2)));
        if (v3 == 0) {
            v4 = 0xffff;
        } else {
            v5 = ((struct s_14007d080_36 *)(*(ptr_u *)&g_149f148e0));
            v4 = (v3 - v5->f0x10_64) / v5->f0x28_64;
        }
        a2->f0x7e_16 = v4;
        a2->f0x8f_8 = a2->f0x8f_8 | 1;
        v1 = (struct s_14520a650_33 *)this->f0x100_64;
    }
    v6 = *(uint64_t __seg_gs *)0x58;
    if (*(uint8_t *)(*(uint64_u *)(v6 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = __clobbered_rcx;
    }
    v7 = v1->f0x3c_8;
    v8 = (v6 & 0xffffffffffffff00) | v7;
    if (v7 != 0) {
        v9 = ((v7 >> 2) & 4) | (((uint8_t)(v8 << 2) & 0x30) | (v7 & 0xc3));
        v10 = v9;
        if ((v7 & 0x20) != 0) {
            v11 = v9 | 8;
            a2->f0x58_8 = v11;
        } else if (v9 != 0) {
            a2->f0x58_8 = v10;
        }
    }
    v12 = (struct s_14520a650_33 *)this->f0x100_64;
    v13 = v12->f0x38_8;
    if (v13 != 0) {
        a2->f0x8c_8 = (a2->f0x8c_8 & 0x80) | (v13 & 0x7f);
        v12 = (struct s_14520a650_33 *)this->f0x100_64;
    }
    v14 = v12->f0x39_8;
    if (v14 != 0) {
        a2->f0x8d_8 = (a2->f0x8d_8 & 0xc0) | (v14 & 0x3f);
        v12 = (struct s_14520a650_33 *)this->f0x100_64;
    }
    v15 = v12->f0x1_32;
    if ((v15 & 3) == 1) {
        a2->f0x8f_8 = a2->f0x8f_8 | 0x40;
        v12 = (struct s_14520a650_33 *)this->f0x100_64;
        v16 = v12->f0x1_32;
    } else {
        v16 = v15;
    }
    if ((v16 & 0xc) == 4) {
        a2->f0x8f_8 = a2->f0x8f_8 | 0x80;
        v12 = (struct s_14520a650_33 *)this->f0x100_64;
    }
    if ((uint32_t)sub_144e66270(v12->f0x4f_32) != 0) {
        a2->f0x5c_32 = (uint32_t)sub_144e66270(*(uint32_u *)(this->f0x100_64 + 79));
    }
    return;
}

void sub_14520a7f0(struct class_1465f9850 *a1)
{
    uint64_t v1;
    struct s_144dd3550_0 *v2;
    uint32_t local_24;

    if (a1->f0x100_64 == 0) {
        v1 = a1->f0x18_64 + ((uint32_t)a1->f0xfc_16 & 0x1ff) + 8;
        if ((uint32_t)sub_144e66270(*(uint32_u *)v1) != 0) {
            v2 = (struct s_144dd3550_0 *)sub_144ddb100(1);
            sub_144dd3330(((void *)(*(uint32_u *)v1)), &local_24);
            a1->f0x100_64 = ((uint64_t)(sub_144dd3550(v2, local_24, 57)));
        }
    }
    return;
}

uint64_t class_1465f9120::vf12(struct s_14520a650_1 *a2, struct s_14520a870_2 *a3)
{
    uint32_t v1, v10, v11, v18, v33, v34, v65, v68;
    uint64_t v2, v6, v8, v30, v32, v51, v52, v53, v58, v63, v64, v66, v67;
    uint16_t v3, v5, v9;
    struct s_14520a870_34 *v4;
    uint128_t v7, v20, v31;
    float v12, v13, v14, v19, v21, v22, v35, v36;
    uint8_t v15, v16, v17, v23, v26, v27, v29, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v54, v55, v56, v57, v59, v60, v61, v62;
    void *v24, *v25, *v28;

    if ((a2->f0x8f_8 & 1) == 0) {
        v1 = a3->f0x3e_32;
        if (v1 != 0) {
            v2 = ((uint64_t)(sub_14520aef0(v1)));
            if (v2 == 0) {
                v3 = 0xffff;
            } else {
                v4 = ((struct s_14007d080_36 *)(*(ptr_u *)&g_149f148e0));
                v3 = (v2 - v4->f0x10_64) / v4->f0x28_64;
            }
            a2->f0x7e_16 = v3;
        }
    }
    v5 = this->f0xe0_16;
    v6 = ((int32_t (*)(FD_ANYARGS))sub_144e66270)(a3->f0x56_32,   &v7);
    if (v5 == 0xffff) {
        if ((uint32_t)v6 == 0) {
            a2->f0x5c_32 = 0x4a7e5566;
            goto L_b4;
        }
    } else if ((uint32_t)v6 == 0) goto L_b4;
    v8 = ((int32_t (*)(FD_ANYARGS))sub_144e66270)(a3->f0x56_32,   &v7);
    a2->f0x5c_32 = v8;
L_b4:
    v9 = this->f0xe0_16;
    v10 = a3->f0x4b_32;
    if (v10 != 0) {
        a2->f0x60_32 = v10;
        if (v9 == 0xffff) goto L_14520abf0;
        v11 = this->f0xf3_32;
        v12 = (float)(int32_t)(uint32_t)a3->f0x3c_16 * 0.01f;
        if (((uint8_t)v11 & 0x20) == 0) {
            v12 = v12 * a2->f0x68_f32;
        }
        a2->f0x68_f32 = v12;
        v13 = (float)(int32_t)(uint32_t)a3->f0x4f_16 * 0.01f;
        if ((v11 >> 9) & 1) {
            v14 = v13;
        } else {
            v14 = v13 * a2->f0x64_f32;
        }
        a2->f0x64_f32 = v14;
        v15 = a3->f0x51_8;
        if ((v11 >> 10) & 1) {
            v16 = v15;
            a2->f0x87_8 = v16;
        } else {
            v17 = v15 + a2->f0x87_8;
            a2->f0x87_8 = v17;
        }
    } else {
        if (v9 == 0xffff) {
            a2->f0x60_32 = 0x3bd35057;
            goto L_14520abf0;
        }
        v18 = this->f0xf3_32;
        v19 = (float)(int32_t)(uint32_t)a3->f0x3c_16 * 0.01f;
        v20 = insert128(v7, as_u32(v19), 0, 32);
        if ((v18 & 0x620) != 0) {
            if (((uint8_t)v18 & 0x20) == 0) {
                v19 = v19 * a2->f0x68_f32;
            }
            a2->f0x68_f32 = v19;
            v21 = (float)(int32_t)(uint32_t)a3->f0x4f_16 * 0.01f;
            if ((v18 >> 9) & 1) {
                v22 = v21;
            } else {
                v22 = v21 * a2->f0x64_f32;
            }
            a2->f0x64_f32 = v22;
            v23 = a3->f0x51_8;
            if ((v18 >> 10) & 1) {
                v24 = ((char *)((void *)a2)) + 135;
                *(uint8_t *)v24 = v23;
            } else {
                v25 = ((char *)((void *)a2)) + 135;
                v26 = v23 + *(uint8_t *)v25;
                *(uint8_t *)v25 = v26;
            }
        } else {
            a2->f0x64_64 = v_fmul32x4(v_shuffle32x4(insert128(__clobbered_xmm1, as_u32((float)(int32_t)(uint32_t)a3->f0x4f_16 * 0.01f), 0, 32), v20, 0, 4, 2, 3), (uint128_t)a2->f0x64_64);
            v27 = a3->f0x51_8;
            v28 = ((char *)((void *)a2)) + 135;
            v29 = v27 + *(uint8_t *)v28;
            *(uint8_t *)v28 = v29;
        }
    }
    if ((uint32_t)sub_144e66270(a3->f0xf3_32) != 0) {
        v30 = sub_144e66270(a3->f0xf3_32);
        a2->f0x70_32 = v30;
        goto L_14520a939;
    L_14520abf0:
        v31 = *(uint128_u *)&a3->f0x4f_16;
        a2->f0x64_64 = v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)insert128(v31, a3->f0x3c_16, 16, 16))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
        a2->f0x87_8 = (uint8_t)(v31 >> 16);
        if ((uint32_t)sub_144e66270(a3->f0xf3_32) != 0) {
            v32 = sub_144e66270(a3->f0xf3_32);
            a2->f0x70_32 = v32;
        } else {
            v33 = 0x90fbc0bd;
            a2->f0x70_32 = v33;
        }
    }
L_14520a939:
    if (this->f0xe0_16 == 0xffff) {
        a2->f0x74_f32 = (float)(int32_t)(uint32_t)a3->f0xf7_16 * 0.01f;
        a2->f0x88_8 = a3->f0xf9_8;
    } else {
        v34 = this->f0xf3_32;
        v35 = (float)(int32_t)(uint32_t)a3->f0xf7_16 * 0.01f;
        if ((v34 & 0x10000000) != 0) {
            v36 = v35;
        } else {
            v36 = v35 * a2->f0x74_f32;
        }
        a2->f0x74_f32 = v36;
        if ((v34 & 0x20000000) != 0) {
            a2->f0x88_8 = a3->f0xf9_8;
        } else {
            a2->f0x88_8 = a2->f0x88_8 + a3->f0xf9_8;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v37 = a3->f0x5a_8;
    if (v37 != 0) {
        v38 = (v37 & 0xc3) | ((v37 << 2) & 0x10);
        if ((v37 & 8) != 0) {
            v39 = v38 | 0x20;
        } else {
            v39 = v38;
        }
        if ((v37 & 0x10) != 0) {
            v39 = v39 | 4;
        }
        if ((v37 & 0x20) != 0) {
            v39 = v39 | 8;
        }
    } else {
        v39 = 0;
    }
    if ((this->f0xf4_8 & 0x40) == 0) {
        v40 = a2->f0x58_8;
        if (v40 != 0) {
            if (v39 == 0) {
                v39 = v39 | v40;
            } else {
                v39 = v40 & v39;
            }
        } else {
            v39 = v39 | v40;
        }
    }
    a2->f0x58_8 = v39;
    v41 = a2->f0x8c_8;
    if ((v41 & 0x7f) == 0) {
        a2->f0x8c_8 = (a3->f0x5b_8 & 0x7f) | v41;
    }
    v42 = a2->f0x8d_8;
    if ((v42 & 0x3f) != 0) {
        v43 = v42;
    } else {
        v44 = v42 | (a3->f0x5c_8 & 0x3f);
        a2->f0x8d_8 = v44;
        v43 = v44;
    }
    v45 = this->f0x38_8;
    v46 = (v45 >> 4) & 3;
    if (v46 == 0) {
        v47 = v43 & 0x3f;
        a2->f0x8d_8 = v47;
        v48 = this->f0x38_8;
    } else if (v46 == 1) {
        v49 = (v43 & 0x3f) | 0x40;
        a2->f0x8d_8 = v49;
        v48 = this->f0x38_8;
    } else {
        v48 = v45;
    }
    v50 = v48 >> 6;
    if (v50 == 0) {
        a2->f0x8e_8 = a2->f0x8e_8 & 0xfc;
    } else if (v50 == 1) {
        a2->f0x8e_8 = (a2->f0x8e_8 & 0xfc) + 1;
    }
    v51 = this->f0x38_64;
    if (((uint8_t)(v51 >> 8) & 3) == 1) {
        a2->f0x8e_8 = (a2->f0x8e_8 & 0xf3) | 4;
    } else if (((uint32_t)(v51 >> 8) & 3) == 0) {
        a2->f0x8e_8 = a2->f0x8e_8 & 0xf3;
    }
    v52 = this->f0x38_64;
    if (((uint8_t)(v52 >> 16) & 3) == 1) {
        a2->f0x8e_8 = a2->f0x8e_8 | 0x10;
    } else if (((uint32_t)(v52 >> 16) & 3) == 0) {
        a2->f0x8e_8 = a2->f0x8e_8 & 0xef;
    }
    v53 = this->f0x38_64;
    if (((uint8_t)(v53 >> 20) & 3) == 1) {
        v54 = a2->f0x8f_8 | 0x10;
        a2->f0x8f_8 = v54;
        v53 = this->f0x38_64;
    } else if (((uint32_t)(v53 >> 20) & 3) == 0) {
        v55 = a2->f0x8f_8 & 0xef;
        a2->f0x8f_8 = v55;
        v53 = this->f0x38_64;
    }
    if (((uint8_t)(v53 >> 22) & 3) == 1) {
        v56 = a2->f0x8f_8 | 0x20;
        a2->f0x8f_8 = v56;
        v53 = this->f0x38_64;
    } else if (((uint32_t)(v53 >> 22) & 3) == 0) {
        v57 = a2->f0x8f_8 & 0xdf;
        a2->f0x8f_8 = v57;
        v53 = this->f0x38_64;
    }
    if (((uint8_t)(v53 >> 14) & 3) == 0) {
        a2->f0x8e_8 = a2->f0x8e_8 & 0xdf;
    } else if (((uint32_t)(v53 >> 14) & 3) == 1) {
        a2->f0x8e_8 = a2->f0x8e_8 | 0x20;
    }
    v58 = this->f0x38_64;
    if (((uint8_t)(v58 >> 26) & 3) == 1) {
        v59 = a2->f0x8f_8 | 0x40;
        a2->f0x8f_8 = v59;
        v58 = this->f0x38_64;
    } else if (((uint32_t)(v58 >> 26) & 3) == 0) {
        v60 = a2->f0x8f_8 & 0xbf;
        a2->f0x8f_8 = v60;
        v58 = this->f0x38_64;
    }
    if (((uint8_t)(v58 >> 32) & 3) == 0) {
        v61 = a2->f0x8f_8 & 0x7f;
        a2->f0x8f_8 = v61;
        v58 = this->f0x38_64;
    } else if (((uint32_t)(v58 >> 32) & 3) == 1) {
        v62 = a2->f0x8f_8 | 0x80;
        a2->f0x8f_8 = v62;
        v58 = this->f0x38_64;
    }
    if (((uint8_t)(v58 >> 28) & 3) == 0) {
        a2->f0x90_8 = a2->f0x90_8 & 0xfe;
    } else if (((uint32_t)(v58 >> 28) & 3) == 1) {
        a2->f0x90_8 = a2->f0x90_8 | 1;
    }
    v63 = this->f0x38_64;
    if (((uint8_t)(v63 >> 30) & 3) == 0) {
        a2->f0x90_8 = a2->f0x90_8 & 0xfd;
    } else if (((uint32_t)(v63 >> 30) & 3) == 1) {
        a2->f0x90_8 = a2->f0x90_8 | 2;
    }
    v64 = this->f0x38_64;
    v65 = v64 >> 34;
    if (((uint8_t)(v64 >> 34) & 3) == 1) {
        a2->f0x90_8 = a2->f0x90_8 | 4;
    } else if ((v65 & 3) == 0) {
        a2->f0x90_8 = a2->f0x90_8 & 0xfb;
    }
    v66 = this->f0x38_64;
    v67 = v66 >> 36;
    if (((uint8_t)(v66 >> 36) & 3) == 0) {
        a2->f0x90_8 = a2->f0x90_8 & 0xf7;
    } else {
        v68 = (uint32_t)v67 & 3;
        if (v68 == 1) {
            a2->f0x90_8 = a2->f0x90_8 | 8;
            v67 = v68;
        } else {
            v67 = v68;
        }
    }
    return v67;
}
