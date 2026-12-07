#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fddc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/streaming/streaming_1401be7e0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/vfx/vfx_1404ab560.h"
#include "americas/src/sub_story/game/system/system_14077ae70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/scene/scene_140af4350.h"
#include "americas/src/sub_story/game/task/ai_14102f0c0.h"
#include "americas/src/sub_story/game/peds/peds_1413653f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b43e0.h"
#include "americas/src/sub_story/game/peds/peds_143ada930.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/physics/physics_144f578f0.h"
#include "americas/src/sub_story/game/physics/physics_144f57960.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/task/ai_1450075c0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/audio/audio_1450517b0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_14516b7d0.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_1414fddc0(void)
{
    sub_1414fddd0();
    return 1;
}

void sub_1414fddd0(void)
{
    struct s_1414fddd0_32 *v1;
    struct s_1414fddd0_33 *v2;
    struct s_1414fddd0_34 *v3;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        v2 = (struct s_1414fddd0_33 *)sub_1450bd950(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1414fddd0_34 *)v2->f0x2148_64;
            if (v3 != NULL) {
                sub_1414fde20(((struct s_1414fde20_0 *)(((char *)((void *)v3)) + 48)), v1, ((struct s_1414fde20_2 *)(v3)));
                v3->f0x3049c_32 = 0;
            }
        }
    }
    return;
}

void sub_1414fde20(struct s_1414fde20_0 *a1, struct s_1414fde20_1 *a2, struct s_1414fde20_2 *a3)
{
    void *v1, *v20, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58, *v59,
        *v60, *v61, *v62, *v66, *v67, *v68, *v69, *v70, *v71, *v72, *v73, *v74, *v75, *v76, *v77, *v78,
        *v79, *v80, *v81, *v82;
    uint128_t v2, v3, v7;
    float v4, v6, v23, v24, v26, v28, v29, v34, v39, v40;
    struct s_1414fde20_32 *v5;
    int32_t v8, v11, v16, v17, v18, v31, v36, v43, v63;
    v256_t v9, v10;
    struct s_144eae720_0 *v12;
    uint64_t v13, v14, v22, v25, v30, v32, v35, v37, v41, v42, v44, v45, v64, v65;
    struct s_1451c7370_0 *v15;
    uint16_t v19;
    struct s_1414fde20_33 *v21;
    struct s_1414fde20_35 *v27;
    struct s_1414fde20_36 *v33;
    struct s_1414fde20_37 *v38;
    uint8_t local_10268[32];
    uint128_t local_10248;
    uint128_t local_10238;
    uint128_t local_10228;
    uint128_t local_10218;
    uint128_t local_10208;
    uint128_t local_101f8;
    uint8_t local_101e8[216];
    uint8_t local_10108[12304];
    uint8_t local_d0f8[4248];
    uint8_t local_c058[49152];

    __chkstk();
    v1 = ((char *)((void *)a1)) + 0x16950;
    a1->f0x3044c_32 = *(uint32_u *)&g_14abbef40;
    sub_1414ff1d0(((struct s_1414ff1d0_0 *)(a1)), a2, a3);
    sub_1414fe920(a1, a2);
    sub_1414feaf0(((struct s_1414feaf0_0 *)(v1)));
    v2 = *(uint128_t *)(((char *)((void *)a3)) + 0x30790);
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0), 0)) {
        local_10208 = v3;
        sub_144dc3790(&local_10208, &local_10248);
    } else {
        local_10218 = v3;
        sub_144dc3790(&local_10218, &local_101f8);
        local_10248 = v_fadd32x4(v2, local_101f8);
    }
    v4 = f32_max_x86(*(float_u *)&g_149a62858, a3->f0x307a0_f32);
    v5 = (struct s_1414fde20_32 *)sub_145238d70(a2->f0x9c_32);
    *(uint64_u *)&local_101e8[16] = 0xffffffffffff;
    *(uint32_u *)&local_101e8[24] = 0;
    *(uint64_u *)&local_101e8[208] = 512;
    *(uint64_u *)&local_10108[8192] = 512;
    *(uint64_u *)&local_10108[12296] = 512;
    *(uint64_u *)&local_d0f8[4096] = 8;
    *(uint64_u *)&local_d0f8[4240] = 1536;
    *(uint32_u *)&local_101e8[40] = a3->f0x30724_32;
    *(float_u *)&local_101e8[36] = v4;
    if ((a3->f0x30510_8 & 2) == 0) {
        v6 = v4;
    } else {
        v6 = 0.0f;
    }
    *(float_u *)&local_101e8[32] = v6;
    *(uint32_u *)&local_101e8[44] = 0;
    if (v5 != NULL) {
        *(uint32_u *)&local_101e8[24] = v5->f0x60_32;
        *(uint64_u *)&local_101e8[16] = v5->f0x58_64;
    }
    v7 = local_10248;
    v8 = a3->f0x305b0_32;
    *(uint32_u *)&local_101e8[28] = v8;
    local_101f8 = v7;
    local_10228 = v3;
    sub_144dc3790(&local_10228, local_101e8);
    *(uint32_u *)&local_101e8[48] = a3->f0x305d4_32;
    v9 = *(v256_u *)(((char *)((void *)a3)) + 0x307e0);
    *(v256_u *)&local_101e8[64] = *(v256_u *)(((char *)((void *)a3)) + 0x307c0);
    *(v256_u *)&local_101e8[96] = v9;
    *(uint128_t *)&local_101e8[128] = *(uint128_t *)(((char *)((void *)a3)) + 0x307b0);
    if (__builtin_expect(!!(v8 != -1), 0)) {
        v10 = *(v256_u *)(((char *)((void *)a3)) + 0x30610);
        *(v256_u *)&local_101e8[176] = *(v256_u *)(((char *)((void *)a3)) + 0x30630);
        *(v256_u *)&local_101e8[144] = v10;
    } else {
        *(uint64_u *)&local_101e8[144] = 0x3f800000;
        *(uint64_u *)&local_101e8[152] = 0;
        *(uint64_u *)&local_101e8[160] = 0x3f80000000000000;
        *(uint64_u *)&local_101e8[168] = 0;
        *(uint64_u *)&local_101e8[176] = 0;
        *(uint64_u *)&local_101e8[184] = 0x3f800000;
        *(uint128_t *)&local_101e8[192] = 0;
    }
    v11 = a1->f0x1c974_32;
    *(uint32_u *)&local_101e8[212] = v11;
    memcpy(local_10108, ((char *)((void *)a1)) + 0x1c980, (uint64_t)v11 << 4);
    *(uint32_u *)&local_10108[8196] = 0;
    if (a1->f0x16964_32 != 0) {
        v12 = ((struct s_1400854e0_0 *)(((char *)((void *)a1)) + 0x16968));
        v13 = 0;
        v14 = 0;
        do {
            v15 = (struct s_1451c7370_0 *)sub_144eae720(v12);
            if (v15 == NULL) {
                *(uint64_u *)(local_10268 + ((uint64_t)(uint32_t)v13 << 3) + 8552) = 0;
            } else {
                sub_1451c7370(v15, &local_10238);
                v13 = *(uint32_u *)&local_10108[8196];
                *(uint64_u *)(local_10268 + (v13 << 3) + 8552) = v_fmul32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), local_10238);
            }
            v16 = (uint32_t)v13 + 1;
            v14 = v14 + 1;
            *(uint32_u *)&local_10108[8196] = v16;
            v12 = ((struct s_1400854e0_0 *)(((char *)((void *)v12)) + 40));
            v13 = v16;
        } while (v14 < a1->f0x16964_32);
    }
    v17 = a1->f0x1b96c_32;
    *(uint32_u *)&local_10108[12300] = v17;
    memcpy(local_d0f8, ((char *)((void *)a1)) + 0x1b970, (uint64_t)v17 << 3);
    v18 = a1->f0x1e984_32;
    *(uint32_u *)&local_d0f8[4244] = v18;
    memcpy(local_c058, ((char *)((void *)a1)) + 0x1e990, (uint64_t)v18 << 5);
    *(uint32_u *)&local_d0f8[4100] = 0;
    v20 = (void *)a1->f0x15318_64;
    v19 = a1->f0x15320_16;
    v21 = (struct s_1414fde20_33 *)sub_14077b010(v20, v19, 0x330e34ff);
    if (__builtin_expect(!!(v21 == NULL), 0)) {
        v22 = 0;
    } else {
        v23 = *(float_u *)(v21->f0x8_64 + 68);
        v24 = v23 * v23;
        v25 = sub_1414fe740(v21);
        *(uint32_u *)&local_d0f8[4100] = 1;
        *(float_u *)&local_d0f8[4104] = v24;
        *(uint64_u *)&local_d0f8[4108] = 0xffffffff330e34ff;
        *(uint8_t *)&local_d0f8[4116] = v25;
        v22 = 1;
    }
    v26 = v4 * v4;
    v27 = (struct s_1414fde20_35 *)sub_14077b010(v20, v19, 0xa12de3bc);
    if (v27 != NULL) {
        if (__builtin_expect(!!(!(v26 > 1.1920929e-7f)), 0)) {
            v28 = *(float_u *)(v27->f0x8_64 + 68);
            v29 = v28 * v28;
        } else {
            v29 = v26;
        }
        v30 = sub_1414fe740(v27);
        v31 = v22 + 1;
        *(uint32_u *)&local_d0f8[4100] = v31;
        v32 = (uint64_t)local_10268 + ((uint32_t)v22 << 4);
        *(float_u *)(v32 + 0x4178) = v29;
        *(uint64_u *)(v32 + 0x417c) = 0xffffffffa12de3bc;
        *(uint8_t *)(v32 + 0x4184) = v30;
        v22 = v31;
    }
    v33 = (struct s_1414fde20_36 *)sub_14077b010(v20, v19, 0xeedcf721);
    if (v33 != NULL) {
        if (__builtin_expect(!!(!(v26 > 1.1920929e-7f)), 0)) {
            v34 = *(float_u *)(v33->f0x8_64 + 68);
            v26 = v34 * v34;
        }
        v35 = sub_1414fe740(v33);
        v36 = v22 + 1;
        *(uint32_u *)&local_d0f8[4100] = v36;
        v37 = (uint64_t)local_10268 + ((uint32_t)v22 << 4);
        *(float_u *)(v37 + 0x4178) = v26;
        *(uint64_u *)(v37 + 0x417c) = 0xffffffffeedcf721;
        *(uint8_t *)(v37 + 0x4184) = v35;
        v22 = v36;
    }
    v38 = (struct s_1414fde20_37 *)sub_14077b010(v20, v19, 0xe3a5dbb7);
    if (v38 != NULL) {
        v39 = *(float_u *)(v38->f0x8_64 + 68);
        v40 = v39 * v39;
        v41 = sub_1414fe740(v38);
        *(uint32_u *)&local_d0f8[4100] = v22 + 1;
        v42 = (uint64_t)local_10268 + ((uint32_t)v22 << 4);
        *(float_u *)(v42 + 0x4178) = v40;
        *(uint64_u *)(v42 + 0x417c) = 0xffffffffe3a5dbb7;
        *(uint8_t *)(v42 + 0x4184) = v41;
    }
    if (__builtin_expect(!!(*(uint32_u *)&local_101e8[212] == 0), 0)) {
        a1->f0x4_32 = 0;
        v43 = a1->f0x10f00_32;
        if (v43 != 0) {
            v44 = (uint64_t)v43 * 272;
            v45 = 0;
            do {
                v46 = ((char *)((void *)a1)) + v45;
                v47 = ((char *)(v46)) + 0x10f10;
                if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                    *(uint8_t *)v47 = 128;
                }
                v48 = ((char *)(v46)) + 0x10f11;
                if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                    *(uint8_t *)v48 = 128;
                }
                v49 = ((char *)(v46)) + 0x10f12;
                if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                    *(uint8_t *)v49 = 128;
                }
                v50 = ((char *)(v46)) + 0x10f13;
                if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                    *(uint8_t *)v50 = 128;
                }
                v51 = ((char *)(v46)) + 0x10f14;
                if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                    *(uint8_t *)v51 = 128;
                }
                v52 = ((char *)(v46)) + 0x10f15;
                if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                    *(uint8_t *)v52 = 128;
                }
                v53 = ((char *)(v46)) + 0x10f16;
                if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                    *(uint8_t *)v53 = 128;
                }
                v54 = ((char *)(v46)) + 0x10f17;
                if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                    *(uint8_t *)v54 = 128;
                }
                v55 = ((char *)(v46)) + 0x10f18;
                if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                    *(uint8_t *)v55 = 128;
                }
                v56 = ((char *)(v46)) + 0x10f19;
                if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                    *(uint8_t *)v56 = 128;
                }
                v57 = ((char *)(v46)) + 0x10f1a;
                if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                    *(uint8_t *)v57 = 128;
                }
                v58 = ((char *)(v46)) + 0x10f1b;
                if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                    *(uint8_t *)v58 = 128;
                }
                v59 = ((char *)(v46)) + 0x10f1c;
                if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                    *(uint8_t *)v59 = 128;
                }
                v60 = ((char *)(v46)) + 0x10f1d;
                if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                    *(uint8_t *)v60 = 128;
                }
                v61 = ((char *)(v46)) + 0x10f1e;
                if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                    *(uint8_t *)v61 = 128;
                }
                v62 = ((char *)(v46)) + 0x10f1f;
                if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                    *(uint8_t *)v62 = 128;
                }
                v45 = v45 + 272;
            } while (v44 != v45);
            v63 = a1->f0x10f00_32;
            a1->f0x10f04_32 = 0;
            if (v63 != 0) {
                v64 = (uint64_t)v63 * 272;
                v65 = 0;
                do {
                    v66 = ((char *)((void *)a1)) + v65;
                    v67 = ((char *)(v66)) + 0x10f10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                        *(uint8_t *)v67 = 128;
                    }
                    v68 = ((char *)(v66)) + 0x10f11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                        *(uint8_t *)v68 = 128;
                    }
                    v69 = ((char *)(v66)) + 0x10f12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                        *(uint8_t *)v69 = 128;
                    }
                    v70 = ((char *)(v66)) + 0x10f13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                        *(uint8_t *)v70 = 128;
                    }
                    v71 = ((char *)(v66)) + 0x10f14;
                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v71)), 0)) {
                        *(uint8_t *)v71 = 128;
                    }
                    v72 = ((char *)(v66)) + 0x10f15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                        *(uint8_t *)v72 = 128;
                    }
                    v73 = ((char *)(v66)) + 0x10f16;
                    if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                        *(uint8_t *)v73 = 128;
                    }
                    v74 = ((char *)(v66)) + 0x10f17;
                    if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                        *(uint8_t *)v74 = 128;
                    }
                    v75 = ((char *)(v66)) + 0x10f18;
                    if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                        *(uint8_t *)v75 = 128;
                    }
                    v76 = ((char *)(v66)) + 0x10f19;
                    if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                        *(uint8_t *)v76 = 128;
                    }
                    v77 = ((char *)(v66)) + 0x10f1a;
                    if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                        *(uint8_t *)v77 = 128;
                    }
                    v78 = ((char *)(v66)) + 0x10f1b;
                    if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                        *(uint8_t *)v78 = 128;
                    }
                    v79 = ((char *)(v66)) + 0x10f1c;
                    if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                        *(uint8_t *)v79 = 128;
                    }
                    v80 = ((char *)(v66)) + 0x10f1d;
                    if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                        *(uint8_t *)v80 = 128;
                    }
                    v81 = ((char *)(v66)) + 0x10f1e;
                    if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                        *(uint8_t *)v81 = 128;
                    }
                    v82 = ((char *)(v66)) + 0x10f1f;
                    if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                        *(uint8_t *)v82 = 128;
                    }
                    v65 = v65 + 272;
                } while (v64 != v65);
            }
        }
        a1->f0x10f04_32 = 0;
        a1->f0x303c4_32 = 0;
    } else {
        a1->f0x30448_32 = (uint32_t)sub_1414fe750(((struct s_1414fedf0_1 *)(&local_101f8)));
    }
    return;
}

int8_t sub_1414fe740(void *a1)
{
    return *(uint32_u *)a1 == 0xe3a5dbb7;
}

int32_t sub_1414fe750(struct s_1414fedf0_1 *a1)
{
    return sub_1414fe760(a1);
}

int32_t sub_1414fe760(struct s_1414fedf0_1 *a1)
{
    uint32_t v1, v3, v4;
    struct class_146526c30 *v2;
    struct s_1414fe760_32 *v5;
    uint8_t v6;
    uint64_t local_28;

    if (*(uint8_t *)&g_1491c1bc9 != 1) {
        v1 = 0;
    } else {
        v2 = ((struct class_146526c30 *)(*(ptr_u *)&g_1491f90a8));
        if (((uint8_t (*)(FD_ANYARGS))v2->vt->vf5)(v2)   == 0) {
            v1 = 0;
        } else {
            v3 = atomic_add32((uint64_t)&g_1491ccf40, 1);
            v4 = v3 + 1;
            v5 = (struct s_1414fe760_32 *)v2->vt->vf4(v2);
            if (v5 == NULL) {
                v1 = 0;
            } else {
                v5->f0x8_32 = v4;
                v5->f0x28_32 = 0;
                sub_1414fedf0(((struct s_1414fedf0_0 *)(((char *)((void *)v5)) + 208)), a1);
                v5->f0x1c_32 = *(uint32_u *)&g_14abbef40;
                v5->f0xc0_32 = *(uint32_u *)&g_14abbef44;
                v5->f0xc8_32 = 0;
                v5->f0x20_32 = 0;
                v1 = v5->f0x8_32;
                v6 = atomic_cas8((uint64_t)&v5->f0xcd_8, 1, 2);
                sub_14516b880(&local_28);
                sub_140256540(((struct s_140256540_0 *)(*(uint64_u *)local_28)), ((struct s_140004220_32 *)(v5)));
                sub_14516b870();
                sub_1402564f0();
            }
        }
    }
    return v1;
}

int8_t class_146526c30::vf5()
{
    if (__builtin_expect(!!(this->f0x1a400_8 != 0), 0)) {
        return 0;
    }
    return *(uint32_u *)&g_14abbef40 - this->f0xc_32 >= this->f0x8_32;
}

uint64_t class_146526c30::vf4(uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;
    void *v3, *v4, *v6;
    uint8_t v5;

    v1 = (int32_t)this->f0x18_32;
    this->f0x18_32 = 0;
    v2 = v1 * 0x1a3e0;
    v3 = ((char *)((void *)this)) + v2;
    v4 = ((char *)(v3)) + 237;
    v5 = atomic_cas8((uint64_t)v4, 0, 1);
    if ((uint8_t)-v5 != 0) {
        v6 = NULL;
    } else {
        v6 = ((char *)(v3)) + 32;
        this->f0xc_32 = *(uint32_u *)&g_14abbef40;
        VCALL(v6, 1)(v6, v2, 1);
        *(uint32_u *)(((char *)(v3)) + 44) = 17;
    }
    return (uint64_t)v6;
}

int32_t class_146526ca0::vf1()
{
    this->f0x1b4_32 = 0;
    this->f0x10274_32 = 0;
    this->f0x8_32 = 0;
    this->f0xce_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 144) = v256(0, 0, 0, 0);
    this->f0xb0_64 = 0;
    this->f0xb8_64 = 0x1ffff0001ffff;
    this->f0xc0_64 = 0;
    this->f0xc5_64 = 0;
    return 0;
}

void sub_1414fe920(struct s_1414fe920_0 *a1, struct s_14077b0f0_1 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4, v7, v8, v9, v10;
    struct s_1414fe920_33 *v5;
    float v6;
    uint128_t local_358;
    uint64_t local_340;
    uint8_t local_329[89];
    uint8_t local_2c1[89];
    uint8_t local_268[32];
    uint8_t local_248[72];

    v1 = a1->f0x15320_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x15318_64;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    for (;;) {
        v5 = ((struct s_14077b0f0_0 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        if ((uint8_t)sub_1404ab560(v5, a2) != 0) break;
        v4 = v4 + 8;
        if (v3 == v4) {
            return;
        }
    }
    v6 = *(float_u *)(v5->f0x8_64 + 164);
    a1->f0x16940_32 = 0;
    local_358 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_358, local_248);
    *(v256_u *)local_268 = v256(0, 0, 0, 0);
    *(float_u *)&local_248[16] = v6;
    *(uint32_u *)&local_248[20] = !(0.0f >= v6);
    *(uint8_t *)&local_248[24] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v7 = *(uint64_u *)&g_14ab77370;
    *(uint128_u *)&local_248[40] = 0;
    *(uint32_u *)&local_248[56] = 109;
    *(uint128_u *)&local_248[28] = 0;
    *(uint32_u *)&local_248[44] = 16;
    *(uint32_u *)&local_248[60] = 2;
    local_340 = (uint64_t)&g_1466dea50;
    v8 = (uint64_t)local_329 & 0xfffffffffffffff0;
    *(uint64_u *)&local_248[64] = v7;
    if (v8 != 0) {
        *(ptr_u *)v8 = a1;
    }
    *(ptr_u *)&local_329[65] = (void *)sub_143adb5b0;
    *(ptr_u *)&local_329[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_329[81] = (void *)sub_140004380;
    *(uint128_u *)&local_2c1[65] = 0;
    *(uint64_u *)&local_2c1[81] = 0;
    sub_145024b40(((struct s_140004850_16 *)(local_268)), &local_340);
    local_340 = (uint64_t)&g_1466dea50;
    v9 = *(uint64_u *)&local_2c1[81];
    if (v9 != 0) {
        ((fn_t)v9)((uint64_t)local_2c1 & 0xfffffffffffffff0);
    }
    v10 = *(uint64_u *)&local_329[81];
    if (v10 != 0) {
        ((fn_t)v10)(v8);
    }
    return;
}

void sub_1414feaf0(struct s_1414feaf0_0 *a1)
{
    uint64_t v1, v5, v11, v13, v14, v15, v21;
    void *v2, *v17, *v22;
    uint16_t v3, v4;
    uint32_t v6, v10, v12, v16, v23;
    uint8_t v7, v19;
    struct s_145007630_0 *v8;
    struct s_1414feaf0_36 *v9;
    struct s_1414feaf0_35 *v18;
    struct s_145007630_0 *v20;
    uint8_t local_108[64];
    uint128_t local_c8;
    uint8_t local_b8[80];

    *(v256_u *)&local_b8[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b8[16] = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)&local_b8[48] = v256(0, 0, 0, 0);
        *(v256_u *)&local_b8[16] = v256(0, 0, 0, 0);
    }
    if (a1->f0x501c_32 == 0) {
        return;
    }
    *(ptr_u *)&local_108[56] = ((char *)((void *)a1)) + 24;
    *(ptr_u *)&local_108[48] = ((char *)((void *)a1)) + 0x6030;
    v1 = 0;
    do {
        v2 = ((char *)((void *)a1)) + (v1 << 3);
        v3 = *(uint16_u *)(((char *)(v2)) + 0x5020);
        v4 = *(uint16_u *)(((char *)(v2)) + 0x5022);
        v5 = (uint64_t)local_108 + ((uint64_t)((uint32_t)v3 >> 5) << 2) + 96;
        v6 = *(uint32_u *)v5;
        if (__builtin_expect(!!((v6 >> ((uint32_t)v3 & 0x1f)) & 1), 1)) {
            if ((*(uint32_u *)(local_108 + ((uint64_t)((uint32_t)v4 >> 5) << 2) + 96) >> ((uint32_t)v4 & 0x1f)) & 1) goto continue_b16;
            v7 = 0;
            v8 = NULL;
        } else if (a1->f0x14_32 <= v3) {
            v7 = 0;
            v8 = NULL;
        } else {
            v9 = (struct s_1414feaf0_36 *)sub_144eae720(((struct s_1400854e0_0 *)(*(uint64_u *)&local_108[56] + (uint64_t)v3 * 40)));
            if (v9 == NULL) {
                v7 = 0;
                v8 = NULL;
                *(uint32_u *)v5 = ((uint32_t)1 << ((uint8_t)v3 & 0x1f)) | v6;
            } else {
                v10 = v9->f0x10_32;
                *(uint64_u *)&local_108[40] = v3;
                v8 = (struct s_145007630_0 *)sub_144dd0bd0(v10);
                if (v8 == NULL) {
                    v7 = 0;
                    v8 = NULL;
                    *(uint32_u *)v5 = ((uint32_t)1 << ((uint8_t)v3 & 0x1f)) | v6;
                } else if ((uint8_t)sub_145007630(v8) != 0) {
                    v11 = (uint32_t)*(uint64_u *)&local_108[40] << 4;
                    v12 = *(uint32_u *)(*(uint64_u *)&local_108[48] + v11 + 12);
                    *(uint64_u *)&local_108[40] = v11;
                    sub_144edb2c0(v9, local_b8, 0);
                    sub_1451c7370(v9, &local_c8);
                    v13 = *(uint64_u *)&local_108[40];
                    v14 = *(uint64_u *)&local_108[48] + v13;
                    *(uint128_t *)v14 = v_shuffle32x4(v_fmuladd32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), local_c8, *(uint128_u *)local_b8), (uint128_t)*(uint32_u *)(v9->f0x0_64 + 72), 0, 1, 2, 4);
                    *(uint32_u *)(v14 + 12) = v12;
                    v7 = 1;
                    *(uint32_u *)v5 = ((uint32_t)1 << ((uint8_t)v3 & 0x1f)) | v6;
                } else {
                    v7 = 0;
                    *(uint32_u *)v5 = ((uint32_t)1 << ((uint8_t)v3 & 0x1f)) | v6;
                }
            }
        }
        if (a1->f0x14_32 <= v4) goto continue_b16;
        v15 = (uint64_t)local_108 + ((uint64_t)((uint32_t)v4 >> 5) << 2) + 96;
        v16 = *(uint32_u *)v15;
        if ((v16 >> ((uint32_t)v4 & 0x1f)) & 1) goto continue_b16;
        v17 = *(ptr_u *)&local_108[56];
        *(uint64_u *)&local_108[40] = v4;
        v18 = (struct s_1414feaf0_35 *)sub_144eae720(((struct s_1400854e0_0 *)(((char *)(v17)) + (uint64_t)v4 * 40)));
        if (v18 == NULL) {
            v19 = v7 & (v8 == NULL);
        } else {
            v20 = (struct s_145007630_0 *)sub_144dd0bd0(v18->f0x10_32);
            if ((void *)v8 != v20) {
                if (v20 == NULL) {
                    *(uint32_u *)v15 = v16 | ((uint32_t)1 << ((uint8_t)v4 & 0x1f));
                    goto continue_b16;
                }
                v19 = (uint8_t)sub_145007630(v20);
            } else {
                v19 = v7;
            }
        }
        if (__builtin_expect(!!(v19 == 0), 1)) {
            *(uint32_u *)v15 = v16 | ((uint32_t)1 << ((uint8_t)v4 & 0x1f));
        } else {
            v21 = *(uint64_u *)&local_108[48] + ((uint32_t)*(uint64_u *)&local_108[40] << 4);
            v22 = (void *)(v21 + 12);
            v23 = *(uint32_u *)v22;
            sub_144edb2c0(v18, local_b8, 0);
            sub_1451c7370(v18, &local_c8);
            *(uint128_t *)v21 = v_shuffle32x4(v_fmuladd32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), local_c8, *(uint128_u *)local_b8), (uint128_t)*(uint32_u *)(v18->f0x0_64 + 72), 0, 1, 2, 4);
            *(uint32_u *)v22 = v23;
            *(uint32_u *)v15 = v16 | ((uint32_t)1 << ((uint8_t)v4 & 0x1f));
        }
    continue_b16:
        v1 = v1 + 1;
    } while (v1 < a1->f0x501c_32);
    return;
}

void sub_1414fedf0(struct s_1414fedf0_0 *a1, struct s_1414fedf0_1 *a2)
{
    v256_t v1, v2, v33;
    void *v3, *v6, *v17, *v20, *v23, *v26, *v28, *v30, *v31, *v35, *v37;
    uint32_t v4, v7, v9, v12, v18, v21, v24, v27, v34, v38;
    uint64_t v5, v8, v10, v11, v13, v14, v15, v16, v19, v22, v25, v29, v32, v36, v39;

    *(uint128_t *)a1 = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)(((char *)((void *)a2)) + 16);
    a1->f0x20_64 = a2->f0x20_64;
    a1->f0x28_32 = a2->f0x28_32;
    a1->f0x2c_32 = a2->f0x2c_32;
    a1->f0x30_64 = a2->f0x30_64;
    a1->f0x38_32 = a2->f0x38_32;
    a1->f0x3c_32 = a2->f0x3c_32;
    a1->f0x40_32 = a2->f0x40_32;
    v1 = *(v256_u *)(((char *)((void *)a2)) + 80);
    *(v256_u *)(((char *)((void *)a1)) + 112) = *(v256_u *)(((char *)((void *)a2)) + 112);
    *(v256_u *)(((char *)((void *)a1)) + 80) = v1;
    *(uint128_t *)(((char *)((void *)a1)) + 144) = *(uint128_t *)(((char *)((void *)a2)) + 144);
    v2 = *(v256_u *)(((char *)((void *)a2)) + 160);
    v3 = ((char *)((void *)a2)) + 240;
    *(v256_u *)(((char *)((void *)a1)) + 192) = *(v256_u *)(((char *)((void *)a2)) + 192);
    *(v256_u *)(((char *)((void *)a1)) + 160) = v2;
    v4 = a2->f0xe4_32;
    v5 = (uint64_t)v4 << 4;
    if (__builtin_expect(!!(a1->f0xe0_32 < v4), 0)) {
        a1->f0xe4_32 = 0;
        v6 = ((char *)((void *)a1)) + 240;
    } else {
        v7 = a1->f0xe4_32;
        v6 = ((char *)((void *)a1)) + 240;
        if (v7 < v4) {
            v8 = (uint64_t)v7 << 4;
            if (__builtin_expect(!!(v7 != 0), 0)) {
                memcpy(v6, v3, v8);
            }
            v6 = ((char *)(v6)) + v8;
            v3 = ((char *)(v3)) + v8;
            v5 = (v4 - (uint64_t)v7) << 4;
        }
    }
    memcpy(v6, v3, v5);
    a1->f0xe4_32 = v4;
    v9 = a2->f0x20f4_32;
    v10 = (uint64_t)v9 << 3;
    if (__builtin_expect(!!(a1->f0x20f0_32 < v9), 0)) {
        v11 = 0;
        do {
            *(uint64_u *)(((char *)((void *)a1)) + v11 + 8440) = *(uint64_u *)(((char *)((void *)a2)) + v11 + 8440);
            v11 = v11 + 8;
        } while (v10 != v11);
    } else {
        v12 = a1->f0x20f4_32;
        if (__builtin_expect(!!(v12 < v9), 0)) {
            if (v12 != 0) {
                v13 = (uint64_t)v12 << 3;
                v14 = 0;
                do {
                    *(uint64_u *)(((char *)((void *)a1)) + v14 + 8440) = *(uint64_u *)(((char *)((void *)a2)) + v14 + 8440);
                    v14 = v14 + 8;
                } while (v13 != v14);
            }
            v15 = (uint64_t)v12 << 3;
            do {
                *(uint64_u *)(((char *)((void *)a1)) + v15 + 8440) = *(uint64_u *)(((char *)((void *)a2)) + v15 + 8440);
                v15 = v15 + 8;
            } while (v10 != v15);
        } else if (v9 != 0) {
            v16 = 0;
            do {
                *(uint64_u *)(((char *)((void *)a1)) + v16 + 8440) = *(uint64_u *)(((char *)((void *)a2)) + v16 + 8440);
                v16 = v16 + 8;
            } while (v10 != v16);
        }
    }
    a1->f0x20f4_32 = v9;
    v17 = ((char *)((void *)a2)) + 0x3100;
    v18 = a2->f0x30fc_32;
    v19 = (uint64_t)v18 << 3;
    if (__builtin_expect(!!(a1->f0x30f8_32 < v18), 1)) {
        a1->f0x30fc_32 = 0;
        v20 = ((char *)((void *)a1)) + 0x3100;
    } else {
        v21 = a1->f0x30fc_32;
        v20 = ((char *)((void *)a1)) + 0x3100;
        if (v21 < v18) {
            v22 = (uint64_t)v21 << 3;
            memcpy(v20, v17, v22);
            v20 = ((char *)(v20)) + v22;
            v17 = ((char *)(v17)) + v22;
            v19 = (v18 - (uint64_t)v21) << 3;
        }
    }
    memcpy(v20, v17, v19);
    a1->f0x30fc_32 = v18;
    v23 = ((char *)((void *)a2)) + 0x4108;
    v24 = a2->f0x4104_32;
    v25 = (uint64_t)v24 << 4;
    if (__builtin_expect(!!(a1->f0x4100_32 < v24), 1)) {
        a1->f0x4104_32 = 0;
        v26 = ((char *)((void *)a1)) + 0x4108;
        memcpy(v26, v23, v25);
    } else {
        v27 = a1->f0x4104_32;
        v28 = ((char *)((void *)a1)) + 0x4108;
        if (v27 < v24) {
            v29 = (uint64_t)v27 << 4;
            memcpy(v28, v23, v29);
            v30 = ((char *)(v28)) + v29;
            v31 = ((char *)(v23)) + v29;
            v32 = (v24 - (uint64_t)v27) << 4;
            memcpy(v30, v31, v32);
        } else if (v24 != 4) {
            memcpy(v28, v23, v25);
        } else {
            v33 = *(v256_u *)v23;
            *(v256_u *)(((char *)((void *)a1)) + 0x4128) = *(v256_u *)(((char *)((void *)a2)) + 0x4128);
            *(v256_u *)v28 = v33;
        }
    }
    a1->f0x4104_32 = v24;
    v34 = a2->f0x4194_32;
    v35 = ((char *)((void *)a2)) + 0x41a0;
    v36 = (uint64_t)v34 << 5;
    if (__builtin_expect(!!(a1->f0x4190_32 < v34), 1)) {
        a1->f0x4194_32 = 0;
        v37 = ((char *)((void *)a1)) + 0x41a0;
    } else {
        v38 = a1->f0x4194_32;
        v37 = ((char *)((void *)a1)) + 0x41a0;
        if (v38 < v34) {
            v39 = (uint64_t)v38 << 5;
            memcpy(v37, v35, v39);
            v37 = ((char *)(v37)) + v39;
            v35 = ((char *)(v35)) + v39;
            v36 = (v34 - (uint64_t)v38) << 5;
        }
    }
    memcpy(v37, v35, v36);
    a1->f0x4194_32 = v34;
    return;
}

void sub_1414ff1d0(struct s_1414ff1d0_0 *a1, struct s_1414ff1d0_1 *a2, struct s_1414ff1d0_2 *a3)
{
    uint32_t v1, v21, v22, v29, v59;
    uint64_t v2, v3, v28, v60, v61, v63, v64;
    void *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v26, *v62;
    struct s_1414ff1d0_32 *v23;
    struct s_1414ff1d0_33 *v24;
    uint16_t v25;
    uint128_t v27, v30, v31, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58;
    struct s_1415001b0_0 *v35;
    uint64_t local_170;
    uint32_t local_164;
    uint8_t local_160[17];
    uint128_t local_148;
    uint8_t local_138[80];
    uint128_t local_e8;

    if ((uint8_t)sub_144e238f0(a2->f0x9c_32) == 0) {
        return;
    }
    v1 = a1->f0x15ad0_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 * 1808;
        v3 = 0;
        do {
            v4 = ((char *)((void *)a1)) + v3;
            v5 = ((char *)(v4)) + 0x15ae0;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v4)) + 0x15ae1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v4)) + 0x15ae2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v4)) + 0x15ae3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v4)) + 0x15ae4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v4)) + 0x15ae5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v4)) + 0x15ae6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v4)) + 0x15ae7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v4)) + 0x15ae8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v4)) + 0x15ae9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v4)) + 0x15aea;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v4)) + 0x15aeb;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v4)) + 0x15aec;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v4)) + 0x15aed;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v4)) + 0x15aee;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v4)) + 0x15aef;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v3 = v3 + 1808;
        } while (v2 != v3);
    }
    a1->f0x15ad4_32 = 0;
    if (__builtin_expect(!!((~a2->f0xa4_32 & 0x7ffe) == 0), 1)) {
        return;
    }
    v21 = a2->f0xa0_32;
    v22 = v21 >> 16;
    if ((uint8_t)sub_144d9d7a0((uint16_t)v21, v22) == 0) {
        return;
    }
    v23 = (struct s_1414ff1d0_32 *)sub_144f57850(v21);
    if (v23 == NULL || v23->f0x188_64 == 0) {
        return;
    }
    if (v23->f0x20_64 == 0) {
        return;
    }
    v24 = (struct s_1414ff1d0_33 *)sub_1415000a0(v23);
    if (v24 == NULL) {
        return;
    }
    local_e8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_e8, &local_148);
    v25 = v24->f0x28_16;
    if (v25 == 0) {
        return;
    }
    v26 = (void *)v24->f0x20_64;
    v27 = (uint128_t)as_u32(f32_max_x86(*(float_u *)&g_149a62858, a3->f0x307a0_f32));
    local_170 = (uint64_t)&a1->f0x15ad0_32;
    v28 = v25;
    for (;;) {
        v29 = *(uint32_u *)v26;
        sub_144d9d8a0((uint16_t)v22, local_138);
        if (v29 == *(uint32_u *)local_138) break;
        if (v28 == 1) {
            return;
        }
        v26 = ((char *)(v26)) + 128;
        v28 = v28 - 1;
    }
    v30 = *(uint128_t *)(((char *)((void *)v23)) + 112);
    v31 = *(uint128_t *)(((char *)(v26)) + 112);
    v32 = *(uint128_t *)(((char *)((void *)v23)) + 64);
    v33 = *(uint128_t *)(((char *)((void *)v23)) + 80);
    v34 = *(uint128_t *)(((char *)((void *)v23)) + 96);
    v35 = (struct s_1415001b0_0 *)local_170;
    v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v37 = v_fmuladd32x4(v_shuffle64x2(v36, v36, 1, 3), 0x4200000042000000, v30);
    v38 = *(uint128_t *)(((char *)(v26)) + 96);
    local_164 = v21;
    v39 = v_fmul32x4(v_fadd32x4(v31, v38), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v40 = v_fadd32x4(v39, u128(0x80000000be4ccccd, 0x8000000080000000));
    v41 = v_fmul32x4(v_fsub32x4(v31, v38), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v42 = (uint32_t)v40;
    v43 = v_shuffle32x4(v32, v34, 0, 4, 1, 5);
    v44 = v_fmuladd32x4(v34, v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmuladd32x4(v32, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v37)));
    v45 = v_shuffle32x4(v33, 0, 0, 4, 1, 5);
    v46 = v_shuffle32x4(v43, v45, 0, 4, 1, 5);
    v47 = v_shuffle32x4(v43, v45, 2, 6, 3, 7);
    v48 = (uint32_t)v44;
    v49 = v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v32, v34, 2, 6, 3, 7), v_shuffle32x4(v33, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v50 = v_fmuladd32x4(v49, v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v47, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v46))));
    v51 = v_fadd32x4(v50, v41) ^ u128(0x8000000080000000, 0x8000000080000000);
    v52 = v_shuffle64x2(v41, v41, 1, 2);
    v53 = v_shuffle32x4(v_shuffle32x4(v27, v41, 0, 0, 6, 7), insert128(v52, as_u32(as_f32((uint32_t)v52) + -0.2f), 0, 32), 0, 1, 4, 3);
    v54 = (uint32_t)v39;
    v55 = local_148;
    v56 = v_fmuladd32x4(v34, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmuladd32x4(v32, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v37)));
    v57 = (uint32_t)v55;
    v58 = v_fmuladd32x4(v49, v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v47, v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_fmul32x4(v46, v_shuffle32x4(v57, v57, 0, 0, 0, 0)))));
    *(uint128_t *)local_138 = v_fadd32x4(v58, v53) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)&local_138[16] = v_fsub32x4(v53, v58);
    *(uint128_t *)&local_138[32] = v32;
    *(uint128_t *)&local_138[64] = v34;
    *(uint128_t *)&local_138[48] = v33;
    sub_1415001b0(v35, ((struct s_1400155c0_1 *)(local_160)), &local_164);
    v59 = *(uint32_u *)&local_160[12];
    if (*(uint8_t *)&local_160[16] == 0) {
        v61 = v59 & 0xf;
        v60 = v59 >> 4;
        v62 = *(ptr_u *)local_160;
    } else {
        v61 = v59 & 0xf;
        v60 = v59 >> 4;
        v62 = *(ptr_u *)local_160;
        v63 = v61 * 112 + (v60 * 1808 + (uint64_t)v62);
        *(uint32_u *)(v63 + 16) = v21;
        *(v256_u *)(v63 + 64) = v256(0, 0, 0, 0);
        *(v256_u *)(v63 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)(v63 + 80) = v256(0, 0, 0, 0);
        *(uint32_u *)(v63 + 112) = 0xfffcffff;
    }
    v64 = v61 * 112 + (v60 * 1808 + (uint64_t)v62);
    *(uint128_t *)(v64 + 32) = v51;
    *(uint128_t *)(v64 + 48) = v_fsub32x4(v41, v50);
    *(uint128_t *)(v64 + 64) = v32;
    *(uint128_t *)(v64 + 80) = v33;
    *(uint128_t *)(v64 + 96) = v34;
    *(uint32_u *)(v64 + 112) = v21;
    sub_144d9d8a0((uint16_t)v22, local_160);
    sub_1414ff7b0(a1, ((uint64_t)(local_160)), v23, ((struct s_1401be7e0_44 *)(local_138)), 0);
    return;
}

void sub_1414ff7b0(void *a1, uint64_t a2, void *a3, struct s_1414ff7b0_3 *a4, uint32_t a5)
{
    uint64_t v1, v3, v4, v11, v14, v47, v109, v110, v111, v119;
    int32_t v2;
    struct s_1414ff7b0_34 *v5;
    uint32_t v6, v8, v12, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v33, v34, v37, v39, v40, v41,
        v105, v107, v113;
    struct s_1414ff7b0_36 *v7;
    uint8_t v9;
    struct s_1414ff7b0_38 *v10;
    void *v13, *v19, *v35, *v38, *v46, *v108;
    struct s_1414ff7b0_39 *v15;
    struct s_1414ff7b0_40 *v16;
    uint128_t v17, v32, v36, v44, v45, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98,
        v99, v100, v101, v102, v103, v104, v112, v114, v115, v116, v117, v118;
    struct s_141500170_0 *v18;
    struct s_1414ff7b0_42 *v20;
    struct s_1414ff7b0_44 *v21;
    struct s_1414ff7b0_43 *v42;
    uint16_t v43;
    struct s_1415001b0_0 *v106;
    uint64_t local_178;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint8_t local_154[12];
    uint8_t local_144[28];
    uint64_t local_128;
    uint8_t local_120[56];

    *(uint64_u *)&local_144[20] = a2;
    *(ptr_u *)&local_154[4] = a1;
    local_178 = (uint64_t)a3;
    if (a3 == NULL) {
        return;
    }
    if ((int32_t)a5 > 4) {
        return;
    }
    v1 = *(uint64_u *)(local_178 + 32);
    *(uint64_u *)&local_120[48] = v1;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)(*(uint64_u *)(local_178 + 280) + (uint64_t)*(uint32_u *)*(uint64_u *)&local_144[20] * 80 + 44);
    *(uint64_u *)&local_120[40] = v2;
    if (v2 < 1) {
        return;
    }
    v3 = *(uint64_u *)&local_154[4];
    *(uint64_u *)&local_144[12] = v3 + 0x15ad0;
    *(uint64_u *)&local_144[4] = v3 + 0x15ae0;
    *(uint64_u *)&local_120[24] = 0x8000000080000000;
    *(uint64_u *)&local_120[32] = 0x8000000080000000;
    v4 = 0;
    do {
        v5 = ((struct s_1414ff1d0_0 *)(*(ptr_u *)&local_154[4]));
        if (v5->f0x15ad4_32 == v5->f0x15ad0_32 * 1392 / 100) {
            return;
        }
        v6 = *(uint32_u *)*(uint64_u *)&local_144[20];
        v7 = ((struct s_1401a2ec0_34 *)(*(ptr_u *)&local_120[48]));
        v8 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(local_178 + 280) + (uint64_t)v6 * 80 + 48) + (v4 << 2));
        *(uint32_u *)local_154 = 0;
        local_158 = 0xffffffff;
        local_15c = 0xffffffff;
        sub_144f578f0(((struct s_140040120_33 *)(v7->f0xe0_64)), v8, &local_158, &local_15c, ((uint64_t)(local_154)));
        v9 = *(uint32_u *)local_154;
        if ((v9 & 4) != 0) goto continue_b18;
        v10 = ((struct s_140096f50_37 *)(*(ptr_u *)(local_178 + 400)));
        if (v10 != NULL) {
            v11 = v10->f0x98_64 + ((uint64_t)v8 << 4);
            v12 = *(uint32_u *)(v11 + 4);
            if (v12 != 0) {
                v13 = *(ptr_u *)(v11 + 8);
                v14 = 0;
                for (;;) {
                    v15 = ((struct s_140051d40_34 *)(*(ptr_u *)(((char *)(v13)) + (v14 << 3))));
                    if (v15 == NULL || v15->f0x30_8 != 4) goto continue_b12;
                    v16 = (struct s_1414ff7b0_40 *)sub_144fbbe70(v15->f0x9c_32);
                    if (v16 == NULL) goto continue_b12;
                    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v16->f0x40_64 + 234),   &v17);
                    if (0.0f > as_f32((uint32_t)v17)) {
                        v17 = v17 ^ *(uint128_u *)&local_120[24];
                    }
                    if (0.005f > as_f32((uint32_t)v17)) goto continue_b18;
                continue_b12:
                    v14 = v14 + 1;
                    if (v12 == v14) break;
                }
            }
        }
        local_128 = 0;
        local_160 = v8;
        local_16c = 0xffffffff;
        if (__builtin_expect(!!((v9 & 2) != 0), 0)) {
            v18 = (struct s_141500170_0 *)sub_144f57960(((struct s_1401decb0_36 *)(local_178)), v8);
            v19 = *(ptr_u *)&local_144[4];
            if (v18 == NULL) goto continue_b18;
            sub_141500170(v18, ((void *)(local_178)), &local_128, &local_160);
            v20 = (struct s_1414ff7b0_42 *)local_128;
            if (v20 == NULL) goto continue_b18;
            v21 = (struct s_1414ff7b0_44 *)v20->f0x20_64;
            if (v21 == NULL) {
                v22 = 0xffffffff;
            } else {
                v23 = *(uint32_u *)(*(uint64_u *)(v20->f0x118_64 + 48) + ((uint64_t)local_160 << 2));
                *(uint32_u *)local_120 = 0xffffffff;
                sub_144f578f0(((struct s_140040120_33 *)(v21->f0xe0_64)), v23, local_120, &local_164, ((uint64_t)(&local_168)));
                v24 = *(uint32_u *)local_120;
                local_16c = v24;
                v22 = v24;
            }
        } else {
            v25 = local_158;
            v19 = *(ptr_u *)&local_144[4];
            if (v25 != v6) {
                v22 = v25;
            } else {
                v22 = local_15c;
            }
            v20 = (struct s_1414ff7b0_42 *)local_178;
            local_16c = v22;
            if (v20 == NULL) goto continue_b18;
        }
        if (v20->f0x188_64 == 0) goto continue_b18;
        sub_145051b60(((struct s_1401decb0_0 *)(&local_164)), v20, v22);
        v26 = *(uint32_u *)*(uint64_u *)&local_144[12];
        if (v26 != 0) {
            v27 = local_164;
            v28 = v26 - 1;
            v29 = ((v27 >> 16) ^ v27) * 0x85ebca6b;
            v30 = ((v29 >> 13) ^ v29) * 0xc2b2ae35;
            v31 = (v30 >> 16) ^ v30;
            v32 = (uint8_t)v31 & 0x7f;
            v33 = v31 >> 7;
            for (;;) {
                v34 = v33 & v28;
                v35 = ((char *)(v19)) + (uint64_t)v34 * 1808;
                v36 = *(uint128_t *)v35;
                v37 = movemask8x16(v_eq8x16(v36, v_shuffle8x16(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v37 != 0) {
                    v38 = ((char *)(v35)) + 16;
                    v39 = (uint16_t)v37;
                    for (;;) {
                        v40 = ctz32(v39);
                        if (*(uint32_u *)(((char *)(v38)) + (uint64_t)v40 * 112) == v27) {
                            if ((v40 | (v34 << 4)) != -1) goto continue_b18;
                            goto break_b34;
                        }
                        v41 = (v39 - 1) & v39;
                        if (v41 == 0) break;
                        v39 = v41;
                    }
                }
                if (movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0)) != 0) break;
                v33 = v34 + 1;
            }
        }
    break_b34:
        v42 = (struct s_1414ff7b0_43 *)sub_1415000a0(v20);
        if (v42 == NULL) goto continue_b18;
        v43 = v42->f0x28_16;
        if (__builtin_expect(!!(v43 == 0), 0)) {
            v44 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            v45 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        } else {
            v46 = (void *)v42->f0x20_64;
            v47 = v43;
            while (*(uint32_u *)v46 != v22) {
                if (v47 == 1) {
                    v44 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                    v45 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                    goto L_b42;
                }
                v46 = ((char *)(v46)) + 128;
                v47 = v47 - 1;
            }
            v48 = *(uint128_t *)(((char *)(v46)) + 96);
            v49 = *(uint128_t *)(((char *)(v46)) + 112);
            v50 = *(uint128_t *)(((char *)((void *)v20)) + 112);
            v51 = *(uint128_t *)(((char *)((void *)v20)) + 96);
            v52 = a4->f0x38_32;
            v53 = a4->f0x48_32;
            v54 = *(uint128_t *)(((char *)((void *)v20)) + 80);
            v44 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v49, v48));
            v45 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v49, v48));
            v55 = *(uint128_t *)(((char *)((void *)v20)) + 64);
            v56 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v50, v50, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v57 = (uint32_t)v44;
            v58 = v_shuffle32x4(v55, v51, 0, 4, 1, 5);
            v59 = v_shuffle32x4(v54, 0, 0, 4, 1, 5);
            v60 = v_shuffle32x4(v_shuffle32x4(v55, v51, 2, 6, 3, 7), v_shuffle32x4(v54, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v61 = v_shuffle32x4(v58, v59, 2, 6, 3, 7);
            v62 = v_fmuladd32x4(v51, v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v54, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmuladd32x4(v55, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v56, v56, 1, 3), 0x4200000042000000, v50))));
            v63 = v_shuffle32x4(v58, v59, 0, 4, 1, 5);
            v64 = (uint32_t)v62;
            v65 = a4->f0x20_32;
            v66 = a4->f0x24_32;
            v67 = v_fmuladd32x4(v_fneg32x4(v60), v_shuffle32x4(v62, v62, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v61, v_shuffle32x4(v62, v62, 1, 1, 5, 5), v_fmul32x4(v63, v_shuffle32x4(v64, v64, 0, 0, 0, 0)))));
            v68 = a4->f0x28_32;
            v69 = a4->f0x30_32;
            v70 = v_fmuladd32x4(v60, v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fmuladd32x4(v61, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmul32x4(v63, v_shuffle32x4(v65, v65, 0, 0, 0, 0))));
            v71 = a4->f0x34_32;
            v72 = a4->f0x40_32;
            v73 = v_fmuladd32x4(v60, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmuladd32x4(v61, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmul32x4(v63, v_shuffle32x4(v69, v69, 0, 0, 0, 0))));
            v74 = a4->f0x44_32;
            v75 = *(uint128_t *)(((char *)((void *)a4)) + 16);
            v76 = v_fmuladd32x4(v60, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmuladd32x4(v61, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmul32x4(v63, v_shuffle32x4(v72, v72, 0, 0, 0, 0))));
            v77 = *(uint128_t *)a4;
            v78 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v75, v77));
            v79 = (uint32_t)v78;
            v80 = v_fmuladd32x4(v76, v_shuffle32x4(v78, v78, 2, 2, 6, 6), v_fmuladd32x4(v73, v_shuffle32x4(v78, v78, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v70)));
            v81 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v75, v77));
            v82 = (uint32_t)v81;
            v83 = v70 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v84 = v73 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v85 = v76 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v86 = v_fadd32x4(v45, v67);
            v87 = v_fsub32x4(v45, v67);
            v88 = v_fmuladd32x4(v85, v_shuffle32x4(v81, v81, 2, 2, 6, 6), v_fmuladd32x4(v84, v_shuffle32x4(v81, v81, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v83)));
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v80, v88), v87) & v_fcmp_ole32x4(v86 ^ *(uint128_u *)&local_120[24], v_fadd32x4(v88, v80))) & 7) != 0) goto continue_b18;
            v89 = v_shuffle32x4(v73, 0, 0, 4, 1, 5);
            v90 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v87, v86));
            v91 = v_shuffle32x4(v70, v76, 0, 4, 1, 5);
            v92 = (uint32_t)v90;
            v93 = v_shuffle32x4(v84, 0, 0, 4, 1, 5);
            v94 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v70, v76, 2, 6, 3, 7), v_shuffle32x4(v73, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v90, v90, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v91, v89, 2, 6, 3, 7), v_shuffle32x4(v90, v90, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v92, v92, 0, 0, 0, 0), v_shuffle32x4(v91, v89, 0, 4, 1, 5))));
            v95 = v_fmul32x4(v_fadd32x4(v86, v87), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v96 = v_shuffle32x4(v83, v85, 0, 4, 1, 5);
            v97 = (uint32_t)v95;
            v98 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v83, v85, 2, 6, 3, 7), v_shuffle32x4(v84, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v95, v95, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v96, v93, 2, 6, 3, 7), v_shuffle32x4(v95, v95, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v96, v93, 0, 4, 1, 5), v_shuffle32x4(v97, v97, 0, 0, 0, 0))));
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v77, v_fadd32x4(v94, v98)) & v_fcmp_ole32x4(v_fsub32x4(v94, v98), v75)) & 7) != 0) goto continue_b18;
        }
    L_b42:
        v99 = *(uint128_t *)(((char *)((void *)v20)) + 112);
        v100 = v_fadd32x4(v44, u128(0x80000000be4ccccd, 0x8000000080000000));
        v101 = *(uint128_t *)(((char *)((void *)v20)) + 64);
        v102 = *(uint128_t *)(((char *)((void *)v20)) + 80);
        v103 = *(uint128_t *)(((char *)((void *)v20)) + 96);
        v104 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v99, v99, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        sub_145051b60(((struct s_1401decb0_0 *)(&local_168)), v20, v22);
        v105 = local_168;
        v106 = ((struct s_140005030_32 *)(*(ptr_u *)&local_144[12]));
        *(uint32_u *)local_144 = v105;
        sub_1415001b0(v106, ((struct s_1400155c0_1 *)(local_120)), local_144);
        v107 = *(uint32_u *)&local_120[12];
        v108 = *(ptr_u *)local_120;
        v109 = v107 & 0xf;
        v110 = v107 >> 4;
        if (*(uint8_t *)&local_120[16] == 1) {
            v111 = v109 * 112 + (v110 * 1808 + (uint64_t)v108);
            *(uint32_u *)(v111 + 16) = v105;
            *(v256_u *)(v111 + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(v111 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)(v111 + 80) = v256(0, 0, 0, 0);
            *(uint32_u *)(v111 + 112) = 0xfffcffff;
        }
        v112 = (uint32_t)v100;
        v113 = a5 + 1;
        v114 = v_shuffle32x4(v101, v103, 0, 4, 1, 5);
        v115 = v_fmuladd32x4(v103, v_shuffle32x4(v100, v100, 2, 2, 6, 6), v_fmuladd32x4(v102, v_shuffle32x4(v100, v100, 1, 1, 5, 5), v_fmuladd32x4(v101, v_shuffle32x4(v112, v112, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v104, v104, 1, 3), 0x4200000042000000, v99))));
        v116 = v_shuffle32x4(v102, 0, 0, 4, 1, 5);
        v117 = (uint32_t)v115;
        v118 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v101, v103, 2, 6, 3, 7), v_shuffle32x4(v102, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v115, v115, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v114, v116, 2, 6, 3, 7), v_shuffle32x4(v115, v115, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v117, v117, 0, 0, 0, 0), v_shuffle32x4(v114, v116, 0, 4, 1, 5)))));
        v119 = v109 * 112 + ((uint64_t)v108 + v110 * 1808);
        *(uint128_t *)(v119 + 32) = v_fadd32x4(v45, v118) ^ *(uint128_u *)&local_120[24];
        *(uint128_t *)(v119 + 48) = v_fsub32x4(v45, v118);
        *(uint128_t *)(v119 + 64) = v101;
        *(uint128_t *)(v119 + 80) = v102;
        *(uint128_t *)(v119 + 96) = v103;
        *(uint32_u *)(v119 + 112) = v105;
        sub_1414ff7b0(((void *)(*(uint64_u *)&local_154[4])), ((uint64_t)(&local_16c)), v20, a4, v113);
    continue_b18:
        v4 = v4 + 1;
    } while (v4 != *(uint64_u *)&local_120[40]);
    return;
}

void *sub_1415000a0(struct s_1415000c0_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = ((uint64_t)(sub_1415000c0(a1)));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)v1;
    }
    return v2;
}

void *sub_1415000c0(struct s_1415000c0_0 *a1)
{
    uint64_t v1, v5, v7, v11;
    uint32_t v2, v6, v8, v12;
    void *v3, *v4, *v9, *v10;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0x188_64;
    v2 = *(uint32_u *)&g_1476d4ec4;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = *(ptr_u *)&g_1476d4ec8;
        v4 = v3;
        v5 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            if (*(uint64_u *)v4 != v1) goto continue_1415000f2;
            v6 = (uint32_t)(((uint64_t)v4 - (uint64_t)v3) >> 3) * 0xaaaaaaab;
            if (v6 == -1) break;
            v7 = (uint64_t)v3 + (uint64_t)v6 * 24 + 8;
            return *(ptr_u *)v7;
        continue_1415000f2:
            v4 = ((char *)(v4)) + 24;
            v5 = v5 - 24;
        } while (v5 != 0);
    }
    v8 = *(uint32_u *)&g_14856269c;
    if (v8 == 0) {
        return NULL;
    }
    v9 = *(ptr_u *)&g_1485626a0;
    v10 = v9;
    v11 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
    while (*(uint64_u *)v10 != v1) {
        if (v11 == 24) {
            return NULL;
        }
        v10 = ((char *)(v10)) + 24;
        v11 = v11 - 24;
    }
    v12 = (uint32_t)(((uint64_t)v10 - (uint64_t)v9) >> 3) * 0xaaaaaaab;
    if (v12 != -1) {
        v7 = (uint64_t)v9 + (uint64_t)v12 * 24 + 8;
        return *(ptr_u *)v7;
    }
    return NULL;
}

void sub_141500170(struct s_141500170_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v2, v3;

    v1 = a1->f0x110_64;
    v2 = a1->f0x118_64;
    if (v2 == (uint64_t)a2) {
        v2 = v1;
        v3 = 288;
    } else {
        if (v1 != (uint64_t)a2) {
            return;
        }
        v3 = 292;
    }
    *(uint64_u *)a3 = v2;
    *(uint32_u *)a4 = *(uint32_u *)(((char *)((void *)a1)) + v3);
    return;
}

void sub_1415001b0(struct s_1415001b0_0 *a1, struct s_1415001b0_1 *a2, void *a3)
{
    void *v1, *v11, *v14;
    uint32_t v2, v3, v4, v5, v6, v7, v9, v10, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30;
    uint8_t v8;
    uint128_t v12;

    v1 = ((char *)((void *)a1)) + 16;
    v2 = a1->f0x0_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        __trap("bp");
    }
    v3 = *(uint32_u *)a3;
    v4 = v2 - 1;
    v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & v4;
        v11 = ((char *)(v1)) + (uint64_t)v10 * 1808;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v13 != 0), 0)) {
            v14 = ((char *)(v11)) + 16;
            v15 = (uint16_t)v13;
            for (;;) {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v14)) + (uint64_t)v16 * 112) == v3) {
                    v17 = v2 << 4;
                    v18 = v16 | (v10 << 4);
                    if (v18 != v17) {
                        v19 = v18;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v19 >> 4) * 1808 + (v19 & 0xf)))) {
                                v20 = v19;
                                goto L_b20;
                            }
                            v21 = v19 + 1;
                            v19 = v21;
                        } while (v17 != v19);
                        v20 = v17;
                    } else {
                        v20 = v17;
                    }
                L_b20:
                    a2->f0x8_32 = v17;
                    a2->f0xc_32 = v20;
                    a2->f0x10_8 = 0;
                    a2->f0x0_64 = (uint64_t)v1;
                    return;
                }
                v22 = (v15 - 1) & v15;
                if (v22 == 0) break;
                v15 = v22;
            }
        }
        v23 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
        if (v23 == 0) goto continue_14150031b;
        v24 = a1->f0x4_32;
        if (v24 == v2 * 1392 / 100) {
            __trap("bp");
        }
        v25 = ctz32(v23);
        v26 = v2 << 4;
        *(uint8_t *)(((char *)(v11)) + v25) = v8;
        a1->f0x4_32 = v24 + 1;
        v27 = (v10 << 4) | v25;
        if (v27 == v26) {
            v28 = v26;
        } else {
            v29 = v27;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v29 >> 4) * 1808 + (v29 & 0xf)))) {
                    v28 = v29;
                    goto L_b9;
                }
                v30 = v29 + 1;
                v29 = v30;
            } while (v26 != v29);
            v28 = v26;
        }
    L_b9:
        a2->f0x0_64 = (uint64_t)v1;
        a2->f0x8_32 = v26;
        a2->f0xc_32 = v28;
        a2->f0x10_8 = 1;
        break;
    continue_14150031b:
        v9 = v10 + 1;
    }
    return;
}
