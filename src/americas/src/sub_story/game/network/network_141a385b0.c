#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a385b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/camera/camera_1404da710.h"
#include "americas/src/sub_story/game/scene/scene_141338700.h"
#include "americas/src/sub_story/game/streaming/streaming_14159fdc0.h"
#include "americas/src/sub_story/game/streaming/streaming_14173cd90.h"
#include "americas/src/sub_story/game/task/ai_145258940.h"
#include "americas/src/sub_story/game/script/script_145ced5e0.h"

void sub_141a385b0(uint32_t a1)
{
    sub_141a385c0(a1); return;
}

void sub_141a385c0(uint32_t a1)
{
    struct s_141a385c0_32 *v1;
    uint32_t v2, v3, v8, v10, v12, v13, v16, v18, v19, v20, v24, v25, v27, v29, v30, v33, v35, v36, v37,
        v38, v39, v40, v46, v47, v50, v55, v56, v58, v59, v60, v66, v68, v69, v70, v72;
    void *v4, *v5, *v6, *v9, *v14, *v17, *v23, *v26, *v31, *v34, *v44, *v48, *v53, *v61;
    uint64_t v7, v22, v41, v42, v43, v49, v51, v52, v57, v62, v63, v64, v67, v71, v73;
    uint128_t v11, v15, v28, v32, v45, v54;
    struct s_141a385c0_33 *v21;
    struct s_141a385c0_34 *v65;
    bool v74;
    uint32_t local_80;
    uint8_t local_7c[12];
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(ptr_u *)&g_14a922ec8;
    *(uint32_u *)local_7c = a1;
    v2 = a1 >> 8;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return;
    }
    if (((v3 ^ (a1 << 24)) & 0x7f000000) != 0) {
        return;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return;
    }
    v5 = v4 + v2 * v1->f0x8_32;
    v6 = v5 + 8;
    local_58 = *(uint128_u *)v6;
    sub_145258940(&local_58, &local_70);
    v7 = local_70;
    v8 = *(uint32_u *)&g_14a922c08;
    if (v8 != 0) {
        v9 = *(ptr_u *)&g_14a922c10;
        v10 = v8 - 1;
        v11 = (uint8_t)v7 & 0x7f;
        v12 = (uint32_t)v7 >> 7;
        for (;;) {
            v13 = v12 & v10;
            v14 = v9 + (uint64_t)v13 * 272;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = v14 + 16;
                v18 = (uint16_t)v16;
                do {
                    v19 = ctz32(v18);
                    if (*(uint64_u *)(v17 + (v19 << 4)) != v7) goto continue_141a3869e;
                    v20 = (v13 << 4) | v19;
                    if (v20 == -1) goto break_b16;
                    v21 = *(ptr_u *)(v9 + (uint64_t)(v20 >> 4) * 272 + ((v19 & 0xf) << 4) + 24);
                    if (v21 == NULL) goto break_b16;
                    if (v21->f0x88_16 == 0) goto break_b16;
                    v22 = 0;
                    for (;;) {
                        v23 = *(ptr_u *)(v21->f0x80_64 + (v22 << 3));
                        VCALL(v23, 2)(v23, v7);
                        v22 = v22 + 1;
                        if (v22 >= v21->f0x88_16) goto break_b16;
                    }
                continue_141a3869e:
                    v24 = (v18 - 1) & v18;
                    v18 = v24;
                } while (v18 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
            v12 = v13 + 1;
        }
    }
break_b16:
    v25 = *(uint32_u *)&g_14a922d08;
    if (v25 != 0) {
        v26 = *(ptr_u *)&g_14a922d10;
        v27 = v25 - 1;
        v28 = (uint8_t)v7 & 0x7f;
        v29 = (uint32_t)v7 >> 7;
        for (;;) {
            v30 = v29 & v27;
            v31 = v26 + (uint64_t)v30 * 272;
            v32 = *(uint128_t *)v31;
            v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v33 != 0) {
                v34 = v31 + 16;
                v35 = (uint16_t)v33;
                for (;;) {
                    v36 = ctz32(v35);
                    if (*(uint64_u *)(v34 + (v36 << 4)) == v7) {
                        v37 = (v30 << 4) | v36;
                        if (v37 == -1) goto break_b41;
                        v38 = v37 >> 4;
                        v39 = v38;
                        v40 = v36 & 0xf;
                        v41 = v25;
                        for (;;) {
                            v42 = v38;
                            v43 = v42 * 272;
                            v44 = v26 + v43;
                            v45 = *(uint128_t *)v44;
                            v46 = movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0));
                            v47 = v46 == 0 ? 16 : ctz32(v46);
                            if (v38 != v39) {
                                if (v47 == 0) break;
                                local_80 = v41 - 1;
                                *(uint64_u *)&local_7c[4] = v47;
                                v48 = v44 + 16;
                                v49 = 0;
                                for (;;) {
                                    v50 = (*(uint32_u *)v48 >> 7) & local_80;
                                    if ((v39 < v50 ? (uint32_t)v41 : 0) + (v39 - v50) <= v38 - v50 + (v38 < v50 ? (uint32_t)v41 : 0)) break;
                                    v49 = v49 + 1;
                                    if (*(uint64_u *)&local_7c[4] == v49) {
                                        v51 = v47;
                                        goto L_b32;
                                    }
                                    v48 = v48 + 16;
                                }
                                v52 = v40;
                                v53 = v26 + (uint64_t)v39 * 272;
                                *(uint8_t *)(v53 + v52) = *(uint8_t *)(v44 + v49);
                                *(uint128_u *)(v53 + (v52 << 4) + 16) = *(uint128_u *)v48;
                                v26 = *(ptr_u *)&g_14a922d10;
                                v44 = v26 + v43;
                                v54 = *(uint128_t *)v44;
                                v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                                v51 = v55 == 0 ? 16 : ctz32(v55);
                            } else {
                                v51 = v47;
                                v49 = v40;
                            }
                            v56 = v51 - 1;
                            if (v56 == (uint32_t)v49) {
                                v39 = v42;
                                v40 = v49;
                            } else {
                                v57 = (uint32_t)v49;
                                *(uint8_t *)(v44 + v57) = *(uint8_t *)(v44 + v56);
                                *(uint128_u *)(v44 + (v57 << 4) + 16) = *(uint128_u *)(v44 + ((uint64_t)v56 << 4) + 16);
                                v26 = *(ptr_u *)&g_14a922d10;
                                v39 = v42;
                                v40 = v56;
                            }
                        L_b32:
                            if ((uint32_t)v51 != 16) break;
                            v58 = *(uint32_u *)&g_14a922d08;
                            v38 = (v38 + 1) & (v58 - 1);
                            v41 = v58;
                        }
                        *(uint8_t *)(v26 + (uint64_t)v39 * 272 + v40) = 128;
                        *(uint32_u *)&g_14a922d0c = *(uint32_u *)&g_14a922d0c - 1;
                        goto break_b41;
                    }
                    v59 = (v35 - 1) & v35;
                    if (v59 == 0) break;
                    v35 = v59;
                }
            }
            if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0) break;
            v29 = v30 + 1;
        }
    }
break_b41:
    sub_14159fdc0(local_7c, 0);
    v60 = *(uint32_u *)&g_14a922d4c;
    if (v60 != 0) {
        v61 = *(ptr_u *)&g_14a922d50;
        v62 = (uint64_t)v60 << 3;
        do {
            if (*(uint64_u *)v61 != (uint64_t)v5) goto continue_141a38932;
            local_68 = *(uint128_u *)v6;
            sub_145ced5e0(&local_68, 0);
            v63 = *(uint32_u *)&g_14a922d4c - 1;
            v64 = (v63 << 3) + *(uint64_u *)&g_14a922d50;
            if (v64 != (uint64_t)v61) {
                *(uint64_u *)v61 = *(uint64_u *)v64;
                v63 = *(uint32_u *)&g_14a922d4c - 1;
            }
            *(uint32_u *)&g_14a922d4c = v63;
            break;
        continue_141a38932:
            v61 = v61 + 8;
            v62 = v62 - 8;
        } while (v62 != 0);
    }
    sub_1404da710(v5);
    v65 = *(ptr_u *)&g_14a922ec8;
    v66 = ((uint64_t)v5 - v65->f0x0_64) / v65->f0x8_32;
    v67 = v65->f0x20_64;
    v68 = ((*(uint32_u *)(v65->f0x28_64 + ((uint64_t)v66 << 2)) & 0x7f000000) | v66) + 0x1000000;
    v69 = (v68 & 0x7f000000) != 0 ? v68 : (v66 & 0xffffff) | 0x1000000;
    v70 = atomic_add32((uint64_t)&v65->f0x10_32, 0xffffffff);
    v71 = v69 & 0xffffff;
    v72 = v69 & 0x7f000000;
    for (;;) {
        *(uint32_u *)(v65->f0x28_64 + (v71 << 2)) = ((uint32_t)v67 & 0xffffff) | v72;
        v73 = atomic_cas64((uint64_t)&v65->f0x20_64, v67, ((v67 & 0xffffffff00000000) | v71) + 0x100000000);
        v74 = v67 == v73;
        if (v67 != v73) {
            v67 = v74 ? v67 : v73;
        } else {
            break;
        }
    }
    if (v65->f0x18_64 != 0) {
        sub_140189080(v65, v5);
    }
    return;
}
