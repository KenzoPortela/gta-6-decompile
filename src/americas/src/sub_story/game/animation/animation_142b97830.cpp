#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b97830.h"
#include "americas/src/sub_story/game/audio/audio_1400091b0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/peds/peds_1401ad1e0.h"
#include "americas/src/sub_story/game/peds/peds_14038da30.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/audio/audio_1406f6ad0.h"
#include "americas/src/sub_story/game/script/script_14074bb90.h"
#include "americas/src/sub_story/game/audio/audio_1421159f0.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/physics/physics_144e74b90.h"

uint64_t class_14633ba40::vf3(uint64_t a2)
{
    uint64_t r8;
    struct s_142b97830_33 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27;
    struct s_142b97830_32 *v28;
    uint8_t v29, v33, v36, v37;
    uint32_t v30, v38;
    uint64_t v31, v32, v39;
    struct s_1406f6ad0_0 *v34;
    struct s_1421159f0_0 *v35;
    uint64_t local_68;
    uint8_t local_60;

    if ((uint8_t)a2 == 7) {
        this->f0x60_64 = 0;
        return sub_14074bc50(((struct s_14006aff0_33 *)(((char *)((void *)this)) + 32)));
    }
    if ((uint8_t)a2 == 16) {
        this->f0xeb_8 = this->f0xeb_8 | 8;
        v1 = ((struct s_140462760_32 *)(*(ptr_u *)this->f0x8_64));
        v2 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)(((char *)((void *)this)) + 48) = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
        v4 = *(uint128_t *)&v1->f0x40_32;
        v5 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        v6 = *(uint128_t *)(((char *)((void *)v1)) + 96);
        v7 = v_shuffle32x4(v6, v_shuffle32x4(v4, v5, 0, 5, 2, 3), 4, 5, 2, 3);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 6), v_shuffle32x4(v7, v7, 1, 2, 4, 5));
        v9 = v_fadd32x4(v8, v_shuffle32x4(v7, v7, 0, 1, 6, 4));
        v10 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v7, v8), v9, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v11 = rsqrtps(v10);
        v12 = v_shuffle32x4(v_shuffle32x4(v5, v6, 4, 5, 2, 3), v4, 2, 0, 5, 4);
        v13 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v6, 0, 5, 2, 3);
        v14 = v_shuffle32x4(v13, v13, 1, 2, 4, 4);
        v15 = v_fadd32x4(v12, v14);
        v16 = v_fsub32x4(v12, v14);
        v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v18 = v1->f0x68_32;
        v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        v20 = v_shuffle32x4(v15, v16, 4, 1, 2, 3);
        v21 = v_shuffle32x4(v15, v16, 0, 5, 2, 3);
        v22 = (uint32_t)v17;
        v23 = v1->f0x40_32;
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        v25 = v1->f0x54_32;
        v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        v27 = (uint32_t)v_fcmp_olt32x4(0, v9);
        *(uint128_t *)(((char *)((void *)this)) + 64) = v_select32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v17, v17, 3, 3, 7, 7), v_shuffle32x4(v16, v10, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v24, v19) & v_fcmp_olt32x4(v26, v19), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v15, v16, 1, 0, 6, 6), v10, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v24, v26), v_fmul32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v21, v21, 1, 2), v10, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v20, v20, 0, 2, 5, 4), v10, 4, 1, 2, 3)))));
    } else {
        if ((uint8_t)a2 != 8) {
            return (uint8_t)a2;
        }
        v28 = (struct s_142b97830_32 *)this->f0x8_64;
        v29 = this->f0x98_8;
        if (this->f0x11c_32 != v29) {
            this->f0x11c_32 = v29;
            local_60 = 4;
            local_68 = v29;
            v30 = v28->f0x190_32;
            if (v30 != 0) {
                v31 = 0;
                do {
                    if ((*(uint8_t *)(((char *)((void *)v28)) + (v31 << 2) + 445) & 0x20) != 0) {
                        sub_144e74b90(((void *)(*(uint64_u *)(((char *)((void *)v28)) + (v31 << 3) + 160))), (a2 & 0xffffffffffffff00) | 13, (r8 & 0xffffffffffffff00) | 255);
                        a2 = __clobbered_rdx;
                        r8 = __clobbered_r8;
                    }
                    v31 = v31 + 1;
                } while (v30 != v31);
            }
            v32 = sub_144db7870(v28);
            v33 = *(uint8_t *)(v32 + *(uint8_t *)&g_14ab7f600 + 192);
            if (v33 != 255) {
                v34 = ((struct class_14667ab40 *)(*(ptr_u *)(v32 + ((uint64_t)v33 << 3) + 16)));
                if (v34 != NULL) {
                    sub_1406f6ad0(v34, this->f0x11c_8, __noarg);
                }
            }
            v35 = (struct s_1421159f0_0 *)sub_144db7870(v28);
            v36 = *(uint8_t *)(((char *)((void *)v35)) + *(uint8_t *)&g_14abc3ab0 + 192);
            if (v36 == 255) {
                a2 = v36;
                r8 = __clobbered_r8;
            } else {
                v35 = ((struct class_14667ab40 *)(*(ptr_u *)(((char *)((void *)v35)) + ((uint64_t)v36 << 3) + 16)));
                if (v35 == NULL) {
                    a2 = v36;
                    r8 = __clobbered_r8;
                } else {
                    v35 = (struct s_1421159f0_0 *)sub_1421159f0(v35);
                    a2 = __clobbered_rdx;
                    r8 = __clobbered_r8;
                }
            }
        } else {
            v35 = (struct s_1421159f0_0 *)(uint64_t)v29;
        }
        v37 = this->f0xe8_8;
        v1 = (struct s_142b97830_33 *)(((uint64_t)v35 & 0xffffffffffffff00) | v37);
        if (this->f0x120_8 == v37) {
            return (uint64_t)v1;
        }
        this->f0x120_8 = v37;
        local_60 = 2;
        local_68 = v37 != 0;
        v38 = v28->f0x190_32;
        if (v38 == 0) {
            return (uint64_t)v1;
        }
        v39 = 0;
        do {
            if ((*(uint8_t *)(((char *)((void *)v28)) + (v39 << 2) + 445) & 0x40) != 0) {
                v1 = (struct s_142b97830_33 *)sub_144e74b90(((void *)(*(uint64_u *)(((char *)((void *)v28)) + (v39 << 3) + 160))), (a2 & 0xffffffffffffff00) | 14, (r8 & 0xffffffffffffff00) | 255);
                a2 = __clobbered_rdx;
                r8 = __clobbered_r8;
            }
            v39 = v39 + 1;
        } while (v38 != v39);
    }
    return (uint64_t)v1;
}
