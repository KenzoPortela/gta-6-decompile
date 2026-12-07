#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140b3ec00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400f5540.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/renderer/renderer_140678010.h"
#include "americas/src/sub_story/game/audio/audio_1407a11e0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/audio/audio_140e1f160.h"
#include "americas/src/sub_story/game/renderer/renderer_1430a8980.h"
#include "americas/src/sub_story/game/task/ai_143623990.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144eadd50.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf60.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/audio/audio_14512f280.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/task/ai_1452448d0.h"
#include "americas/src/sub_story/game/task/ai_1452503a0.h"

uint128_t class_1463d8450::vf9(void *a2, struct s_140b3ec00_2 *a3, uint64_t a4, uint32_t a5, uint8_t a6, uint64_t a7)
{
    struct s_140b3ec00_32 *v1;
    void *v2;
    uint32_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint128_t local_158;
    uint32_t local_148;
    uint128_t local_138;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint8_t local_78[16];

    ((struct class_1463d82a0 *)((struct class_1463d82a0 *)this))->vf9(a2, a3, a4, a5, a6, a7);
    v1 = (struct s_140b3ec00_32 *)a3->f0x0_64;
    v2 = ((char *)((void *)a3)) + 2320;
    v3 = v1->f0x9c_32;
    local_158 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_140b3f120(((struct s_140b3f0b0_0 *)(local_b8)), &local_158, v3, ((struct s_1400f5540_0 *)(v2)));
    sub_140066dc0(((struct s_140066dc0_0 *)(&local_a8)));
    v4 = local_a8;
    sub_140b3f0b0(((struct s_140b3f0b0_0 *)(&local_148)), ((struct s_140b3f0b0_1 *)(v2)));
    sub_140066dc0(((struct s_140066dc0_0 *)(&local_138)));
    v5 = local_138;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v4, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v5) & v_fcmp_ole32x4(v5, v_fadd32x4(v4, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
        v6 = 0;
    } else {
        v7 = v_fsub32x4(v5, v4);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        v12 = v_fcmp_olt32x4(0, v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
        sub_145127250(((struct s_1406046d0_16 *)(local_78)));
        v13 = *(uint128_t *)local_78;
        v14 = v_shuffle32x4(v13 ^ u128(0x8000000080000000, 0x8000000080000000), v13, 0, 1, 2, 7);
        v15 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
        v16 = v_fneg32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7));
        v17 = v_fmuladd32x4(v16, v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7), v15));
        v18 = v_fadd32x4(v17, v17);
        v19 = *(uint32_u *)&local_78[12];
        v20 = v_fadd32x4(v_fmuladd32x4(v18, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v12), v_fmuladd32x4(v16, v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7), v15)));
        v6 = atan2f(v20 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v20, v20, 1, 1, 3, 3));
    }
    local_148 = 0;
    sub_140b3ee00(a2, &local_148);
    sub_140b3f0a0(a2, 0x993496a8, (uint128_t)local_148 ^ u128(0x8000000080000000, 0x8000000080000000));
    sub_140b3f0a0(a2, 0x97fb04ae, v6);
    return u128(0x8000000080000000, 0x8000000080000000);
}

int8_t sub_140b3ee00(void *a1, void *a2)
{
    return sub_14042f520(((char *)(a1)) + 448, 0x6f50198b, a2);
}

void class_1463d82a0::vf9(void *a2, struct s_140b3ec00_2 *a3, uint32_t a4, uint32_t a5, uint8_t a6, uint64_t a7)
{
    int64_t v1;
    struct s_140b3ee20_32 *v2;
    void *v3;
    struct s_140b3ee20_33 *v4;
    uint128_t v5, v6, v9, v11;
    float v7, v8, v10;
    uint32_t v12, v14;
    struct s_140b3ee20_34 *v13;
    uint32_t local_1ac;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[16];
    uint128_t local_178;
    uint8_t local_168[144];
    uint8_t local_d8[25];

    v1 = a5;
    local_1ac = a4;
    v2 = (struct s_140b3ee20_32 *)a3->f0x0_64;
    v3 = ((char *)((void *)a3)) + 2320;
    v4 = (struct s_140b3ee20_33 *)sub_14512fe80(((struct s_14026bba0_0 *)(this)), a4, v1);
    v5 = *(uint128_t *)(((char *)(sub_144d9f7c0(v2->f0x9c_32))) + 4800);
    v6 = v_fmul32x4(v5, v5);
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    v9 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32);
    v10 = v4->f0x38_f32;
    sub_140b3f0a0(a2, 0xd4907132, v_select32x4(insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < v10), 0, 32), (uint128_t)as_u32(v10), (uint128_t)as_u32(f32_min_x86(v4->f0x3c_f32, as_f32((uint32_t)v9)))));
    sub_140b3f0a0(a2, 0x58314e50, a3->f0x9b8_32);
    sub_140b3f0a0(a2, 0xc822bf3b, a3->f0x9f0_32);
    sub_140b3f0a0(a2, 0xeb5a6ad6, a3->f0x9f4_32);
    local_178 = *(uint128_t *)(((char *)((void *)a3)) + 2480);
    sub_140b400a0(a2, 0xc90eacc2, &local_178);
    v11 = *(uint128_t *)(((char *)((void *)a3)) + ((uint32_t)(uint8_t)sub_144eada10(v2) << 4) + 2368);
    *(uint128_t *)local_d8 = 0;
    *(uint64_u *)&local_d8[16] = 0x3f00000000000000;
    *(uint8_t *)&local_d8[24] = 2;
    local_198 = v11;
    sub_1452444e0(local_d8, &local_198);
    sub_1452448d0(((struct s_140030e40_0 *)(local_d8)), local_188);
    sub_140b400a0(a2, 0xda395cba, local_188);
    sub_140b3f390(a2, 0xcc6e02ef, a3->f0x4278_32 == 0 ? (uint32_t)0x954b6425 : 0x6d1bdcf4, 0);
    v12 = v2->f0x9c_32;
    local_1a8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_140b3f120(((struct s_140b3f0b0_0 *)(local_d8)), &local_1a8, v12, ((struct s_1400f5540_0 *)(v3)));
    sub_140b3f0b0(((struct s_140b3f0b0_0 *)(local_168)), ((struct s_140b3f0b0_1 *)(v3)));
    sub_140b3f3d0(((struct s_14026bba0_0 *)(this)), a2, a3, local_1ac, a5, ((uint64_t)(local_168)), ((uint64_t)(local_d8)), a7);
    v13 = (struct s_140b3ee20_34 *)sub_1452503a0(v2->f0x9c_32);
    if (__builtin_expect(!!(v13 == NULL || v4->f0x8_8 != 1), 1)) {
        v14 = 0xffffffff;
    } else {
        v14 = v13->f0x4d0_32;
    }
    sub_140b3f240(((struct class_1463d5c40 *)(this)), a2, ((struct s_1400016d0_33 *)(a3->f0x0_64)), a6, v14);
    return;
}

void sub_140b3f0a0(void *a1, uint32_t a2, uint128_t a3)
{
    sub_1407a1f20(((struct s_1403de2c0_0 *)(((char *)(a1)) + 448)), a2, a3, 0); return;
}

void sub_140b3f0b0(struct s_140b3f0b0_0 *a1, struct s_140b3f0b0_1 *a2)
{
    v256_t v1, v2, v3;

    sub_145127700(a1);
    v1 = *(v256_u *)(((char *)((void *)a2)) + 1056);
    v2 = *(v256_u *)(((char *)((void *)a2)) + 1088);
    v3 = *(v256_u *)(((char *)((void *)a2)) + 1144);
    *(v256_u *)(((char *)((void *)a1)) + 64) = *(v256_u *)(((char *)((void *)a2)) + 1120);
    *(v256_u *)a1 = v1;
    *(v256_u *)(((char *)((void *)a1)) + 32) = v2;
    *(v256_u *)(((char *)((void *)a1)) + 88) = v3;
    a1->f0x78_32 = a2->f0x498_32;
    a1->f0x80_64 = a2->f0x4a0_64;
    return;
}

void sub_140b3f120(struct s_140b3f1e0_1 *a1, void *a2, uint32_t a3, struct s_140b3f120_3 *a4)
{
    uint128_t v1;
    uint64_t v2;
    void *v3, *v4;
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = *(uint128_t *)a2;
    sub_145127700(a1);
    if (a4->f0x4b0_8 != 1) {
        v2 = ((uint64_t)(sub_144d9f7c0(a3)));
        v3 = ((char *)((void *)a1)) + 16;
        local_48 = v1;
        sub_144dc3790(&local_48, local_58);
        sub_144eadd50(((struct s_140066dc0_0 *)(v3)), local_58, 0, 0);
        v4 = ((char *)((void *)a1)) + 64;
        sub_144fb8210(((struct s_140030e40_0 *)(sub_144ecfea0(((void *)(v2))))), local_58, 1);
        sub_1451282b0(((struct s_1406046d0_16 *)(v4)), local_58, 0);
        return;
    }
    sub_140b3f1e0(a4, a1); return;
}

int8_t sub_140b3f1e0(struct s_140b3f1e0_0 *a1, struct s_140b3f1e0_1 *a2)
{
    v256_t v1, v2, v3;

    v1 = *(v256_u *)&a1->f0x4b0_8;
    v2 = *(v256_u *)(((char *)((void *)a1)) + 1232);
    v3 = *(v256_u *)(((char *)((void *)a1)) + 1264);
    *(v256_u *)(((char *)((void *)a2)) + 88) = *(v256_u *)(((char *)((void *)a1)) + 1288);
    *(v256_u *)(((char *)((void *)a2)) + 64) = v3;
    *(v256_u *)(((char *)((void *)a2)) + 32) = v2;
    *(v256_u *)a2 = v1;
    a2->f0x78_32 = a1->f0x528_32;
    a2->f0x80_64 = a1->f0x530_64;
    return a1->f0x4b0_8;
}

void sub_140b3f240(struct class_1463d5c40 *a1, void *a2, struct s_140b3f240_2 *a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1, v4, v8;
    uint64_t v2, v5, v6, v7;
    struct s_1402648b0_0 *v3;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    if (a3 == NULL) {
        return;
    }
    v1 = a5;
    v2 = sub_144e6ea40(a3->f0x9c_32);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        sub_140b3f390(a2, 0xd161e912, 0xd8bd3956, 0);
        sub_140b3f390(a2, 0x611d7f44, 0xd8bd3956, 0); return;
    }
    v3 = (struct s_1402648b0_0 *)sub_144e6e9f0(((void *)(v2)));
    if (__builtin_expect(!!(a4 == 0), 0)) {
        v4 = (uint32_t)sub_1402648b0(v3, 0x648cde51);
        local_3c = v4;
        v5 = sub_1402648b0(v3, 0xd994c57e);
        v6 = v4;
    } else {
        v7 = sub_1402648b0(v3, 0xad432bc2);
        sub_144ebc390(((char *)((void *)a1)) + 104, (uint32_t)v7, &local_3c);
        v5 = sub_1402648b0(v3, 0x648cde51);
        v6 = local_3c;
    }
    v8 = v1 != -1 ? v1 : (uint32_t)v5;
    sub_140b3f3a0(&local_34, v6);
    sub_140b3f390(a2, 0xd161e912, local_34, 1);
    sub_140b3f3a0(&local_38, v8);
    sub_140b3f390(a2, 0x611d7f44, local_38, 1);
    return;
}

void sub_140b3f390(void *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    sub_140e1f1c0(((struct s_1403de2c0_0 *)(((char *)(a1)) + 448)), a2, a3, a4); return;
}

void sub_140b3f3a0(void *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;

    v1 = a2 - 1;
    if (v1 > 4) {
        v2 = (void *)&g_14647ad10;
    } else {
        v2 = *(ptr_u *)(g_14647b398 + ((uint64_t)v1 << 3));
    }
    *(uint32_u *)a1 = *(uint32_u *)v2;
    return;
}

void sub_140b3f3d0(struct s_14512fe80_0 *a1, void *a2, struct s_140b3f3d0_2 *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_140b3f3d0_32 *v1;
    void *v2, *v3, *v9, *v10, *v33, *v89;
    uint32_t v4, v5, v36, v46, v47, v71;
    uint64_t v6, v42, v76, v108;
    struct s_140b3f3d0_33 *v7;
    struct s_144fb8210_0 *v8;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v35, v38, v40, v41, v44, v49, v51, v52, v55, v57, v58, v59, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v72, v74, v75, v77, v78, v79, v80, v81, v82, v83, v86, v87, v88,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v110, v111, v112,
        v113, v114, v116, v117, v119, v120, v121, v122;
    float v34, v37, v39, v45, v48, v50, v53, v54, v56, v70, v84, v85, v109, v115, v118, v123, v124;
    struct s_140b3f3d0_34 *v43;
    struct s_1430a8980_0 *v60;
    struct s_140b3f3d0_37 *v73;
    v256_t v105, v106, v107;
    uint64_t local_248;
    uint64_t local_240;
    uint128_t local_238;
    uint8_t local_228[32];
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[16];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[136];

    v1 = (struct s_140b3f3d0_32 *)a3->f0x0_64;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = a5;
    v5 = v1->f0x9c_32;
    local_248 = (uint64_t)v1;
    v6 = ((uint64_t)(sub_144d9f7c0(v5)));
    v7 = (struct s_140b3f3d0_33 *)sub_14512fe80(a1, a4, v4);
    local_240 = v6;
    v8 = (struct s_144fb8210_0 *)sub_144ecfea0(((void *)(v6)));
    sub_1452448d0(v8, local_228);
    v9 = ((char *)(v3)) + 64;
    sub_145127250(((struct s_1406046d0_16 *)(v9)));
    v10 = ((char *)(v3)) + 16;
    v11 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)v9);
    *(uint64_u *)&local_228[16] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_228[24] = 0x7fffffff7fffffff;
    v12 = v_fmul32x4(v11, v11);
    v13 = v_shuffle32x4(v11, v11, 3, 3, 7, 7);
    v14 = v_fmuladd32x4(v11, v13, v_fmul32x4(v_shuffle32x4(v11, v11, 1, 0, 4, 4), v_shuffle32x4(v11, v11, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v15 = (uint32_t)v11;
    v16 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v14, v14)));
    v17 = rsqrtps(v16);
    v18 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v14, v14, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v19 = v_shuffle32x4(0, v18, 4, 1, 2, 3);
    v20 = v_select32x4(v19, v13, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v12, v_shuffle32x4(v12, v12, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v16), 0, 5, 2, 3));
    v21 = v_select32x4(v19, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v14);
    v22 = rcpps(v20);
    v23 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22), v21);
    v24 = rcpps(v23);
    v25 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v26 = v_select32x4(v25, v_fmuladd32x4(v_fmuladd32x4(v23, v24, u128(0xbf800000bf800000, 0xbf800000bf800000)), v24, v_fneg32x4(v24)), v23);
    v27 = v_fmul32x4(v26, v26);
    v28 = v_fmul32x4(v27, v27);
    v29 = v20 ^ u128(0x8000000080000000, 0x8000000080000000);
    v30 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v26), v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v27, v26), v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v25 & ((v23 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v26)));
    v31 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v20, v29), v_select32x4(v_fcmp_olt32x4(0, v21), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v20, v29), v_fadd32x4(v30, v_select32x4(v_fcmp_olt32x4(v21, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v30)), v_select32x4(v18, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    sub_140066dc0(((struct s_140066dc0_0 *)(v10)));
    v32 = *(uint128_t *)v10;
    v33 = ((char *)(v2)) + 16;
    sub_140066dc0(((struct s_140066dc0_0 *)(v33)));
    v34 = as_f32((uint32_t)v31) - *(float_u *)local_228;
    v35 = v_fsub32x4(v32, *(uint128_u *)v33);
    local_238 = v32;
    v36 = a3->f0xbc8_32;
    v37 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v34), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v38 = fmodf(v37 + v34, 6.2831855f);
    v39 = as_f32((uint32_t)v38) - v37;
    v40 = v_select32x4(insert128(v38, (uint32_t)-(int32_t)(v39 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v38, as_u32(v39), 0, 32));
    v41 = v_shuffle64x2(v31, v31, 1, 2);
    if (v36 == 3) {
        v40 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v40)), v40, insert128(v40, as_u32(as_f32((uint32_t)v40) + 6.2831855f), 0, 32));
        v42 = a8;
        v43 = (struct s_140b3f3d0_34 *)local_248;
    } else if (v36 == 2) {
        v40 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v40)), insert128(v40, as_u32(as_f32((uint32_t)v40) + -6.2831855f), 0, 32), v40);
        v42 = a8;
        v43 = (struct s_140b3f3d0_34 *)local_248;
    } else {
        v43 = (struct s_140b3f3d0_34 *)local_248;
        v42 = a8;
        if (__builtin_expect(!!(v36 == 1), 0)) {
            v44 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v40)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
            v40 = insert128(v44, as_u32(as_f32((uint32_t)v44) + as_f32((uint32_t)v40)), 0, 32);
        }
    }
    v45 = as_f32((uint32_t)v_shuffle32x4(v31, v31, 1, 1, 3, 3)) - *(float_u *)&local_228[4];
    v46 = a3->f0xbd8_32;
    v47 = v42 >> 32;
    v48 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v45), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v49 = fmodf(v48 + v45, 6.2831855f);
    v50 = as_f32((uint32_t)v49) - v48;
    v51 = v_select32x4(insert128(v49, (uint32_t)-(int32_t)(v50 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v49, as_u32(v50), 0, 32));
    if (__builtin_expect(!!(v46 == 3), 0)) {
        v51 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v51)), v51, insert128(v51, as_u32(as_f32((uint32_t)v51) + 6.2831855f), 0, 32));
    } else if (v46 == 2) {
        v51 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v51)), insert128(v51, as_u32(as_f32((uint32_t)v51) + -6.2831855f), 0, 32), v51);
    } else if (v46 == 1) {
        v52 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v51)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
        v51 = insert128(v52, as_u32(as_f32((uint32_t)v52) + as_f32((uint32_t)v51)), 0, 32);
    }
    if (((uint8_t)v42 & 1) == 0) {
        v47 = a3->f0xbe8_32;
    }
    v53 = as_f32((uint32_t)v41) - *(float_u *)&local_228[8];
    v54 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v53), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v55 = fmodf(v54 + v53, 6.2831855f);
    v56 = as_f32((uint32_t)v55) - v54;
    v57 = v_select32x4(insert128(v55, (uint32_t)-(int32_t)(v56 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v55, as_u32(v56), 0, 32));
    if (__builtin_expect(!!(v47 == 3), 0)) {
        v57 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v57)), v57, insert128(v57, as_u32(as_f32((uint32_t)v57) + 6.2831855f), 0, 32));
    } else if (v47 == 2) {
        v57 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v57)), insert128(v57, as_u32(as_f32((uint32_t)v57) + -6.2831855f), 0, 32), v57);
    } else if (v47 == 1) {
        v58 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v57)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
        v57 = insert128(v58, as_u32(as_f32((uint32_t)v58) + as_f32((uint32_t)v57)), 0, 32);
    }
    v59 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v_shuffle32x4(v40, v51, 0, 4, 2, 3), v57, 0, 1, 4, 3), *(uint128_u *)(((char *)((void *)v7)) + 16)), *(uint128_u *)(((char *)((void *)v7)) + 32));
    v60 = (struct s_1430a8980_0 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v43->f0x9c_32) + 1640))), 281);
    if (__builtin_expect(!!(v60 != NULL && v7->f0x8_8 == 1), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_143623ac0(((struct s_14002fc40_0 *)(local_240)), v60, ((struct s_143623ac0_2 *)(((char *)((void *)a3)) + 2320)), v41) == 0), 0)) {
            v61 = v59;
        } else {
            v61 = *(uint128_t *)(local_240 + 4976);
            sub_1430a8980(v60, local_178);
            v59 = *(uint128_t *)local_178;
        }
        local_188 = v59;
        sub_140b400a0(a2, 0x921f8eef, &local_188);
        v59 = v61;
        v43 = (struct s_140b3f3d0_34 *)local_248;
    }
    v62 = v_shuffle64x2(v59, v59, 1, 2);
    sub_140b3f0a0(a2, 0x6f50198b, v62);
    local_198 = v59;
    sub_140b400a0(a2, 0x77dd4010, &local_198);
    sub_144fb8210(v8, local_178, 1);
    v63 = *(uint128_t *)local_178;
    v64 = v_shuffle32x4(v63 ^ u128(0x8000000080000000, 0x8000000080000000), v63, 0, 1, 2, 7);
    v65 = v_shuffle32x4(v64, v64, 1, 2, 4, 7);
    v66 = v_fneg32x4(v_shuffle32x4(v64, v64, 2, 0, 5, 7));
    v67 = v_fmuladd32x4(v66, v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_fmul32x4(v65, v_shuffle32x4(v35, v35, 2, 0, 5, 7)));
    v68 = v_fadd32x4(v67, v67);
    v69 = *(uint32_u *)&local_178[12];
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v43->f0x20_64 + 612)) == 0) {
        v70 = v43->f0x5c_f32 + 1.0f;
        v71 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v70 < 0.1f), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), insert128(0x40400000, as_u32(f32_min_x86(3.0f, v70)), 0, 32));
    } else {
        v71 = 0x3f800000;
    }
    v72 = v_shuffle32x4((uint128_t)v71, (uint128_t)v71, 0, 0, 0, 0);
    v73 = (struct s_140b3f3d0_37 *)local_240;
    v74 = rcpps(v72);
    v75 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v74, v72, u128(0xbf800000bf800000, 0xbf800000bf800000))), v74, v74), v_fadd32x4(v_fmuladd32x4(v68, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v35), v_fmuladd32x4(v66, v_shuffle32x4(v68, v68, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v68, v68, 2, 0, 5, 7), v65))));
    v76 = sub_144eada70(v73->f0x14_32, v73->f0x40_8, 4);
    v77 = v_fmul32x4(v75, v75);
    if ((uint8_t)v76 != 0) {
        v78 = v_shuffle32x4(v77, 0, 0, 1, 2, 7);
        v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
        v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
        v81 = rsqrtps(v80);
        v82 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v80, v_fmul32x4(v81, v81)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81);
        v83 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v80)), 0, 32) & insert128(v82, as_u32(as_f32((uint32_t)v82) * as_f32((uint32_t)v80)), 0, 32);
    } else {
        v84 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7)));
        v85 = as_f32(rsqrtss(as_u32(v84)));
        v86 = v_shuffle32x4(v77, 0, 0, 1, 2, 7);
        v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
        v80 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
        v88 = rsqrtps(v80);
        v83 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v84), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v85 * v85 * v84, -0.5f, 0.5f), v85, v85) * v84), 0, 32);
        v82 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v80, v_fmul32x4(v88, v88)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v88, v88);
    }
    local_1a8 = v_shuffle32x4(v_shuffle32x4(v75, v83, 0, 4, 2, 3), v_shuffle32x4(v_shuffle32x4(v75, v75, 1, 1, 3, 3), (uint128_t)a3->f0x427c_32, 0, 4, 2, 3), 0, 4, 1, 5);
    ((void (*)(FD_ANYARGS))sub_140b400b0)(a2, &local_1a8, 4);
    v89 = ((char *)((void *)a3)) + 2400;
    v90 = *(uint128_t *)v89;
    *(uint128_t *)local_178 = 0;
    *(uint64_u *)&local_178[16] = 0x3f00000000000000;
    *(uint8_t *)&local_178[24] = 2;
    local_1d8 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v80), v_fmul32x4(v82, v75), v90);
    sub_1452444e0(local_178, &local_1d8);
    sub_1452448d0(((struct s_140030e40_0 *)(local_178)), local_1b8);
    sub_140b400a0(a2, 0x1026ff75, local_1b8);
    local_1c8 = v75;
    sub_140b400a0(a2, 0x8cc5dc4d, &local_1c8);
    if (!(as_f32((uint32_t)v83) > 0.0f)) {
        v75 = *(uint128_t *)v89;
        v77 = v_fmul32x4(v75, v75);
    }
    v91 = (uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
    v92 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v91, v91, 0, 0, 0, 0));
    v93 = rsqrtps(v92);
    v94 = (uint64_t)v75;
    v95 = v_fmul32x4(v_shuffle64x2(v94, v94, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
    v96 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v75, v75, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v75, v75, 2, 0, 5, 7), 0x3f800000)));
    v97 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v93, v93), v92), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93), v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v98 = v97 & *(uint128_u *)&local_228[16];
    v99 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v98);
    v100 = rsqrtps(v99);
    v101 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v99) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v100, v100), v99), u128(0x3f0000003f000000, 0x3f0000003f000000)), v100, v100), v99);
    v102 = v_fmul32x4(v97, v97);
    v103 = v_fmuladd32x4(v_fmul32x4(v102, v102), v_fmuladd32x4(v98, v_fmuladd32x4(v98, v_fmuladd32x4(v98, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v98, v_fmuladd32x4(v98, v_fmuladd32x4(v98, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v104 = v_select32x4(v97, v_fmuladd32x4(v_fneg32x4(v103), v101, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v103, v101));
    sub_140b3f0a0(a2, 0x561cab3e, v_select32x4(v_shuffle64x2(v96, v96, 1, 3), v104, v104 ^ u128(0x8000000080000000, 0x8000000080000000)));
    sub_145127700(((struct s_140b3f0b0_0 *)(local_178)));
    v105 = *(v256_u *)&a3->f0xca0_8;
    v106 = *(v256_u *)(((char *)((void *)a3)) + 3264);
    v107 = *(v256_u *)(((char *)((void *)a3)) + 3320);
    *(v256_u *)&local_178[64] = *(v256_u *)(((char *)((void *)a3)) + 3296);
    *(v256_u *)local_178 = v105;
    *(v256_u *)&local_178[32] = v106;
    *(v256_u *)&local_178[88] = v107;
    *(uint32_u *)&local_178[120] = a3->f0xd18_32;
    *(uint64_u *)&local_178[128] = a3->f0xd20_64;
    if (__builtin_expect(!!(a3->f0xca0_8 != 1), 1)) {
        return;
    }
    v108 = sub_144ead850(v43);
    sub_140066dc0(((struct s_140066dc0_0 *)(&local_178[16])));
    v109 = as_f32((uint32_t)v62) * 57.295776f;
    if (__builtin_expect(!!(!(10.0f >= as_f32((uint32_t)v_select32x4(insert128(v62, (uint32_t)-(int32_t)(v109 < 0.0f), 0, 32), insert128(0x42652ee0, as_u32(f32_fma(-as_f32((uint32_t)v62), 57.295776f, -0.0f)), 0, 32), insert128(v62, as_u32(v109), 0, 32))))), 0)) {
        v110 = *(uint128_t *)&local_178[16];
    } else {
        v111 = *(uint128_t *)(((char *)((void *)v43)) + 112);
        if (__builtin_expect(!!((uint8_t)v108 != 0), 0)) {
            local_1f8 = v111;
            sub_144dc3790(&local_1f8, &local_208);
            v110 = *(uint128_t *)&local_178[16];
            v112 = v_fsub32x4(local_208, v110);
            v113 = v_shuffle32x4(v_fmul32x4(v112, v112), 0, 0, 1, 2, 7);
            v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
            v115 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7)));
        } else {
            local_1e8 = v111;
            sub_144dc3790(&local_1e8, &local_208);
            v110 = *(uint128_t *)&local_178[16];
            v116 = v_fsub32x4(local_208, v110);
            v117 = v_fmul32x4(v116, v116);
            v115 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7)));
        }
        v118 = as_f32(rsqrtss(as_u32(v115)));
        sub_140b3f0a0(a2, 0x9db3c0cb, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v115), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v118 * v118 * v115, -0.5f, 0.5f), v118, v118) * v115), 0, 32));
    }
    v119 = v_fsub32x4(local_238, v110);
    v120 = v_fmul32x4(v119, v119);
    if ((uint8_t)v108 != 0) {
        v121 = v_shuffle32x4(v120, 0, 0, 1, 2, 7);
        v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
        v123 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7)));
    } else {
        v123 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7)));
    }
    v124 = as_f32(rsqrtss(as_u32(v123)));
    sub_140b3f0a0(a2, 0xfac02689, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v123), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v124 * v124 * v123, -0.5f, 0.5f), v124, v124) * v123), 0, 32));
    return;
}

void sub_140b400a0(void *a1, uint32_t a2, void *a3)
{
    sub_1407a1de0(((struct s_1403de2c0_0 *)(((char *)(a1)) + 448)), a2, a3); return;
}

void sub_140b400b0(void *a1, void *a2)
{
    sub_1407a2180(((struct s_1403de2c0_0 *)(((char *)(a1)) + 448)), 0xd9a51646, a2); return;
}
