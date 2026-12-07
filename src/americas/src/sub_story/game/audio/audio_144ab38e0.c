#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ab38e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_1400fb0d0.h"
#include "americas/src/sub_story/game/network/network_1400fb180.h"
#include "americas/src/sub_story/game/network/network_1400fb230.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/renderer/renderer_140116260.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1b8d0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/audio/audio_141079700.h"
#include "americas/src/sub_story/game/audio/audio_1411cef10.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97310.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_144ab38e0(struct s_144ab38e0_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint32_t v1, v4, v5, v11, v14, v21, v28, v33, v34, v36, v37, v39, v40, v42, v51, v56;
    struct s_144ab38e0_33 *v2;
    struct s_144ab38e0_34 *v3;
    uint64_t v6, v7, v9, v13, v16, v17, v20, v23, v24, v31, v43, v44, v45, v47, v48, v50, v52, v54, v55,
        v57;
    void *v8, *v10, *v12, *v30, *v53, *v58;
    struct s_144ab38e0_35 *v15;
    struct s_144ab38e0_36 *v18;
    struct s_144ab38e0_45 *v19;
    struct s_144ab38e0_37 *v22;
    struct s_144ab38e0_38 *v25;
    struct s_144ab38e0_41 *v26;
    struct s_144ab38e0_42 *v27;
    struct s_144ef3fe0_0 *v29;
    struct s_144ab38e0_43 *v32;
    struct s_144ab38e0_39 *v35;
    struct s_144ab38e0_40 *v38;
    v256_t v41;
    struct s_1451a42f0_0 *v46;
    struct s_144ab38e0_44 *v49;
    uint8_t local_298[8];
    uint8_t local_290[31];
    uint8_t local_271[89];
    uint8_t local_1f0[17];
    uint8_t local_1d1[89];
    uint64_t local_150;
    uint8_t local_131[89];
    uint8_t local_b0[32];
    uint8_t local_90[8];
    uint8_t local_88[40];
    uint32_t local_5c;
    uint128_t local_58;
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
    local_58 = xmm6;
    sub_144f61e80(&local_5c);
    if (a1 == NULL) {
        return 0;
    }
    v1 = local_5c;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_144ab38e0_33 *)sub_144f61f30(v1);
    if (v2 == NULL || v2->f0x344_8 == 7) {
        return 0;
    }
    v3 = (struct s_144ab38e0_34 *)sub_144f61f30(local_5c);
    local_150 = 0xdd49ef533bb42a66;
    v4 = v3->f0x248_32;
    if (v4 != 0) {
        v5 = v4 - 1;
        v6 = v3->f0x250_64;
        v7 = v5 & 0x3bb42a66;
        v8 = (void *)(v6 + (v7 << 4));
        v9 = *(uint64_u *)v8;
        if (v9 != 0xdd49ef533bb42a66 && v9 != 0) {
            v10 = (void *)(v6 + 16);
            do {
                v7 = (uint32_t)(((v7 << 4) + (uint64_t)v10 - v6) >> 4) & v5;
                v8 = (void *)(v6 + (v7 << 4));
                v9 = *(uint64_u *)v8;
            } while (v9 != 0 && v9 != 0xdd49ef533bb42a66);
        }
        if (v9 != 0) {
            v11 = ((uint64_t)v8 - v6) >> 4;
            for (;;) {
                if (v4 == v11) break;
                v12 = (void *)(v6 + ((uint64_t)v11 << 4));
                if (*(uint64_u *)v12 == 0) goto continue_144ab3a08;
                if (v11 == v4) break;
                v13 = *(uint64_u *)(v12 + 8);
                if (v13 != 0) goto L_b20;
                return 0;
            continue_144ab3a08:
                v11 = v11 + 1;
            }
        }
    }
    v13 = sub_140c275f0(v3->f0x270_64, 0xdd49ef533bb42a66);
    if (v13 == 0) {
        return 0;
    }
    sub_140c27880((void *)v3 + 584, local_1f0, &local_150);
    if (*(uint8_t *)&local_1f0[16] == 1) {
        *(uint64_u *)(*(uint64_u *)local_1f0 + ((uint64_t)*(uint32_u *)&local_1f0[12] << 4) + 8) = v13;
    }
L_b20:
    v14 = a1->f0x9c_32;
    v15 = (struct s_144ab38e0_35 *)sub_1450ab0d0(v14);
    if (v15 == NULL) {
        return 0;
    }
    *(uint64_u *)&local_88[32] = sub_1450e1520(v14);
    v16 = ((uint64_t)v15->f0x3b4_32 * 40 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v17 = (uint64_t)local_298 - v16;
    *(uint32_u *)local_88 = 0;
    v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    *(uint64_u *)&local_88[24] = v13;
    if (v18->f0x8_8 == 0) {
        sub_1455db994();
        v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint32_u *)&local_88[4] = 0xffffffff;
        if (v19->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint32_u *)&local_88[4] = 0xffffffff;
    }
    *(uint64_u *)&local_88[8] = 0xffffffff;
    sub_144f97310(&local_150, v15, local_88, 0);
    sub_1400fb230(&local_150, local_1f0);
    v20 = *(uint64_u *)&local_131[81];
    if (v20 != 0) {
        ((fn_t)v20)((uint64_t)local_131 & 0xfffffffffffffff0);
    }
    sub_1400fb180(local_1f0, &local_150);
    sub_1400fb0d0(local_1f0, local_290);
    *(uint64_u *)&local_88[16] = *(uint64_u *)&local_88[32] + 88;
    v21 = 0;
    for (;;) {
        if ((uint8_t)sub_144f97150(&local_150, local_290) == 0) break;
        v22 = (struct s_144ab38e0_37 *)sub_144f97140(&local_150);
        *(uint128_u *)&local_b0[16] = 0;
        *(uint64_u *)local_90 = 0;
        v23 = v22->f0x20_64;
        v24 = v22->f0x28_64;
        sub_141079700(local_b0, v23, v24);
        if (*(uint64_u *)&local_88[32] == 0) goto continue_b47;
        v25 = (struct s_144ab38e0_38 *)sub_140a1bb10(*(uint64_u *)&local_88[16], v23, v24, 0);
        if (v25->f0x20_32 == -1) {
            v26 = *(ptr_u *)&local_88[32];
            v27 = (struct s_144ab38e0_42 *)sub_140533e30(v26->f0x17c_32, v26->f0x180_64, (void *)v22 + 32);
            if (v27 == NULL) goto continue_b47;
            v28 = v27->f0x18_32;
            if (v28 == 0x1ffff) {
                v29 = NULL;
                v30 = (void *)v27 + 40;
                v31 = (uint64_t)local_90;
            } else {
                v32 = *(ptr_u *)&g_14abbe2e8;
                v33 = v28 & 0x1ffff;
                v34 = *(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2));
                if ((~v34 & v32->f0x30_32) != 0) {
                    v29 = NULL;
                } else if ((v34 & 0x7fe0000) != (v28 & 0xfffe0000)) {
                    v29 = NULL;
                } else {
                    v29 = (struct s_144ef3fe0_0 *)(v33 * v32->f0x8_32 + v32->f0x0_64);
                }
                v30 = (void *)v27 + 40;
                v31 = (uint64_t)local_90;
            }
        } else {
            v35 = (struct s_144ab38e0_39 *)v25->f0x8_64;
            if (v35 == NULL) {
                v36 = 0;
                v29 = NULL;
            } else {
                v37 = v35->f0x18_32;
                if (v37 == 0x1ffff) {
                    v29 = NULL;
                    v36 = v35->f0x28_32;
                } else {
                    v38 = *(ptr_u *)&g_14abbe2e8;
                    v39 = v37 & 0x1ffff;
                    v40 = *(uint32_u *)(v38->f0x28_64 + ((uint64_t)v39 << 2));
                    if ((~v40 & v38->f0x30_32) != 0) {
                        v29 = NULL;
                    } else if ((v40 & 0x7fe0000) != (v37 & 0xfffe0000)) {
                        v29 = NULL;
                    } else {
                        v29 = (struct s_144ef3fe0_0 *)(v39 * v38->f0x8_32 + v38->f0x0_64);
                    }
                    v36 = v35->f0x28_32;
                }
            }
            *(uint32_u *)local_90 = v36;
            v30 = (void *)v25 + 16;
            v31 = (uint64_t)&local_90[4];
        }
        *(uint32_u *)v31 = *(uint32_u *)v30;
        if (v29 != NULL) {
            sub_1402a6520(v29, &local_b0[16], 2);
        }
    continue_b47:
        v41 = *(v256_u *)local_b0;
        v42 = v21 + 1;
        v43 = v17 + (uint64_t)v21 * 40;
        *(uint64_u *)(v43 + 32) = *(uint64_u *)local_90;
        *(v256_u *)v43 = v41;
        sub_144f97160(&local_150);
        v21 = v42;
    }
    v44 = *(uint64_u *)&local_271[81];
    if (v44 != 0) {
        ((fn_t)v44)((uint64_t)local_271 & 0xfffffffffffffff0);
    }
    v45 = *(uint64_u *)&local_131[81];
    v46 = *(ptr_u *)&local_88[24];
    if (v45 != 0) {
        ((fn_t)v45)((uint64_t)local_131 & 0xfffffffffffffff0);
    }
    v47 = *(uint64_u *)&local_1d1[81];
    if (v47 != 0) {
        ((fn_t)v47)((uint64_t)local_1d1 & 0xfffffffffffffff0);
    }
    if (v21 == 0) {
        return 0;
    }
    v48 = v21;
    v49 = (struct s_144ab38e0_44 *)sub_140aeb590(v21, v21, v46);
    if (v49 != NULL) {
        v50 = sub_145171ec0(v49);
        v51 = v49->f0x10_32;
        v52 = v17 + 32;
        v53 = (void *)v49 + 40;
        v54 = (v48 << 3) + (v48 << 5);
        v55 = 0;
        v56 = 0;
        do {
            v57 = v52 + v55;
            v58 = v53 + v56;
            *(uint128_u *)v58 = *(uint128_u *)(v57 - 32);
            *(uint32_u *)(v58 + 16) = *(uint32_u *)(v57 - 16);
            *(uint32_u *)(v58 + 20) = *(uint32_u *)(v57 - 12);
            *(uint32_u *)(v58 + 24) = *(uint32_u *)(v57 - 8);
            *(uint32_u *)(v58 + 28) = *(uint32_u *)(v57 - 4);
            v55 = v55 + 40;
            *(uint64_u *)(v58 + 32) = *(uint64_u *)v57;
            v56 = v56 + v51;
        } while (v54 != v55);
        sub_145171ef0((uint32_t)v50);
        return (uint64_t)v49;
    }
    return 0;
}
