#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a5dbf0.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/control/control_145289d30.h"

void sub_141a5dbf0(void)
{
    struct s_141a5dbf0_32 *v1;
    uint32_t v2, v5, v6, v7, v8, v9, v10, v11;
    uint64_t v3;
    void *v4;

    v1 = *(ptr_u *)&g_14a4b9c40;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v4 + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return;
            }
            v3 = v6;
        }
    }
    for (;;) {
        if ((uint32_t)v3 == v2) {
            return;
        }
        sub_141a5dc80(v1->f0x8_32 * (uint32_t)v3 + v1->f0x0_64);
        v7 = v1->f0xc_32;
        v8 = v3 + 1;
        v9 = v7 > v8 ? v7 : v8;
        v10 = v9 - 1;
        for (;;) {
            if (v10 == (uint32_t)v3) {
                v3 = v9;
                break;
            }
            v11 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v11 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v11;
                break;
            }
            v3 = v11;
        }
    }
}

void sub_141a5dc80(struct s_141a5dc80_0 *a1)
{
    struct s_141a5dc80_32 *v1;
    uint32_t v2, v4, v6, v7, v8, v9, v10, v12, v13, v16, v17, v18, v19, v25, v26, v27, v28, v29, v31,
        v32, v35, v36, v37, v38, v41, v42, v43, v44, v45, v47, v48, v51, v52, v53, v55, v56, v57, v58,
        v60, v61, v64, v65, v66, v67, v70, v71, v72, v73, v74, v76, v77, v80, v81, v82, v83, v86;
    bool v3;
    void *v5, *v14, *v20, *v33, *v49, *v62, *v78;
    uint128_t v11, v15, v30, v34, v46, v50, v59, v63, v75, v79;
    uint64_t v21, v22, v40, v69, v85;
    struct s_141a5dc80_34 *v23;
    float v24;
    struct s_141a5dc80_36 *v39;
    struct s_141a5dc80_37 *v54;
    struct s_141a5dc80_40 *v68;
    struct s_141a5dc80_39 *v84;

    v1 = (struct s_141a5dc80_32 *)sub_145289d30((uint32_t)(int16_t)a1->f0x3c8_16);
    v2 = v1->f0x20_32;
    v3 = v2 == 0;
    if (__builtin_expect(!!(v3), 0)) {
        v4 = 0xffffffff;
        v5 = (void *)v1->f0x28_64;
    } else {
        v6 = v2 - 1;
        v7 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
        v8 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
        v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
        v10 = (v9 >> 16) ^ v9;
        v5 = (void *)v1->f0x28_64;
        v11 = (uint8_t)v10 & 0x7f;
        v12 = v10 >> 7;
        for (;;) {
            v13 = v12 & v6;
            v14 = v5 + (uint64_t)v13 * 144;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = (uint16_t)v16;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(v14 + ((uint64_t)v18 << 3) + 16) == v7) {
                        v4 = v18 | (v13 << 4);
                        goto break_b9;
                    }
                    v19 = (v17 - 1) & v17;
                    v17 = v19;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                v4 = 0xffffffff;
                break;
            }
            v12 = v13 + 1;
        }
    }
break_b9:
    v20 = (void *)v1->f0x18_64;
    v21 = (uint64_t)((uint32_t)a1->f0x3da_8 & 0x1f) * 20;
    v22 = v21 + (uint64_t)g_14a4b9994;
    v23 = *(ptr_u *)&g_146dc9bc0;
    v24 = *(float_u *)(*(uint64_u *)(v20 + ((uint64_t)*(uint32_u *)(v5 + (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3) + 20) << 3)) + 168);
    *(float_u *)v22 = f32_max_x86(*(float_u *)v22, v24);
    v25 = v23->f0x68_32;
    if (v3) {
        *(uint32_u *)(g_14a4b99a4 + v21) = 0;
    } else {
        v26 = ((v25 >> 16) ^ v25) * 0x85ebca6b;
        v27 = ((v26 >> 13) ^ v26) * 0xc2b2ae35;
        v28 = (v27 >> 16) ^ v27;
        v29 = v2 - 1;
        v30 = (uint8_t)v28 & 0x7f;
        v31 = v28 >> 7;
        for (;;) {
            v32 = v31 & v29;
            v33 = v5 + (uint64_t)v32 * 144;
            v34 = *(uint128_t *)v33;
            v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v35 != 0) {
                v36 = (uint16_t)v35;
                do {
                    v37 = ctz32(v36);
                    if (*(uint32_u *)(v33 + ((uint64_t)v37 << 3) + 16) != v25) goto continue_141a5de1c;
                    v38 = (v32 << 4) | v37;
                    if (v38 == -1) {
                        *(uint32_u *)(g_14a4b99a4 + v21) = 0;
                        goto L_b20;
                    }
                    v39 = *(ptr_u *)(v20 + ((uint64_t)*(uint32_u *)(v5 + (uint64_t)(v38 >> 4) * 144 + ((uint64_t)(v37 & 0xf) << 3) + 20) << 3));
                    if (v39 == NULL) {
                        *(uint32_u *)(g_14a4b99a4 + v21) = 0;
                        goto L_b20;
                    }
                    v40 = v21 + (uint64_t)g_14a4b99a4;
                    *(float_u *)v40 = f32_max_x86(*(float_u *)v40, v39->f0xb4_f32);
                    goto L_b20;
                continue_141a5de1c:
                    v41 = (v36 - 1) & v36;
                    v36 = v41;
                } while (v36 != 0);
            }
            if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) break;
            v31 = v32 + 1;
        }
        *(uint32_u *)(g_14a4b99a4 + v21) = 0;
    }
L_b20:
    *(uint32_u *)(g_14a4b99a0 + v21) = 0;
    if (v3) {
        *(uint32_u *)(g_14a4b9998 + v21) = 0;
    } else {
        v42 = v2 - 1;
        v43 = ((v25 >> 16) ^ v25) * 0x85ebca6b;
        v44 = ((v43 >> 13) ^ v43) * 0xc2b2ae35;
        v45 = (v44 >> 16) ^ v44;
        v46 = (uint8_t)v45 & 0x7f;
        v47 = v45 >> 7;
        for (;;) {
            v48 = v47 & v42;
            v49 = v5 + (uint64_t)v48 * 144;
            v50 = *(uint128_t *)v49;
            v51 = movemask8x16(v_eq8x16(v50, v_shuffle8x16(v46, v46, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v51 != 0) {
                v52 = (uint16_t)v51;
                do {
                    if (*(uint32_u *)(v49 + ((uint64_t)ctz32(v52) << 3) + 16) == v25) goto break_141a5df16;
                    v53 = (v52 - 1) & v52;
                    v52 = v53;
                } while (v52 != 0);
            }
            if (movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0)) != 0) break;
            v47 = v48 + 1;
        }
    break_141a5df16:
        v54 = *(ptr_u *)&g_146dc9d98;
        *(uint32_u *)(g_14a4b9998 + v21) = 0;
        v55 = v54->f0x68_32;
        v56 = ((v55 >> 16) ^ v55) * 0x85ebca6b;
        v57 = ((v56 >> 13) ^ v56) * 0xc2b2ae35;
        v58 = (v57 >> 16) ^ v57;
        v59 = (uint8_t)v58 & 0x7f;
        v60 = v58 >> 7;
        for (;;) {
            v61 = v60 & v42;
            v62 = v5 + (uint64_t)v61 * 144;
            v63 = *(uint128_t *)v62;
            v64 = movemask8x16(v_eq8x16(v63, v_shuffle8x16(v59, v59, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v64 != 0) {
                v65 = (uint16_t)v64;
                do {
                    v66 = ctz32(v65);
                    if (*(uint32_u *)(v62 + ((uint64_t)v66 << 3) + 16) != v55) goto continue_141a5df97;
                    v67 = (v61 << 4) | v66;
                    if (v67 == -1) goto break_141a5dfc2;
                    v68 = *(ptr_u *)(v20 + ((uint64_t)*(uint32_u *)(v5 + (uint64_t)(v67 >> 4) * 144 + ((uint64_t)(v66 & 0xf) << 3) + 20) << 3));
                    if (v68 == NULL) goto break_141a5dfc2;
                    v69 = v21 + (uint64_t)g_14a4b999c;
                    *(uint64_u *)v69 = v_fmax_x86_32x4((uint128_t)*(uint32_u *)v69, v_shuffle32x4((uint128_t)as_u32((v68->f0xdc_f32 - v68->f0xd0_f32 + v68->f0xe4_f32) * 0.33333334f), (uint128_t)v68->f0xc0_32, 0, 4, 2, 3));
                    goto break_141a5dfc2;
                continue_141a5df97:
                    v70 = (v65 - 1) & v65;
                    v65 = v70;
                } while (v65 != 0);
            }
            if (movemask8x16(v_select8x16(v63, v_neg8x16(v63), v63) & v_ne8x16(v63, 0)) != 0) break;
            v60 = v61 + 1;
        }
    break_141a5dfc2:
        v71 = *(uint32_u *)(*(uint64_u *)&g_146dc9e48 + 104);
        v72 = ((v71 >> 16) ^ v71) * 0x85ebca6b;
        v73 = ((v72 >> 13) ^ v72) * 0xc2b2ae35;
        v74 = (v73 >> 16) ^ v73;
        v75 = (uint8_t)v74 & 0x7f;
        v76 = v74 >> 7;
        for (;;) {
            v77 = v76 & v42;
            v78 = v5 + (uint64_t)v77 * 144;
            v79 = *(uint128_t *)v78;
            v80 = movemask8x16(v_eq8x16(v79, v_shuffle8x16(v75, v75, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v80 != 0), 0)) {
                v81 = (uint16_t)v80;
                do {
                    v82 = ctz32(v81);
                    if (*(uint32_u *)(v78 + ((uint64_t)v82 << 3) + 16) != v71) goto continue_141a5e03c;
                    v83 = (v77 << 4) | v82;
                    if (v83 == -1) {
                        return;
                    }
                    v84 = *(ptr_u *)(v20 + ((uint64_t)*(uint32_u *)(v5 + (uint64_t)(v83 >> 4) * 144 + ((uint64_t)(v82 & 0xf) << 3) + 20) << 3));
                    if (v84 == NULL) {
                        return;
                    }
                    v85 = v21 + (uint64_t)g_14a4b999c;
                    *(float_u *)v85 = f32_max_x86(*(float_u *)v85, v84->f0x10_f32);
                    return;
                continue_141a5e03c:
                    v86 = (v81 - 1) & v81;
                    v81 = v86;
                } while (v81 != 0);
            }
            if (movemask8x16(v_select8x16(v79, v_neg8x16(v79), v79) & v_ne8x16(v79, 0)) != 0) break;
            v76 = v77 + 1;
        }
    }
    return;
}
