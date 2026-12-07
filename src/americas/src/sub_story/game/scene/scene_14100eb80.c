#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14100eb80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/task/ai_140d72970.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ac500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

int8_t sub_14100eb80(void)
{
    sub_14100eb90();
    return 1;
}

void sub_14100eb90(void)
{
    sub_14100eba0(); return;
}

void sub_14100eba0(void)
{
    uint32_t v1;
    void *v2, *v3, *v5, *v7;
    uint64_t v4, v6;

    sub_140004b40(&g_14928dba8);
    v1 = *(uint32_u *)&g_14928db9c;
    if (v1 == 0) {
        sub_144d9dab0(&g_14928dba8); return;
    }
    v2 = (void *)(*(uint64_u *)&g_14928dba0 + ((uint64_t)v1 << 3));
    v3 = v2 - 8;
    for (;;) {
        v2 = v2 - 8;
        v4 = sub_14100ec30(*(uint64_u *)v2);
        v5 = *(ptr_u *)&g_14928dba0;
        if ((uint8_t)v4 == 0) {
            v6 = *(uint32_u *)&g_14928db9c - 1;
            v7 = v5 + (v6 << 3);
            if (v7 != v3) {
                *(uint64_u *)v3 = *(uint64_u *)v7;
                v6 = *(uint32_u *)&g_14928db9c - 1;
                v5 = *(ptr_u *)&g_14928dba0;
            }
            *(uint32_u *)&g_14928db9c = v6;
        }
        v3 = v3 - 8;
        if (v2 == v5) break;
    }
    sub_144d9dab0(&g_14928dba8); return;
}

int8_t sub_14100ec30(struct s_14100ec30_0 *a1)
{
    uint32_t v1, v7, v9, v20, v34;
    uint8_t v2;
    uint64_t v3, v5, v11, v12, v13, v15, v18, v19, v21, v22, v23, v25, v27, v28, v29, v31, v37, v38;
    struct s_14100ec30_32 *v4;
    struct s_14100ec30_33 *v6, *v16;
    void *v8, *v10, *v17, *v24, *v30, *v32, *v33, *v35, *v36;
    uint128_t v14;
    struct s_1450caf90_0 *v26;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[48];

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = ((uint64_t)v1 << 3) + a1->f0x10_64;
        do {
            v3 = v3 - 8;
            v4 = *(ptr_u *)v3;
            v5 = VCALL(v4, 2)(v4, local_88);
            if ((uint8_t)v5 == 0) {
                if (v4->f0x8_8 != 0) continue;
            } else {
                v6 = (struct s_14100ec30_33 *)a1->f0x28_64;
                v7 = v6->f0x4_32;
                v8 = (void *)v6->f0x8_64;
                v9 = v7 + 1;
                v6->f0x4_32 = v9;
                if (v8 != NULL) {
                    v10 = v8 + (uint64_t)v7 * 48;
                    *(uint128_t *)v10 = *(uint128_t *)local_88;
                    *(uint64_u *)(v10 + 16) = 0;
                    *(uint8_t *)(v10 + 24) = 0;
                    *(uint64_u *)(v10 + 32) = 0;
                }
                if ((int32_t)a1->f0x1c_32 >= 1) {
                    v11 = VCALL(v4, 3)(v4, v6, v9);
                    if ((int32_t)v11 >= 2) {
                        v12 = (uint32_t)v11;
                        *(uint64_u *)&local_88[40] = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
                        sub_140d72e70((void *)a1 + 32, (uint32_t)v11);
                        local_98 = v12;
                        v13 = 1;
                        do {
                            v14 = *(uint128_t *)local_88;
                            v15 = v13 << 4;
                            *(uint128_t *)local_88 = v_shuffle32x4(v_fsub32x4(v14, insert128(0, (uint64_t)insert128(__clobbered_xmm2, as_u32((float)(int32_t)a1->f0x1c_32), 0, 32), 64, 64)), v14, 0, 1, 2, 7);
                            v16 = (struct s_14100ec30_33 *)a1->f0x28_64;
                            v17 = (void *)v16 + v15;
                            if (*(uint32_u *)v17 < v1) {
                                v18 = *(uint64_u *)&local_88[40];
                                local_90 = v13;
                                v19 = sub_144d9c140(16, v18);
                                v20 = *(uint32_u *)(v17 + 4);
                                if (v20 != 0) {
                                    v21 = *(uint64_u *)(v17 + 8);
                                    local_a0 = v19;
                                    v22 = ((uint64_t)v20 << 4) + ((uint64_t)v20 << 5);
                                    local_b8 = v19 + 16;
                                    *(uint64_u *)&local_88[32] = v22;
                                    local_b0 = 16;
                                    *(uint64_u *)&local_88[24] = -v22;
                                    local_a8 = v21;
                                    do {
                                        v23 = local_b8;
                                        v24 = (void *)(v23 - 16);
                                        if (v23 == 16) goto continue_b29;
                                        v25 = local_a8 + local_b0;
                                        *(uint128_t *)v24 = *(uint128_t *)(v25 - 16);
                                        v26 = *(ptr_u *)v25;
                                        *(ptr_u *)local_b8 = v26;
                                        if (v26 != NULL) {
                                            sub_1450caf90(v26, local_b8);
                                        }
                                        *(uint128_u *)(local_b8 + 8) = *(uint128_u *)(local_a8 + local_b0 + 8);
                                    continue_b29:
                                        v27 = *(uint64_u *)&local_88[24];
                                        v28 = local_b0;
                                        local_b8 = local_b8 + 48;
                                        local_b0 = v28 + 48;
                                    } while (v27 + v28 != -32);
                                    do {
                                        sub_1413ac500(local_a8);
                                        local_a8 = local_a8 + 48;
                                        v29 = *(uint64_u *)&local_88[32];
                                        *(uint64_u *)&local_88[32] = v29 - 48;
                                        v19 = local_a0;
                                    } while (v29 != 48);
                                }
                                v30 = v17 + 8;
                                v31 = *(uint64_u *)v30;
                                if (v31 != 0) {
                                    local_a0 = v19;
                                    sub_144d9c130(v31);
                                    v19 = local_a0;
                                    v13 = local_90;
                                    v12 = local_98;
                                } else {
                                    v13 = local_90;
                                    v12 = local_98;
                                }
                                *(uint64_u *)v30 = v19;
                                *(uint32_u *)v17 = v1;
                                v16 = (struct s_14100ec30_33 *)a1->f0x28_64;
                            }
                            v32 = (void *)v16 + v15;
                            v33 = v32 + 4;
                            v34 = *(uint32_u *)v33;
                            v35 = *(ptr_u *)(v32 + 8);
                            *(uint32_u *)v33 = v34 + 1;
                            if (v35 != NULL) {
                                v36 = v35 + (uint64_t)v34 * 48;
                                *(uint128_t *)v36 = *(uint128_t *)local_88;
                                *(uint64_u *)(v36 + 16) = 0;
                                *(uint8_t *)(v36 + 24) = 0;
                                *(uint64_u *)(v36 + 32) = 0;
                            }
                            v13 = v13 + 1;
                        } while (v13 != v12);
                    }
                }
            }
            *(uint32_u *)&g_14928db90 = *(uint32_u *)&g_14928db90 - 1;
            v37 = a1->f0xc_32 - 1;
            v38 = (v37 << 3) + a1->f0x10_64;
            if (v38 != v3) {
                *(uint64_u *)v3 = *(uint64_u *)v38;
                v37 = a1->f0xc_32 - 1;
            }
            a1->f0xc_32 = v37;
            VCALL(v4, 0)(v4, 1,   &v5);
        } while (v3 != a1->f0x10_64);
        v2 = a1->f0xc_32 != 0;
    }
    return v2;
}
