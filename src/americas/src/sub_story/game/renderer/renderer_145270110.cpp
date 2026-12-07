#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145270110.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/system/system_14011d0a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5f20.h"
#include "americas/src/sub_story/game/network/network_140ac20f0.h"
#include "americas/src/sub_story/game/camera/camera_142760f80.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c9e90.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"
#include "americas/src/sub_story/game/renderer/renderer_14536aba0.h"

void class_14633e180__vf46_off1(struct class_1462e6510 *self, struct s_1401a5f20_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2, v4;
    struct s_145270110_32 *v3;
    struct s_145270110_33 *v5;
    uint128_t v6, v7;
    uint8_t local_38;

    v1 = a5;
    sub_1452701e0(self, a2);
    if (self->f0xc0_16 == 10) {
        local_38 = 0;
        sub_14011d0a0(self, a2, (uint8_t)a3, 0);
    } else {
        ((struct class_1462e6510 *)(self))->vf46(a2, a3, a4, v1);
        if (v1 == 0) {
            return;
        }
        v2 = self->f0x9c_32;
        v3 = (struct s_145270110_32 *)sub_144dd11e0(v2);
        if (v3 == NULL) {
            v4 = v2;
        } else {
            v3->f0x26c_32 = 0x1ffff;
            v4 = self->f0x9c_32;
        }
        v5 = (struct s_145270110_33 *)sub_14536aba0(v4);
        if (v5 != NULL) {
            v6 = *(uint128_t *)((v5->f0x8_64 & 0xfffffffffffffff0) + 112);
            v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)(((char *)((void *)v5)) + 32) = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
        }
    }
    return;
}

void sub_1452701e0(struct class_1462e6510 *a1, struct s_1452701e0_1 *a2)
{
    uint128_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58;
    void *v5, *v67, *v68;
    struct s_1452701e0_32 *v59;
    uint64_t v60, v61, v62, v63, v66;
    bool v64;
    uint32_t v65;
    v256_t v69, v70;
    uint128_t local_c8;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v5 = (void *)sub_144e3bfa0(a1);
    if ((uint8_t)sub_144e8f490(v5, *(uint32_u *)&g_14925497c) != 0) {
        return;
    }
    local_c8 = v4;
    v6 = v_shuffle32x4(v4, v4, 0, 1, 2, 7);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd))) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_shl32x4(v_fcmp_ole32x4(0x3f800000, v_fadd32x4(v1, u128(0x358637bd358637bd, 0x358637bd358637bd))) & v_fcmp_ole32x4(0x3f80000000000000, v_fadd32x4(v2, u128(0x358637bd358637bd, 0x358637bd358637bd))) & (v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0x3f800000) & v_fcmp_ole32x4(v_fadd32x4(v2, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0x3f80000000000000)) & (v_fcmp_ole32x4(u128(0x3f800000, 0x0), v_fadd32x4(v3, u128(0x358637bd358637bd, 0x358637bd358637bd))) & v_fcmp_ole32x4(v_fadd32x4(v3, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), u128(0x3f800000, 0x0))), 31)) & 7) == 0) {
            return;
        }
    }
    v8 = *(uint128_t *)(((char *)((void *)a2)) + 48);
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v11 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v9, v9, 1, 3), v4);
    v12 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v10, v10, 1, 3), v8);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v11, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v12) & v_fcmp_ole32x4(v12, v_fadd32x4(v11, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
        v13 = *(uint128_t *)a2;
        v14 = *(uint128_t *)(((char *)((void *)a2)) + 16);
        v15 = *(uint128_t *)(((char *)((void *)a2)) + 32);
        v16 = a2->f0x28_32;
        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        v18 = v_shuffle32x4(v15, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 6), v_shuffle32x4(v18, v18, 1, 2, 4, 5));
        v20 = v_fadd32x4(v19, v_shuffle32x4(v18, v18, 0, 1, 6, 4));
        v21 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v18, v19), v20, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v22 = rsqrtps(v21);
        v23 = v_shuffle32x4(v_shuffle32x4(v14, v15, 4, 5, 2, 3), v13, 2, 0, 5, 4);
        v24 = v_shuffle32x4(v_shuffle32x4(v13, v14, 4, 5, 2, 3), v15, 0, 5, 2, 3);
        v25 = v_shuffle32x4(v24, v24, 1, 2, 4, 4);
        v26 = v_fadd32x4(v23, v25);
        v27 = v_fsub32x4(v23, v25);
        v28 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v21, v_fmul32x4(v22, v22)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v29 = v_shuffle32x4(v26, v27, 4, 1, 2, 3);
        v30 = v_shuffle32x4(v26, v27, 0, 5, 2, 3);
        v31 = (uint32_t)v28;
        v32 = a2->f0x0_32;
        v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
        v34 = a2->f0x14_32;
        v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
        v36 = v_shuffle32x4(v3, v3, 2, 2, 6, 6);
        v37 = (uint32_t)v_fcmp_olt32x4(0, v20);
        v38 = v_select32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v28, v28, 3, 3, 7, 7), v_shuffle32x4(v27, v21, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v35, v17) & v_fcmp_olt32x4(v33, v17), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v26, v27, 1, 0, 6, 6), v21, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v33, v35), v_fmul32x4(v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v30, v30, 1, 2), v21, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v29, v29, 0, 2, 5, 4), v21, 4, 1, 2, 3)))));
        v39 = v_shuffle32x4(v3, v_shuffle32x4(v1, v2, 0, 5, 2, 3), 4, 5, 2, 3);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 6), v_shuffle32x4(v39, v39, 1, 2, 4, 5));
        v41 = v_shuffle32x4(v_shuffle32x4(v1, v2, 4, 5, 2, 3), v3, 0, 5, 2, 3);
        v42 = v_shuffle32x4(v41, v41, 1, 2, 4, 4);
        v43 = v_fadd32x4(v40, v_shuffle32x4(v39, v39, 0, 1, 6, 4));
        v44 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v39, v40), v43, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v45 = rsqrtps(v44);
        v46 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v1, 2, 0, 5, 4);
        v47 = v_fadd32x4(v42, v46);
        v48 = v_fsub32x4(v46, v42);
        v49 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v50 = v_shuffle32x4(v47, v48, 4, 1, 2, 3);
        v51 = v_shuffle32x4(v47, v48, 0, 5, 2, 3);
        v52 = (uint32_t)v49;
        v53 = (uint32_t)v1;
        v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
        v55 = v_shuffle32x4(v2, v2, 1, 1, 5, 5);
        v56 = (uint32_t)v_fcmp_olt32x4(0, v43);
        v57 = v_select32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v49, v49, 3, 3, 7, 7), v_shuffle32x4(v48, v44, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v55, v36) & v_fcmp_olt32x4(v54, v36), v_fmul32x4(v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v47, v48, 1, 0, 6, 6), v44, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v54, v55), v_fmul32x4(v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v51, v51, 1, 2), v44, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v50, v50, 0, 2, 5, 4), v44, 4, 1, 2, 3), v_shuffle32x4(v52, v52, 0, 0, 0, 0)))));
        v58 = v_fcmp_ole32x4(v_fadd32x4(v57, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v38);
        if ((~(v58 & v_fcmp_ole32x4(v38, v_fadd32x4(v57, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & v_eq32x4(v58, v58)) == 0) {
            return;
        }
    }
    v59 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe1080));
    v60 = v59->f0x20_64;
    for (;;) {
        if ((uint32_t)v60 == 0x1fffe) break;
        v61 = (uint64_t)(uint32_t)v60 << 2;
        v62 = (*(uint32_u *)(v59->f0x28_64 + v61) & 0x1ffff) | (v60 & 0xffffffff00000000);
        v63 = atomic_cas64((uint64_t)&v59->f0x20_64, v60, v62);
        v64 = v60 == v63;
        if (v60 == v63) {
            v65 = atomic_add32((uint64_t)&v59->f0x10_32, 1);
            v66 = v59->f0x28_64 + v61;
            *(uint32_u *)v66 = *(uint32_u *)v66 | v59->f0x30_32;
            v67 = (void *)v59->f0x0_64;
            if (v67 == NULL) break;
            v68 = ((char *)(v67)) + v59->f0x8_32 * (uint32_t)v60;
            if (v59->f0x18_64 != 0) {
                sub_14004c030(v59, v68);
            }
            v69 = zext256_32((uint32_t)v3);
            v70 = zext256_32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3));
            *(ptr_u *)v68 = (void *)&g_146471580;
            *(v256_u *)(((char *)(v68)) + 8) = v_shuffle32x8(v_shuffle32x8(concat256_128(v_shuffle32x4(v2, v2, 1, 2, 6, 7), v_shuffle32x4(v1, v2, 0, 1, 2, 4)), v_shuffle32x8(v69, v69, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 7), v_shuffle32x8(v70, v70, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15);
            *(uint128_u *)(((char *)(v68)) + 40) = v_shuffle32x4(v_shuffle32x4(v3, v11, 2, 0, 4, 4), v11, 0, 2, 5, 6);
            sub_145290d80(sub_144e3bfa0(a1), v68); return;
        }
        v60 = v64 ? v60 : v63;
    }
    __trap("bp");
}
