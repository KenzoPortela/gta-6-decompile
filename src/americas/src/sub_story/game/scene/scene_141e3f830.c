#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141e3f830.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/task/ai_140ac5470.h"
#include "americas/src/sub_story/game/streaming/streaming_142b26690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141e3f830(void)
{
    uint32_t v1, v3, v4, v5, v13, v14, v16, v17, v20, v21, v24, v26, v27, v28, v31, v33, v34, v35, v36,
        v39, v43, v44, v47, v48, v51, v54;
    void *v2, *v15, *v22, *v25, *v29, *v32, *v40, *v46, *v49, *v52;
    uint64_t v6, v7, v8, v9, v38, v41, v42, v45, v50, v53;
    struct s_141e3f830_32 *v10;
    struct s_141e3f830_33 *v11, *v12;
    uint128_t v18, v19, v23, v30;
    bool v37, v55;
    uint64_t local_60;

    v1 = *(uint32_u *)&g_14a922c08;
    v2 = *(ptr_u *)&g_14a922c10;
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
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 == v6) {
        return;
    }
    v8 = v6 + 16;
    v9 = v7 + 16;
    do {
        v10 = *(ptr_u *)(v2 + v9 + 8);
        if (v10->f0x94_32 != 0 && (v10->f0x24_8 & 0x10) != 0) {
            if (*(uint8_t *)&g_14a922c28 == 1) {
                v11 = *(ptr_u *)&g_14a922c30;
                v12 = v11 == NULL ? (struct s_141e3f830_33 *)&g_14a922cc8 : v11;
                v13 = v12->f0x0_32;
                if (v13 != 0) {
                    v14 = v10->f0x1c_32;
                    v15 = (void *)v12->f0x8_64;
                    v16 = v13 - 1;
                    v17 = v14 >> 7;
                    v18 = (uint8_t)v14 & 0x7f;
                    v19 = v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                    v20 = v17;
                    for (;;) {
                        v21 = v20 & v16;
                        v22 = v15 + (uint64_t)v21 * 400;
                        v23 = *(uint128_t *)v22;
                        v24 = movemask8x16(v_eq8x16(v23, v19));
                        if (v24 != 0) {
                            v25 = v22 + 16;
                            v26 = (uint16_t)v24;
                            do {
                                v27 = ctz32(v26);
                                if (*(uint32_u *)(v25 + (uint64_t)v27 * 24) != v14) goto continue_141e3f963;
                                if ((v27 | (v21 << 4)) == -1) goto break_b38;
                                for (;;) {
                                    v28 = v17 & v16;
                                    v29 = v15 + (uint64_t)v28 * 400;
                                    v30 = *(uint128_t *)v29;
                                    v31 = movemask8x16(v_eq8x16(v30, v19));
                                    if (v31 != 0) {
                                        v32 = v29 + 16;
                                        v33 = (uint16_t)v31;
                                        do {
                                            v34 = ctz32(v33);
                                            if (*(uint32_u *)(v32 + (uint64_t)v34 * 24) == v14) {
                                                v35 = v34 | (v28 << 4);
                                                goto break_b27;
                                            }
                                            v36 = (v33 - 1) & v33;
                                            v33 = v36;
                                        } while (v33 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) {
                                        v35 = 0xffffffff;
                                        break;
                                    }
                                    v17 = v28 + 1;
                                }
                            break_b27:
                                v37 = v35 == -1;
                                v38 = v37 ? 0 : (v37 ? 0 : (uint64_t)v15 + (uint64_t)(v35 >> 4) * 400 + (uint64_t)(v35 & 0xf) * 24 + 16) + 8;
                                v39 = *(uint32_u *)(v38 + 4);
                                if (v39 == 0) goto break_b38;
                                v40 = *(ptr_u *)(v38 + 8);
                                v41 = (uint64_t)v39 << 2;
                                v42 = 0;
                                do {
                                    v43 = *(uint32_u *)(v40 + v42);
                                    v44 = v10->f0x94_32;
                                    if (v44 != v10->f0x90_32) {
                                        v45 = v44;
                                        v46 = (void *)v10->f0x98_64;
                                    } else {
                                        v47 = (v44 < 2 ? 1 : v44 >> 1) + v44;
                                        v46 = (void *)sub_144d9c140(4, (uint64_t)v47 << 2);
                                        v48 = v10->f0x94_32;
                                        if (v48 != 0) {
                                            v49 = (void *)v10->f0x98_64;
                                            local_60 = (uint64_t)v46;
                                            memcpy(v46, v49, (uint64_t)v48 << 2);
                                        }
                                        v50 = v10->f0x98_64;
                                        if (v50 != 0) {
                                            local_60 = (uint64_t)v46;
                                            sub_144d9c130(v50);
                                        }
                                        v10->f0x98_64 = (uint64_t)v46;
                                        v10->f0x90_32 = v47;
                                        v45 = v10->f0x94_32;
                                    }
                                    v42 = v42 + 4;
                                    v10->f0x94_32 = v45 + 1;
                                    *(uint32_u *)(v46 + ((uint64_t)(uint32_t)v45 << 2)) = v43;
                                } while (v41 != v42);
                                goto break_b38;
                            continue_141e3f963:
                                v51 = (v26 - 1) & v26;
                                v26 = v51;
                            } while (v26 != 0);
                        }
                        if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
                        v20 = v21 + 1;
                    }
                }
            }
        }
    break_b38:
        v52 = (void *)v10->f0x80_64;
        v53 = v10->f0x88_16;
        sub_142b28bb0(v52, v52 + (v53 << 3), v53);
        if (v4 == v3) {
            v54 = v3;
            goto continue_b46;
        }
        v54 = v4 + 1;
        for (;;) {
            v55 = v54 == v3;
            if (v54 >= v3) {
                if (v55) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v54 >> 4) * 272 + (v54 & 0xf)))) goto continue_b46;
            v54 = v54 + 1;
        }
        v54 = v3;
    continue_b46:
        v9 = (uint64_t)(v54 >> 4) * 272 + (uint8_t)(v54 << 4) + 16;
        v4 = v54;
    } while (v9 != v8);
    return;
}
