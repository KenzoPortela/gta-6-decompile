#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431ac690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/peds/peds_140a5d040.h"
#include "americas/src/sub_story/game/peds/FacialFilter.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/task/ai_141741e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1417aebb0.h"
#include "americas/src/sub_story/game/text/text_141be67e0.h"
#include "americas/src/sub_story/game/scene/scene_141dab4b0.h"
#include "americas/src/sub_story/game/scene/scene_141dab550.h"
#include "americas/src/sub_story/game/animation/animation_143169a00.h"
#include "americas/src/sub_story/game/animation/animation_14317e430.h"
#include "americas/src/sub_story/game/frontend/frontend_1431a2e00.h"
#include "americas/src/sub_story/game/frontend/frontend_1431a3150.h"
#include "americas/src/sub_story/game/task/ai_1431a3340.h"
#include "americas/src/sub_story/game/audio/audio_1431a34b0.h"
#include "americas/src/sub_story/game/animation/animation_1431a48e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_145a89b70.h"
#include "americas/src/sub_story/game/system/system_145a89bf0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7d1c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7d260.h"

void sub_1431ac690(void)
{
    sub_1431ac6a0(); return;
}

void sub_1431ac6a0(void)
{
    struct s_1431ac6a0_33 *v1;
    uint32_t v2, v4, v9, v11, v15, v17, v18, v19, v37, v43, v45, v48, v50;
    uint64_t v3, v7, v10, v14, v20, v21, v22, v23, v31, v32, v33, v34, v35, v39, v40, v41, v49, v53;
    struct s_1431ac6a0_34 *v5;
    void *v6, *v13, *v16, *v24, *v25, *v26, *v27, *v30, *v36, *v38, *v42, *v44, *v52;
    struct s_1431ac6a0_35 *v8;
    struct s_1431ac6a0_36 *v12;
    struct s_1431ac6a0_37 *v28;
    uint16_t v29;
    bool v46;
    struct s_1431ac6a0_38 *v47;
    struct s_1431ac6a0_39 *v51;
    struct s_141741e60_0 *v54;
    struct s_1417aefb0_0 *v55;
    uint64_t local_110;
    uint8_t local_108[128];
    uint8_t local_88[64];

    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_88, 0, 0);
    *(uint64_u *)&local_88[29] = 0;
    *(uint64_u *)&local_88[24] = 0;
    *(uint32_u *)&local_88[37] = 1;
    *(uint8_t *)&local_88[41] = 1;
    *(uint64_u *)&local_88[44] = 0;
    *(uint64_u *)&local_88[56] = 0;
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_88[16] = 0xffffffff00000170;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = (void *)v1 + 96;
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(v6 + v3 + 336) == 368) {
            v5 = v6 + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(local_88);
    if (v5->f0x94_32 != -1) {
        sub_1431a2e00(v5);
    }
    v8 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_88, 0, 0);
    *(uint64_u *)&local_88[29] = 0;
    *(uint64_u *)&local_88[24] = 0;
    *(uint32_u *)&local_88[37] = 1;
    *(uint8_t *)&local_88[41] = 1;
    *(uint64_u *)&local_88[44] = 0;
    *(uint64_u *)&local_88[56] = 0;
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_88[16] = 0xffffffff00000222;
    v9 = v8->f0x4_32 + 1;
    v10 = 0xffffffffffffff40;
    for (;;) {
        v11 = v9 - 1;
        if (v9 == 1) {
            v12 = (void *)v8 + 96;
            break;
        }
        v13 = (void *)v8->f0x8_64;
        v14 = v10 + 192;
        if (*(uint32_u *)(v13 + v10 + 336) == 546) {
            v12 = v13 + v14;
            break;
        }
        v9 = v11;
        v10 = v14;
    }
    sub_1403c9020(local_88);
    if (v12->f0x94_32 != -1) {
        sub_1431a48e0(v12);
    }
    v15 = *(uint32_u *)&g_1480086b0;
    v16 = *(ptr_u *)&g_1480086b8;
    *(uint64_u *)&g_1480086c8 = 0;
    v17 = v15 << 4;
    if (v17 == 0) {
        v18 = 0;
    } else {
        v18 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v16 + (uint64_t)(v18 >> 4) * 4368 + (v18 & 0xf)))) break;
            v19 = v18 + 1;
            if (v17 == v19) {
                v18 = v17;
                break;
            }
            v18 = v19;
        }
    }
    v20 = (uint64_t)(v15 & 0xfffffff) * 4368;
    v21 = (uint64_t)(v18 >> 4) * 4368 + (v18 & 0xf) * 272;
    if (v21 != v20) {
        v22 = v20 + 16;
        v23 = v21 + 16;
        do {
            v24 = v16 + v23;
            v25 = v24 + 16;
            v26 = v24 + 8;
            v27 = v24 + 136;
            if (*(uint8_t *)v27 != 0) {
                sub_145a89bf0(local_108);
                sub_140107cf0(local_108, v25, 0);
                *(uint64_u *)v26 = 0;
            }
            sub_145a89b70(v24 + 144, v25, v26);
            if (*(uint8_t *)v27 != 0) {
                v28 = *(ptr_u *)v26;
                if (v28 != NULL) {
                    v29 = v28->f0x10_16;
                    if (v28->f0x0_8 == 0) {
                        if (v29 == 0) goto L_b46;
                        v30 = (void *)v28->f0x8_64;
                        v31 = ((uint64_t)v29 << 3) + ((uint64_t)v29 << 5);
                        v32 = 0;
                        while (*(uint32_u *)(v30 + v32) != 0xe4df46d5) {
                            v32 = v32 + 40;
                            if (v31 == v32) goto L_b46;
                        }
                    } else {
                        if (v29 == 0) goto L_b46;
                        v30 = (void *)v28->f0x8_64;
                        v33 = v29;
                        v34 = (uint64_t)v30;
                        do {
                            v35 = v33 >> 1;
                            v36 = (void *)(v34 + v35 * 40);
                            v37 = *(uint32_u *)v36;
                            v33 = v37 > 0xe4df46d4 ? v35 : ~v35 + v33;
                            v34 = v37 < 0xe4df46d5 ? (uint64_t)v36 + 40 : v34;
                        } while ((int64_t)v33 > 0);
                        if (v34 == (uint64_t)v30 + (uint64_t)v29 * 40 || *(uint32_u *)v34 != 0xe4df46d5) goto L_b46;
                    }
                    if (*(uint64_u *)&g_1480086c8 == 0) {
                        if (v29 == 0) {
                            v38 = NULL;
                            *(ptr_u *)&g_1480086c8 = v38;
                        } else {
                            v39 = v29;
                            v40 = (uint64_t)v30;
                            do {
                                v41 = v39 >> 1;
                                v42 = (void *)(v40 + v41 * 40);
                                v43 = *(uint32_u *)v42;
                                v39 = v43 > 0xe4df46d4 ? v41 : ~v41 + v39;
                                v40 = v43 < 0xe4df46d5 ? (uint64_t)v42 + 40 : v40;
                            } while ((int64_t)v39 > 0);
                            if (v40 == (uint64_t)v30 + (uint64_t)v29 * 40) {
                                v44 = NULL;
                            } else if (*(uint32_u *)v40 != 0xe4df46d5) {
                                v44 = NULL;
                            } else {
                                v44 = (void *)(v40 + 8);
                            }
                            *(ptr_u *)&g_1480086c8 = v44;
                        }
                    }
                }
            }
        L_b46:
            if (v18 == v17) {
                v45 = v17;
                goto continue_b54;
            }
            v45 = v18 + 1;
            for (;;) {
                v46 = v45 == v17;
                if (v45 >= v17) {
                    if (v46) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v16 + (uint64_t)(v45 >> 4) * 4368 + (v45 & 0xf)))) goto continue_b54;
                v45 = v45 + 1;
            }
            v45 = v17;
        continue_b54:
            v23 = (uint64_t)(v45 >> 4) * 4368 + (v45 & 0xf) * 272 + 16;
            v18 = v45;
        } while (v23 != v22);
    }
    v47 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_88, 0, 0);
    *(uint64_u *)&local_88[29] = 0;
    *(uint64_u *)&local_88[24] = 0;
    *(uint32_u *)&local_88[37] = 1;
    *(uint8_t *)&local_88[41] = 1;
    *(uint64_u *)&local_88[44] = 0;
    *(uint64_u *)&local_88[56] = 0;
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_88[16] = 0xffffffff00000171;
    v48 = v47->f0x4_32 + 1;
    v49 = 0xffffffffffffff40;
    for (;;) {
        v50 = v48 - 1;
        if (v48 == 1) {
            v51 = (void *)v47 + 96;
            break;
        }
        v52 = (void *)v47->f0x8_64;
        v53 = v49 + 192;
        if (*(uint32_u *)(v52 + v49 + 336) == 369) {
            v51 = v52 + v53;
            break;
        }
        v48 = v50;
        v49 = v53;
    }
    sub_1403c9020(local_88);
    if (v51->f0x94_32 != -1) {
        sub_1431a3150(v51);
    }
    sub_1431acc40();
    v54 = *(ptr_u *)&g_1480086c0;
    if (v54 != NULL) {
        sub_141741e60(v54);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v54, 56);
        *(uint64_u *)&g_1480086c0 = 0;
    }
    if (*(uint64_u *)&g_1480086c8 != 0 && *(uint32_u *)&g_1480086b4 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)local_108 = 1;
        *(uint8_t *)&g_148007d98 = 1;
        v55 = (struct s_1417aefb0_0 *)sub_144f97130(56);
        if (v55 != NULL) {
            sub_14525fbb0(&local_110);
            sub_1417aefb0(v55, 0xe4df46d5, 2, 0, local_108, 0, local_110);
        }
        *(ptr_u *)&g_1480086c0 = v55;
        *(uint8_t *)&g_148007d98 = 0;
    }
    sub_141be67e0(&g_1480086d0, 0x3c8f4f92, 5, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0xffff);
    return;
}

void sub_1431acc40(void)
{
    struct s_1431acc40_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v7;
    struct s_1431acc40_33 *v5;
    void *v6;
    uint8_t local_d8[128];
    uint8_t local_58[64];

    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_58, 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff00000254;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = (void *)v1 + 96;
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(v6 + v3 + 336) == 596) {
            v5 = v6 + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(local_58);
    if (v5->f0x94_32 != -1) {
        if (*(uint8_t *)&g_1480086a8 != 0) {
            sub_145b7d260(local_d8);
            sub_140107cf0(local_d8, &g_148008630, 0);
            *(uint64_u *)&g_148008628 = 0;
        }
        sub_145b7d1c0(v5);
    }
    return;
}
