#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/stats/stats_1421f8400.h"
#include "americas/src/sub_story/game/system/system_144de7de0.h"
#include "americas/src/sub_story/game/task/ai_1450e1e20.h"
#include "americas/src/sub_story/game/system/system_145429040.h"
#include "americas/src/sub_story/game/stats/stats_1455a9c20.h"
#include "americas/src/sub_story/game/audio/audio_1455a9d90.h"

int32_t sub_14005bce0(struct s_14005bce0_0 *a1, struct s_145429040_0 *a2, uint32_t a3, int32_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    void *v1, *v2, *v3, *v7, *v11, *v28, *v32, *v37;
    struct s_14005bce0_32 *v4;
    struct s_14005bce0_33 *v5;
    struct s_14005bce0_34 *v6;
    int32_t v8;
    uint64_t v9, v10, v18, v20, v22, v23, v26, v29, v30, v33, v40, v41, v42, v48;
    struct s_14005bce0_35 *v12;
    struct s_14005bce0_36 *v13;
    uint32_t v14, v17, v21, v24, v35, v38, v39, v44, v45, v46, v50;
    uint8_t v15, v19, v25, v43, v47, v49;
    float v16;
    int64_t v27;
    uint16_t v31;
    struct s_14005bce0_48 *v34;
    struct s_14005bce0_49 *v36;
    uint8_t local_e9;
    uint32_t local_e8;
    uint8_t local_e1[57];
    uint32_t local_a8;
    uint8_t local_a4[28];
    uint64_t local_88;
    uint8_t local_7c[4];

    v1 = (void *)a7;
    v2 = (void *)a9;
    v3 = (void *)a8;
    *(uint64_u *)v1 = 0;
    *(uint32_u *)v3 = 0;
    *(uint32_u *)v2 = 0xbf800000;
    if (a2 == NULL) {
        return 0;
    }
    if (popcnt32(movemask64x4(v_eq64x4(*(v256_u *)((void *)a1 + 80), v256(0, 0, 0, 0))) ^ 0xf) <= a3) {
        return 0;
    }
    v4 = *(ptr_u *)((void *)a1 + ((uint64_t)a3 << 3) + 80);
    if (v4->f0x8_16 <= a4) {
        return 0;
    }
    v5 = *(ptr_u *)(v4->f0x0_64 + ((uint64_t)(uint32_t)a4 << 3));
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_14005bce0_34 *)a1->f0x10_64;
    v7 = (void *)v5->f0x20_64;
    v8 = a5;
    v9 = a1->f0xb8_8;
    *(uint32_u *)&local_e1[45] = a4;
    *(ptr_u *)&local_a4[12] = a2;
    v10 = *(uint16_u *)(v7 + ((int64_t)v8 << 1));
    v11 = (void *)v6->f0x10_64;
    *(uint64_u *)&local_a4[20] = v9;
    v12 = *(ptr_u *)(v11 + (v10 << 3));
    v13 = (struct s_14005bce0_36 *)v12->f0x0_64;
    v14 = v13->f0xd10_32;
    v15 = *(uint8_t *)(v13->f0x0_64 + 4);
    local_88 = 0;
    local_a8 = 0x3f800000;
    *(uint32_u *)local_a4 = 0;
    *(uint32_u *)&local_e1[41] = a3;
    sub_145429040(a2, v9, v12, a3, a4, v8, &local_88, &local_a8, local_a4, local_7c);
    if (v15 == 0) {
        return 0;
    }
    v16 = as_f32(local_a8);
    v17 = *(uint32_u *)local_a4;
    v18 = local_88;
    v19 = *(uint8_t *)&g_147129160;
    v20 = *(uint64_u *)&g_147129158;
    *(uint32_u *)&local_e1[37] = v14;
    *(uint64_u *)&local_e1[49] = 0;
    *(uint64_u *)&local_a4[4] = 0;
    v21 = 0;
    v22 = 0;
    v23 = 0;
    v24 = 0xbf800000;
    for (;;) {
        v25 = (uint8_t)v21 + 1;
        if ((uint8_t)v21 == 255) goto continue_b9;
        v26 = *(uint64_u *)(*(uint64_u *)v12->f0x0_64 + 80) + ((uint32_t)v25 << 4);
        if (*(uint8_t *)(v26 - 4) != 0) goto continue_b9;
        v27 = *(uint64_u *)(v12->f0x10_64 + ((uint64_t)*(uint16_u *)(v26 - 8) << 3));
        if (v27 >= 0) goto continue_b9;
        *(uint64_u *)&local_e1[1] = v20;
        *(uint64_u *)&local_e1[17] = v22;
        local_e9 = v19;
        *(uint64_u *)&local_e1[25] = v18;
        local_e8 = v17;
        v28 = (void *)((uint64_t)v27 & 0x7fffffffffffffff);
        if (v28 != NULL) {
            if ((uint32_t)sub_144de7de0(*(uint32_u *)v28) != 0) {
                v29 = sub_1450e2130(v28);
                v30 = a6;
                *(uint64_u *)&local_e1[9] = v29;
                if (v30 != 0) {
                    v31 = *(uint16_u *)(a6 + 8);
                    if (v31 != 0) {
                        v32 = *(ptr_u *)a6;
                        v33 = (uint32_t)v31 << 4;
                        do {
                            if (*(uint64_u *)&local_e1[9] == *(uint64_u *)v32) {
                                *(uint64_u *)&local_e1[9] = *(uint64_u *)(v32 + 8);
                                break;
                            }
                            v32 = v32 + 16;
                            v33 = v33 - 16;
                        } while (v33 != 0);
                    }
                }
                if ((local_e9 & 1) == 0 || (*(uint64_u *)*(uint64_u *)&local_e1[1] != *(uint64_u *)&local_e1[9] && *(uint64_u *)(*(uint64_u *)&local_e1[1] + 8) != *(uint64_u *)&local_e1[9] && *(uint64_u *)(*(uint64_u *)&local_e1[1] + 16) != *(uint64_u *)&local_e1[9] && *(uint64_u *)(*(uint64_u *)&local_e1[1] + 24) != *(uint64_u *)&local_e1[9] && *(uint64_u *)(*(uint64_u *)&local_e1[1] + 32) != *(uint64_u *)&local_e1[9] && *(uint64_u *)(*(uint64_u *)&local_e1[1] + 40) != *(uint64_u *)&local_e1[9] && *(uint64_u *)(*(uint64_u *)&local_e1[1] + 48) != *(uint64_u *)&local_e1[9] && *(uint64_u *)(*(uint64_u *)&local_e1[1] + 56) != *(uint64_u *)&local_e1[9] && *(uint64_u *)(*(uint64_u *)&local_e1[1] + 64) != *(uint64_u *)&local_e1[9] && *(uint64_u *)(*(uint64_u *)&local_e1[1] + 72) != *(uint64_u *)&local_e1[9] && *(uint64_u *)(*(uint64_u *)&local_e1[1] + 80) != *(uint64_u *)&local_e1[9])) {
                    v34 = (struct s_14005bce0_48 *)a10;
                    if (v34 != NULL) {
                        v35 = v34->f0x4_32;
                        if (v35 == v34->f0x0_32) {
                            v22 = *(uint64_u *)&local_e1[17];
                            break;
                        }
                        v36 = (struct s_14005bce0_49 *)a10;
                        v37 = (void *)v36->f0x8_64;
                        v36->f0x4_32 = v35 + 1;
                        *(uint64_u *)(v37 + ((uint64_t)v35 << 3)) = *(uint64_u *)&local_e1[9];
                    }
                    v38 = *(uint32_u *)&local_a4[20];
                    *(uint8_t *)local_e1 = 0;
                    if (v38 < 3) {
                        v39 = (uint32_t)sub_1421fb450(*(uint64_u *)&local_a4[12], *(uint32_u *)&local_e1[41], *(uint32_u *)&local_e1[45], a5, *(uint32_u *)&local_e1[37], *(uint64_u *)&local_e1[9], local_e1);
                    } else {
                        v39 = (uint32_t)sub_1455a9c20(*(uint64_u *)&local_a4[12], *(uint32_u *)&local_e1[41], *(uint32_u *)&local_e1[45], a5, local_e8, *(uint32_u *)&local_e1[37], *(uint64_u *)&local_e1[9], local_e1);
                    }
                    *(uint8_t *)&local_e1[36] = *(uint8_t *)local_e1;
                    v40 = (uint64_t)(*(uint32_u *)v28 & 0xfff) * 56;
                    v41 = sub_1455a9d90(*(uint16_u *)(g_149c3e1d8 + v40), *(uint16_u *)(g_149c3e1da + v40));
                    v42 = *(uint64_u *)&local_e1[25];
                    v43 = *(uint8_t *)&local_e1[36];
                    v44 = f32_to_i64_trunc(v16 * (float)(int64_t)(uint64_t)(uint32_t)v41);
                    v45 = *(uint64_u *)&local_e1[49];
                    v46 = v42 != 0 ? (uint32_t)(v42 == *(uint64_u *)&local_e1[9]) : (uint32_t)((uint32_t)v23 < v44);
                    v47 = (uint8_t)v45 | v43;
                    v48 = ((uint64_t)v45 & 0xffffffffffffff00) | v47;
                    if ((((uint8_t)v45 ^ 1) & v43) != 0) {
                        v19 = __clobbered_r9;
                    } else if (((v47 ^ 1) & (uint8_t)v46) != 0) {
                        v19 = __clobbered_r9;
                    } else {
                        v49 = v43 & *(uint8_t *)&local_e1[49] & (uint8_t)v46;
                        v19 = v49;
                        if (v49 == 0) goto L_b36;
                    }
                    *(ptr_u *)&local_a4[4] = v28;
                    *(uint64_u *)&local_e1[49] = v48;
                    *(uint64_u *)&local_e1[17] = ((uint64_t)v46 & 0xffffffffffffff00) | 1;
                    v23 = v44;
                    v24 = v39;
                }
            }
        }
    L_b36:
        v20 = *(uint64_u *)&local_e1[1];
        v22 = *(uint64_u *)&local_e1[17];
        v19 = local_e9;
        v18 = *(uint64_u *)&local_e1[25];
        v17 = local_e8;
    continue_b9:
        v50 = v21 + 1;
        if (v50 == v15) break;
        v21 = v50;
    }
    if (((uint8_t)v22 & 1) != 0) {
        *(uint64_u *)v1 = *(uint64_u *)&local_a4[4];
        *(uint32_u *)v3 = v23;
        *(uint32_u *)v2 = v24;
        return (v23 & 0xffffffffffffff00) | 1;
    }
    return 0;
}
