#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143c47280.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_140607770.h"
#include "americas/src/sub_story/game/audio/audio_1406d8ca0.h"
#include "americas/src/sub_story/game/audio/audio_1407696f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413d46b0.h"
#include "americas/src/sub_story/game/network/network_141b62d60.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6f140.h"
#include "americas/src/sub_story/game/streaming/streaming_142017e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d3fb0.h"
#include "americas/src/sub_story/game/task/ai_143c39820.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_143c47280(struct s_143c47280_0 *a1)
{
    uint32_t v1, v2;

    sub_1400fd6e0(a1);
    v1 = a1->f0x38_32;
    if (v1 == 1) {
        sub_140522430(a1); return;
    }
    v2 = a1->f0x3c_32;
    if (v2 == 5 || (v2 == 4 && v1 != 3 && v1 != 6)) {
        sub_1423d75c0(a1->f0x28_64);
    } else {
        sub_1423d7590(a1->f0x28_64);
    }
    a1->f0x38_64 = 0;
    sub_140522430(a1); return;
}

void sub_143c472e0(struct s_143c472e0_0 *a1)
{
    sub_1400fd6e0(a1);
    a1->f0x3c_32 = 6;
    a1->f0x34_32 = *(uint32_u *)&g_1492d7d78;
    sub_140522430(a1); return;
}

void sub_143c47310(struct s_143c47310_0 *a1)
{
    sub_1400fd6e0(a1);
    a1->f0x3c_32 = 5;
    a1->f0x34_32 = *(uint32_u *)&g_1492d7d78;
    sub_140522430(a1); return;
}

void sub_143c47340(struct s_143c47340_0 *a1)
{
    int32_t v1, v19, v29;
    uint64_t v2, v22, v23, v26, v27;
    uint32_t v3, v5, v7, v8, v11, v13, v14, v15, v17, v18, v24, v30;
    void *v4, *v9, *v12, *v20, *v21, *v25;
    uint128_t v6, v10;
    uint8_t v16, v28;
    uint8_t local_48[12];

    sub_1400fd6e0(a1);
    v1 = a1->f0x38_32;
    if (v1 == 1) {
        sub_140522430(a1); return;
    }
    v2 = a1->f0x28_64;
    if (a1->f0x30_32 != 0) {
        v3 = *(uint32_u *)&g_149df7928;
        if (v3 == 0) {
            a1->f0x38_32 = 1;
            sub_140522430(a1); return;
        }
        v4 = *(ptr_u *)&g_149df7930;
        v5 = v3 - 1;
        v6 = (uint8_t)v2 & 0x7f;
        v7 = (uint32_t)v2 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = v4 + (uint64_t)v8 * 528;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = v9 + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint64_u *)(v12 + (v14 << 5)) == v2) {
                        if ((v14 | (v8 << 4)) != -1) goto break_b11;
                        a1->f0x38_32 = 1;
                        sub_140522430(a1); return;
                    }
                    v15 = (v13 - 1) & v13;
                    v13 = v15;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                a1->f0x38_32 = 1;
                sub_140522430(a1); return;
            }
            v7 = v8 + 1;
        }
    }
break_b11:
    v16 = (uint8_t)sub_1423d7400(v2);
    if (v16 < 2) {
        sub_1423d75d0(local_48, v2);
        v17 = *(uint32_u *)&local_48[8];
        if (v17 == 0) {
            v18 = 6;
            a1->f0x38_32 = v18;
            v19 = a1->f0x3c_32;
            v20 = (void *)a1 + 60;
        } else {
            v21 = *(ptr_u *)local_48;
            v22 = (uint64_t)v17 << 2;
            v23 = 0;
            for (;;) {
                if ((uint8_t)sub_1423d76a0(*(uint32_u *)(v21 + v23)) == 0) break;
                v23 = v23 + 4;
                if (v22 == v23) {
                    v18 = 6;
                    a1->f0x38_32 = v18;
                    v19 = a1->f0x3c_32;
                    v20 = (void *)a1 + 60;
                    goto L_b34;
                }
            }
            v18 = 3;
            a1->f0x38_32 = v18;
            v19 = a1->f0x3c_32;
            v20 = (void *)a1 + 60;
        }
    } else if (v16 == 2) {
        sub_1423d75d0(local_48, v2);
        v24 = *(uint32_u *)&local_48[8];
        if (v24 == 0) {
            v18 = 4;
            a1->f0x38_32 = v18;
            v19 = a1->f0x3c_32;
            v20 = (void *)a1 + 60;
        } else {
            v25 = *(ptr_u *)local_48;
            v26 = (uint64_t)v24 << 2;
            v27 = 0;
            for (;;) {
                if ((uint8_t)sub_141f6f140(*(uint32_u *)(v25 + v27)) == 0) break;
                v27 = v27 + 4;
                if (v26 == v27) {
                    v18 = 4;
                    a1->f0x38_32 = v18;
                    v19 = a1->f0x3c_32;
                    v20 = (void *)a1 + 60;
                    goto L_b34;
                }
            }
            v18 = 2;
            a1->f0x38_32 = v18;
            v19 = a1->f0x3c_32;
            v20 = (void *)a1 + 60;
        }
    } else {
        if (v16 != 3) {
            v28 = v1 < 2;
            v18 = v1;
        } else {
            a1->f0x38_32 = 0;
            v28 = 1;
            v18 = 0;
        }
        v29 = a1->f0x3c_32;
        if (((v28 ^ 1) | (v29 < 4)) != 0) {
            v19 = v29;
            v20 = (void *)a1 + 60;
        } else {
            if ((uint8_t)sub_1423d7400(v2) != 2) {
                sub_1423d75b0(v2);
                sub_140522430(a1); return;
            }
            v19 = v29;
            v20 = (void *)a1 + 60;
        }
    }
L_b34:
    if (v19 == 5) {
        if (v18 != 6) {
            if (v18 != 3) {
                v30 = 5;
                goto L_b40;
            }
        }
        a1->f0x38_32 = 5;
        if ((uint8_t)sub_1423d7400(v2) == 2) {
            sub_140522430(a1); return;
        }
        sub_1423d75b0(v2);
        sub_140522430(a1); return;
    }
    if (v19 < 4) {
        sub_140522430(a1); return;
    }
    v30 = v19;
L_b40:
    if (v18 == 6 || v18 == 3) {
        if ((uint8_t)sub_1423d7400(v2) == 1) {
            v30 = v19;
        } else {
            sub_1423d75a0(v2);
            v30 = *(uint32_u *)v20;
        }
    }
    if (v30 == 6) {
        if ((a1->f0x38_32 & 0xfffffffe) == 4) {
            a1->f0x38_32 = 6;
            if ((uint8_t)sub_1423d7400(v2) != 1) {
                sub_1423d75a0(v2);
            }
        }
    }
    sub_140522430(a1); return;
}

int32_t sub_143c475b0(struct s_143c475b0_0 *a1)
{
    uint64_t rbx;
    uint32_t v1;
    uint64_t local_20;

    sub_140347fd0(&local_20, a1);
    v1 = (rbx & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x38_32 > 3);
    sub_1402c59f0(local_20);
    return v1;
}

int32_t sub_143c475f0(struct s_143c475f0_0 *a1)
{
    uint64_t rbx;
    uint32_t v1;
    uint64_t local_20;

    sub_140347fd0(&local_20, a1);
    v1 = (rbx & 0xffffffffffffff00) | (uint8_t)(a1->f0x38_32 == 3);
    sub_1402c59f0(local_20);
    return v1;
}

int32_t sub_143c47630(struct s_143c47630_0 *a1)
{
    uint64_t rbx;
    uint32_t v1;
    uint64_t local_20;

    sub_140347fd0(&local_20, a1);
    v1 = (rbx & 0xffffffffffffff00) | (uint8_t)(a1->f0x38_32 == 1);
    sub_1402c59f0(local_20);
    return v1;
}

int32_t sub_143c47670(struct s_143c47670_0 *a1)
{
    uint64_t rbx;
    uint32_t v1;
    uint64_t local_20;

    sub_140347fd0(&local_20, a1);
    v1 = (rbx & 0xffffffffffffff00) | (uint8_t)(a1->f0x34_32 == *(uint32_u *)&g_1492d7d78);
    sub_1402c59f0(local_20);
    return v1;
}

void sub_143c476b0(struct s_143c476b0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    uint8_t local_30[12];

    sub_1400fd6e0(a1);
    if (a1->f0x38_32 != 2) {
        sub_140522430(a1); return;
    }
    sub_1423d75d0(local_30, a1->f0x28_64);
    v1 = *(uint32_u *)&local_30[8];
    if (v1 != 0) {
        v2 = *(ptr_u *)local_30;
        v3 = (uint64_t)v1 << 2;
        v4 = 0;
        do {
            if ((uint8_t)sub_141f6f140(*(uint32_u *)(v2 + v4)) == 0) {
                sub_140522430(a1); return;
            }
            v4 = v4 + 4;
        } while (v3 != v4);
    }
    a1->f0x38_32 = 4;
    sub_140522430(a1); return;
}

void sub_143c47720(uint64_t a1, uint8_t a2)
{
    struct s_143c47720_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v16;
    void *v3, *v8, *v11;
    uint128_t v5, v9;
    struct s_143c476b0_0 *v15;

    if (a2 != 2) {
        return;
    }
    v1 = *(ptr_u *)&g_149fd6550;
    v2 = v1->f0x0_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = v2 - 1;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = (uint32_t)a1 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v3 + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint64_u *)(v11 + (v13 << 4)) != a1) goto continue_143c47793;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return;
                }
                v15 = *(ptr_u *)(v3 + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 24);
                if (v15 == NULL) {
                    return;
                }
                sub_143c476b0(v15); return;
            continue_143c47793:
                v16 = (v12 - 1) & v12;
                v12 = v16;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return;
}

void sub_143c477e0(void)
{
    uint32_t v1;
    void *v2, *v3, *v6;
    uint64_t v4, v5;
    struct s_143c47870_0 *v7;

    v1 = *(uint32_u *)&g_149df79c4;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149df79c8;
        v3 = v2;
        v4 = (uint64_t)v1 << 3;
        while (*(uint64_u *)v3 != (uint64_t)sub_143c47720) {
            if (v4 == 8) goto L_b8;
            v3 = v3 + 8;
            v4 = v4 - 8;
        }
        v5 = v1 - 1;
        v6 = v2 + (v5 << 3);
        if (v6 != v3) {
            *(uint64_u *)v3 = *(uint64_u *)v6;
            v5 = *(uint32_u *)&g_149df79c4 - 1;
        }
        *(uint32_u *)&g_149df79c4 = v5;
    }
L_b8:
    v7 = *(ptr_u *)&g_149fd6550;
    if (v7 != NULL) {
        sub_143c47870(v7);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 16);
        *(uint64_u *)&g_149fd6550 = 0;
    }
    return;
}

void sub_143c47870(struct s_143c47870_0 *a1)
{
    uint32_t v1, v3, v4, v5, v9, v11, v14;
    void *v2, *v12, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30,
        *v31, *v32;
    uint64_t v6, v8, v13, v15, v16;
    struct s_143c47870_32 *v7;
    bool v10;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 272) {
        v7 = v2 + (v6 + 16);
        do {
            v8 = v7->f0x8_64;
            if (v8 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 64);
            }
            if (v4 == v3) {
                v9 = v3;
                goto continue_b19;
            }
            v9 = v4 + 1;
            for (;;) {
                v10 = v9 == v3;
                if (v9 >= v3) {
                    if (v10) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v9 >> 4) * 272 + (v9 & 0xf)))) goto continue_b19;
                v9 = v9 + 1;
            }
            v9 = v3;
        continue_b19:
            v11 = a1->f0x0_32;
            v12 = (void *)a1->f0x8_64;
            v13 = ((v9 & 0xf) << 4) + ((uint64_t)(v9 >> 4) * 272 + (uint64_t)v2);
            v7 = (struct s_143c47870_32 *)(v13 + 16);
            v4 = v9;
        } while (v13 != (uint64_t)(v11 & 0xfffffff) * 272 + (uint64_t)v12);
        v14 = v11;
        v2 = v12;
    } else {
        v14 = v1;
    }
    if (v14 != 0) {
        v15 = (uint64_t)v14 * 272;
        v16 = 0;
        do {
            v17 = v2 + v16;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v17 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v17 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v17 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v17 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v17 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v17 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v17 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v17 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v17 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v17 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v17 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v17 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v17 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v17 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v17 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v16 = v16 + 272;
        } while (v15 != v16);
        v2 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void *sub_143c47ab0(struct s_143c47ab0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v6, v8, v9, v12, v14, v15, v16, v19, v20, v21, v23, v25, v27, v28, v31, v33,
        v34, v35, v36, v39, v41, v42, v43, v44, v45, v48, v50, v51, v52, v53, v54, v56, v57, v58, v59,
        v60, v62, v63, v64, v66, v83, v84, v88, v89, v91, v93, v95, v103, v105, v107;
    bool v3, v22, v92, v97, v101, v104, v109, v113;
    void *v5, *v10, *v13, *v17, *v18, *v24, *v29, *v32, *v40, *v46, *v49, *v61, *v77, *v78, *v80, *v81,
        *v82, *v86;
    uint128_t v7, v11, v26, v30, v47, v87;
    struct s_143c47ab0_32 *v37;
    uint8_t v38;
    uint64_t v55, v65, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v79, v85, v90, v102;
    uint64_t v94, v96, v98, v99, v100, v106, v108, v110, v111, v112;
    uint8_t local_80[24];

    v1 = *(uint32_u *)&g_1492d7c28;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1492d7c28, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x0_32;
            if (v4 != 0) {
                v5 = (void *)a1->f0x8_64;
                v6 = v4 - 1;
                v7 = (uint8_t)a2 & 0x7f;
                v8 = (uint32_t)a2 >> 7;
                for (;;) {
                    v9 = v8 & v6;
                    v10 = v5 + (uint64_t)v9 * 272;
                    v11 = *(uint128_t *)v10;
                    v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v12 != 0), 0)) {
                        v13 = v10 + 16;
                        v14 = (uint16_t)v12;
                        do {
                            v15 = ctz32(v14);
                            if (*(uint64_u *)(v13 + (v15 << 4)) != a2) goto continue_143c47c1b;
                            v16 = (v9 << 4) | v15;
                            if (v16 == -1) {
                                v17 = (void *)a1 + 8;
                                goto L_b26;
                            }
                            v18 = *(ptr_u *)(v5 + (uint64_t)(v16 >> 4) * 272 + ((v15 & 0xf) << 4) + 24);
                            sub_140323580(&g_1492d7c28);
                            return v18;
                        continue_143c47c1b:
                            v19 = (v14 - 1) & v14;
                            v14 = v19;
                        } while (v14 != 0);
                    }
                    if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
                    v8 = v9 + 1;
                }
            }
            v17 = (void *)a1 + 8;
        L_b26:
            sub_140323580(&g_1492d7c28);
            v20 = *(uint32_u *)&g_1492d7c28;
            for (;;) {
                if ((v20 & 0x10000ff) == 0) {
                    v21 = atomic_cas32((uint64_t)&g_1492d7c28, v20, v20 | 0x1000000);
                    v22 = v20 == v21;
                    if (v20 != v21) {
                        v20 = v22 ? (uint64_t)v20 : (uint64_t)v21;
                        continue;
                    }
                    v23 = a1->f0x0_32;
                    if (v23 != 0) {
                        v24 = *(ptr_u *)v17;
                        v25 = v23 - 1;
                        v26 = (uint8_t)a2 & 0x7f;
                        v27 = (uint32_t)a2 >> 7;
                        for (;;) {
                            v28 = v27 & v25;
                            v29 = v24 + (uint64_t)v28 * 272;
                            v30 = *(uint128_t *)v29;
                            v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (__builtin_expect(!!(v31 != 0), 0)) {
                                v32 = v29 + 16;
                                v33 = (uint16_t)v31;
                                do {
                                    v34 = ctz32(v33);
                                    if (*(uint64_u *)(v32 + (v34 << 4)) != a2) goto continue_143c47d7a;
                                    v35 = (v28 << 4) | v34;
                                    if (v35 == -1) goto break_b55;
                                    v18 = *(ptr_u *)(v24 + (uint64_t)(v35 >> 4) * 272 + ((v34 & 0xf) << 4) + 24);
                                    sub_140465670(&g_1492d7c28);
                                    return v18;
                                continue_143c47d7a:
                                    v36 = (v33 - 1) & v33;
                                    v33 = v36;
                                } while (v33 != 0);
                            }
                            if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) break;
                            v27 = v28 + 1;
                        }
                    }
                break_b55:
                    v37 = (struct s_143c47ab0_32 *)sub_144f97130(64);
                    if (v37 != NULL) {
                        v37->f0x0_32 = 0;
                        v37->f0x8_64 = 127;
                        v37->f0x10_64 = 127;
                        v37->f0x18_64 = 0xffffffffffffffff;
                        v37->f0x20_8 = 0;
                        v37->f0x28_64 = a2;
                        *(uint128_u *)((void *)v37 + 48) = 0;
                    }
                    *(ptr_u *)&local_80[8] = v37;
                    v38 = (uint8_t)a2 & 0x7f;
                    *(uint32_u *)&local_80[20] = (uint32_t)a2 >> 7;
                    *(uint32_u *)&local_80[16] = ((uint64_t)(uint32_t)a2 & 0xffffffffffffff00) | v38;
                    for (;;) {
                        v39 = a1->f0x0_32;
                        v40 = (void *)a1->f0x8_64;
                        if (__builtin_expect(!!(v39 == 0), 0)) {
                            v41 = 0;
                            v42 = 0;
                        } else {
                            v43 = v39 - 1;
                            v44 = *(uint32_u *)&local_80[20];
                            for (;;) {
                                v45 = v44 & v43;
                                v46 = v40 + (uint64_t)v45 * 272;
                                v47 = *(uint128_t *)v46;
                                v48 = movemask8x16(v_eq8x16(v47, v_shuffle8x16((uint128_t)v38, (uint128_t)v38, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v48 != 0) {
                                    v49 = v46 + 16;
                                    v50 = (uint16_t)v48;
                                    do {
                                        v51 = ctz32(v50);
                                        if (*(uint64_u *)(v49 + (v51 << 4)) != a2) goto continue_143c47ebf;
                                        v52 = v39 << 4;
                                        v53 = v51 | (v45 << 4);
                                        if (v53 != v52) {
                                            v54 = v52 - 1;
                                            v55 = v53;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v40 + (uint64_t)((uint32_t)v55 >> 4) * 272 + ((uint32_t)v55 & 0xf)))) break;
                                                if (v54 != (uint32_t)v55) {
                                                    v55 = (uint32_t)(v55 + 1);
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                        v18 = *(ptr_u *)&local_80[8];
                                        sub_140465670(&g_1492d7c28);
                                        return v18;
                                    continue_143c47ebf:
                                        v56 = (v50 - 1) & v50;
                                        v50 = v56;
                                    } while (v50 != 0);
                                }
                                v57 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
                                if (v57 != 0) break;
                                v44 = v45 + 1;
                            }
                            v58 = a1->f0x4_32;
                            if (v58 != v39 * 1392 / 100) {
                                v59 = ctz32(v57);
                                v60 = (v45 << 4) | v59;
                                *(uint8_t *)(v46 + v59) = *(uint32_u *)&local_80[16];
                                a1->f0x4_32 = a1->f0x4_32 + 1;
                                v61 = (void *)a1->f0x8_64;
                                v62 = a1->f0x0_32 << 4;
                                v18 = *(ptr_u *)&local_80[8];
                                if (v60 == v62) {
                                    v63 = v60;
                                } else {
                                    v63 = v60;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v61 + (uint64_t)(v63 >> 4) * 272 + (v63 & 0xf)))) break;
                                        v64 = v63 + 1;
                                        if (v62 == v64) {
                                            v63 = v62;
                                            break;
                                        }
                                        v63 = v64;
                                    }
                                }
                                v65 = ((v63 & 0xf) << 4) + ((uint64_t)v61 + (uint64_t)(v63 >> 4) * 272);
                                *(uint64_u *)(v65 + 16) = a2;
                                *(ptr_u *)(v65 + 24) = v18;
                                sub_140465670(&g_1492d7c28);
                                return v18;
                            }
                            v41 = v58;
                            v42 = v39;
                        }
                        v66 = v41 << 1;
                        v67 = mulhi_u64((uint64_t)(v66 < 17 ? 16 : v66) * 100 + 86, 0x2f149902f149903) - 1;
                        v68 = (v67 >> 1) | v67;
                        v69 = (v68 >> 2) | v68;
                        v70 = (v69 >> 4) | v69;
                        v71 = (v70 >> 8) | v70;
                        v72 = ((v71 >> 16) | v71) + 1;
                        v73 = (v72 >> 4) * 272;
                        v74 = sub_144d9c140(16, v73);
                        a1->f0x8_64 = v74;
                        a1->f0x0_32 = (uint32_t)(v72 >> 4);
                        v75 = 0;
                        do {
                            *(uint64_u *)(v74 + v75) = 0x8080808080808080;
                            *(uint64_u *)((void *)(v74 + v75) + 8) = 0x8080808080808080;
                            v75 = v75 + 272;
                        } while (v73 != v75);
                        if (v42 != 0) {
                            v76 = (uint64_t)v42 * 272 + (uint64_t)v40;
                            v77 = v40;
                            do {
                                v78 = v77 + 16;
                                v79 = 0;
                                do {
                                    v80 = v77 + v79;
                                    if (sub_overflow_s8(0, *(uint8_t *)v80)) goto continue_b77;
                                    v81 = (void *)a1->f0x8_64;
                                    v82 = v78 + (v79 << 4);
                                    v83 = *(uint64_u *)v82;
                                    v84 = a1->f0x0_32 - 1;
                                    v85 = (v83 >> 7) & v84;
                                    for (;;) {
                                        v86 = v81 + v85 * 272;
                                        v87 = *(uint128_t *)v86;
                                        v88 = movemask8x16(v_select8x16(v87, v_neg8x16(v87), v87) & v_ne8x16(v87, 0));
                                        if (v88 != 0) break;
                                        v85 = ((uint32_t)v85 + 1) & v84;
                                    }
                                    v89 = ctz32(v88);
                                    *(uint8_t *)(v86 + v89) = (uint8_t)v83 & 0x7f;
                                    *(uint128_u *)(v86 + (v89 << 4) + 16) = *(uint128_u *)v82;
                                    *(uint8_t *)v80 = 128;
                                continue_b77:
                                    v79 = v79 + 1;
                                } while (v79 != 16);
                                v77 = v77 + 272;
                            } while ((uint64_t)v77 != v76);
                        }
                        if (v40 != NULL) {
                            sub_144d9c130(v40);
                        }
                    }
                } else {
                    v90 = v20;
                    v91 = atomic_cas32((uint64_t)&g_1492d7c28, v20, v20 + 0x10000);
                    v92 = v20 == v91;
                    if (v20 != v91) {
                        v20 = v92 ? v90 : (uint64_t)v91;
                        continue;
                    }
                    v93 = ((uint32_t)*(uint64_u *)&g_1492d7c38 >> 7) & 0xffffff;
                    if (v93 != 0) {
                        v94 = *(uint64_u *)&g_1492d7c38;
                        v95 = v93;
                        for (;;) {
                            if (__builtin_expect(!!(v94 < 4294967296), 0)) {
                                pause();
                                v94 = *(uint64_u *)&g_1492d7c38;
                            } else {
                                v96 = atomic_cas64((uint64_t)&g_1492d7c38, (uint64_t)v94, (uint64_t)(v94 + -4294967296));
                                v97 = v94 == v96;
                                v98 = v97 ? v94 : v96;
                                if (v94 == v98) goto L_b43;
                                v94 = v98;
                            }
                            if (v95 == 1) break;
                            v95 = v95 - 1;
                        }
                    }
                    v99 = *(uint64_u *)&g_1492d7c38;
                    do {
                        *(uint64_u *)local_80 = v99;
                        for (; v99 <= 4294967295; v99 = *(uint64_u *)local_80) {
                            if ((uint8_t)sub_140006180(&g_1492d7c38, 1, local_80) != 0) goto L_b43;
                        }
                        v100 = atomic_cas64((uint64_t)&g_1492d7c38, (uint64_t)v99, (uint64_t)(v99 + -4294967296));
                        v101 = v99 == v100;
                        v99 = v101 ? v99 : v100;
                    } while (*(uint64_u *)local_80 != (uint64_t)v99);
                L_b43:
                    v20 = v90;
                }
            }
        } else {
            v102 = v1;
            v103 = atomic_cas32((uint64_t)&g_1492d7c28, v1, v1 + 256);
            v104 = v1 == v103;
            if (v1 != v103) {
                v1 = v104 ? v102 : (uint64_t)v103;
                continue;
            }
            v105 = ((uint32_t)*(uint64_u *)&g_1492d7c30 >> 7) & 0xffffff;
            if (v105 != 0) {
                v106 = *(uint64_u *)&g_1492d7c30;
                v107 = v105;
                for (;;) {
                    if (__builtin_expect(!!(v106 < 4294967296), 0)) {
                        pause();
                        v106 = *(uint64_u *)&g_1492d7c30;
                    } else {
                        v108 = atomic_cas64((uint64_t)&g_1492d7c30, (uint64_t)v106, (uint64_t)(v106 + -4294967296));
                        v109 = v106 == v108;
                        v110 = v109 ? v106 : v108;
                        if (v106 == v110) goto L_b17;
                        v106 = v110;
                    }
                    if (v107 == 1) break;
                    v107 = v107 - 1;
                }
            }
            v111 = *(uint64_u *)&g_1492d7c30;
            do {
                *(uint64_u *)local_80 = v111;
                for (; v111 <= 4294967295; v111 = *(uint64_u *)local_80) {
                    if ((uint8_t)sub_140006180(&g_1492d7c30, 1, local_80) != 0) goto L_b17;
                }
                v112 = atomic_cas64((uint64_t)&g_1492d7c30, (uint64_t)v111, (uint64_t)(v111 + -4294967296));
                v113 = v111 == v112;
                v111 = v113 ? v111 : v112;
            } while (*(uint64_u *)local_80 != (uint64_t)v111);
        L_b17:
            v1 = v102;
        }
    }
}

void *sub_143c48130(struct s_143c48130_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v7, v9, v10, v13, v15, v16, v17, v18, v20, v22, v24;
    bool v3, v21, v26, v30;
    void *v5, *v6, *v11, *v14;
    uint128_t v8, v12;
    uint64_t v19;
    uint64_t v23, v25, v27, v28, v29;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_1492d7c28;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1492d7c28, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x0_32;
            if (v4 == 0) {
                v5 = NULL;
                sub_140323580(&g_1492d7c28);
                return v5;
            }
            v6 = (void *)a1->f0x8_64;
            v7 = v4 - 1;
            v8 = (uint8_t)a2 & 0x7f;
            v9 = (uint32_t)a2 >> 7;
            for (;;) {
                v10 = v9 & v7;
                v11 = v6 + (uint64_t)v10 * 272;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = v11 + 16;
                    v15 = (uint16_t)v13;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint64_u *)(v14 + (v16 << 4)) != a2) goto continue_143c4828c;
                        v17 = (v10 << 4) | v16;
                        if (v17 == -1) {
                            v5 = NULL;
                            sub_140323580(&g_1492d7c28);
                            return v5;
                        }
                        v5 = *(ptr_u *)(v6 + (uint64_t)(v17 >> 4) * 272 + ((v16 & 0xf) << 4) + 24);
                        sub_140323580(&g_1492d7c28);
                        return v5;
                    continue_143c4828c:
                        v18 = (v15 - 1) & v15;
                        v15 = v18;
                    } while (v15 != 0);
                }
                if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                    v5 = NULL;
                    sub_140323580(&g_1492d7c28);
                    return v5;
                }
                v9 = v10 + 1;
            }
        } else {
            v19 = v1;
            v20 = atomic_cas32((uint64_t)&g_1492d7c28, v1, v1 + 256);
            v21 = v1 == v20;
            if (v1 != v20) {
                v1 = v21 ? v19 : (uint64_t)v20;
                continue;
            }
            v22 = ((uint32_t)*(uint64_u *)&g_1492d7c30 >> 7) & 0xffffff;
            if (v22 != 0) {
                v23 = *(uint64_u *)&g_1492d7c30;
                v24 = v22;
                for (;;) {
                    if (__builtin_expect(!!(v23 < 4294967296), 0)) {
                        pause();
                        v23 = *(uint64_u *)&g_1492d7c30;
                    } else {
                        v25 = atomic_cas64((uint64_t)&g_1492d7c30, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
                        v26 = v23 == v25;
                        v27 = v26 ? v23 : v25;
                        if (v23 == v27) goto L_b17;
                        v23 = v27;
                    }
                    if (v24 == 1) break;
                    v24 = v24 - 1;
                }
            }
            v28 = *(uint64_u *)&g_1492d7c30;
            do {
                local_40 = v28;
                for (; v28 <= 4294967295; v28 = local_40) {
                    if ((uint8_t)sub_140006180(&g_1492d7c30, 1, &local_40) != 0) goto L_b17;
                }
                v29 = atomic_cas64((uint64_t)&g_1492d7c30, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
                v30 = v28 == v29;
                v28 = v30 ? v28 : v29;
            } while (local_40 != (uint64_t)v28);
        L_b17:
            v1 = v19;
        }
    }
}

void sub_143c482f0(struct s_143c482f0_0 *a1)
{
    uint32_t v1, v2, v4, v6, v7, v8, v11, v13, v14, v15, v16, v17, v18, v19, v22, v24, v26;
    bool v3, v23, v28, v32;
    void *v5;
    uint64_t v9, v20, v21;
    struct s_143c482f0_32 *v10;
    struct s_143c482f0_33 *v12;
    int64_t v25, v27, v29, v30, v31;
    uint64_t local_40;

    if (a1->f0x4_32 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_1492d7c28;
    for (;;) {
    continue_b2:
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1492d7c28, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x0_32;
            v5 = (void *)a1->f0x8_64;
            v6 = v4 << 4;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
                    v8 = v7 + 1;
                    if (v6 == v8) {
                        v7 = v6;
                        break;
                    }
                    v7 = v8;
                }
            }
            v9 = (uint64_t)(v7 >> 4) * 272 + (uint8_t)(v7 << 4);
            if (v9 == (uint64_t)(v4 & 0xfffffff) * 272) {
                sub_140465670(&g_1492d7c28); return;
            }
            v10 = v5 + (v9 + 16);
            v11 = v6;
            do {
                v12 = (struct s_143c482f0_33 *)v10->f0x8_64;
                if (__builtin_expect(!!(v12 == NULL), 0)) {
                    if (v7 != v11) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
                            v13 = v7 + 1;
                            if (v11 == v13) {
                                v7 = v11;
                                break;
                            }
                            v7 = v13;
                        }
                    }
                    sub_141b63ba0(a1, v7);
                    v5 = (void *)a1->f0x8_64;
                    v14 = a1->f0x0_32 << 4;
                    if (v7 == v14) {
                        v11 = v7;
                    } else {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) {
                                v11 = v14;
                                break;
                            }
                            v15 = v7 + 1;
                            if (v14 == v15) {
                                v11 = v14;
                                v7 = v11;
                                break;
                            }
                            v7 = v15;
                        }
                    }
                } else {
                    sub_143c47340(v12);
                    if (v12->f0x30_32 == 0) {
                        sub_143c47280(v12);
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 64);
                        if (v7 != v11) {
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
                                v16 = v7 + 1;
                                if (v11 == v16) {
                                    v7 = v11;
                                    break;
                                }
                                v7 = v16;
                            }
                        }
                        sub_141b63ba0(a1, v7);
                        v5 = (void *)a1->f0x8_64;
                        v17 = a1->f0x0_32 << 4;
                        if (__builtin_expect(!!(v7 != v17), 1)) {
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) {
                                    v11 = v17;
                                    break;
                                }
                                v18 = v7 + 1;
                                if (v17 == v18) {
                                    v11 = v17;
                                    v7 = v11;
                                    break;
                                }
                                v7 = v18;
                            }
                        } else {
                            v11 = v7;
                        }
                    } else if (v7 == v11) {
                        v11 = v7;
                    } else {
                        for (;;) {
                            v19 = v7 + 1;
                            if (v19 >= v11) {
                                if (v19 == v11) break;
                                v7 = v19;
                            } else {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) {
                                    v7 = v19;
                                    goto continue_b51;
                                }
                                v7 = v19;
                            }
                        }
                        v7 = v11;
                    }
                }
            continue_b51:
                v20 = ((v7 & 0xf) << 4) + ((uint64_t)(v7 >> 4) * 272 + (uint64_t)v5);
                v10 = (struct s_143c482f0_32 *)(v20 + 16);
            } while (v20 != (uint64_t)(a1->f0x0_32 & 0xfffffff) * 272 + a1->f0x8_64);
            sub_140465670(&g_1492d7c28); return;
        }
        v21 = v1;
        v22 = atomic_cas32((uint64_t)&g_1492d7c28, v1, v1 + 0x10000);
        v23 = v1 == v22;
        if (v1 != v22) {
            v1 = v23 ? v21 : (uint64_t)v22;
            continue;
        }
        v24 = ((uint32_t)*(uint64_u *)&g_1492d7c38 >> 7) & 0xffffff;
        v25 = *(uint64_u *)&g_1492d7c38;
        v26 = v24;
        while (v26 != 0) {
            if (__builtin_expect(!!(v25 < 4294967296), 0)) {
                pause();
                v25 = *(uint64_u *)&g_1492d7c38;
            } else {
                v27 = atomic_cas64((uint64_t)&g_1492d7c38, (uint64_t)v25, (uint64_t)(v25 + -4294967296));
                v28 = v25 == v27;
                v29 = v28 ? v25 : v27;
                if (v25 == v29) {
                    v1 = v21;
                    goto continue_b2;
                }
                v25 = v29;
            }
            v26 = v26 - 1;
        }
        v30 = *(uint64_u *)&g_1492d7c38;
        do {
            local_40 = v30;
            for (; v30 <= 4294967295; v30 = local_40) {
                if ((uint8_t)sub_140006180(&g_1492d7c38, 1, &local_40) != 0) {
                    v1 = v21;
                    goto continue_b2;
                }
            }
            v31 = atomic_cas64((uint64_t)&g_1492d7c38, (uint64_t)v30, (uint64_t)(v30 + -4294967296));
            v32 = v30 == v31;
            v30 = v32 ? v30 : v31;
        } while (local_40 != (uint64_t)v30);
        v1 = v21;
    }
}
