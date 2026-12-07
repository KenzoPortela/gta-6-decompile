#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1409820c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14048dea0.h"
#include "americas/src/sub_story/game/audio/audio_1409379e0.h"
#include "americas/src/sub_story/game/scene/scene_1409823d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140982620.h"
#include "americas/src/sub_story/game/stats/stats_14106ab00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/task/ai_145310bd0.h"

int8_t sub_1409820c0(void *a1)
{
    void *v1, *v2, *v8, *v28, *v33;
    uint32_t v3, v6, v7, v19, v22, v23, v26, v27, v29;
    uint64_t v4, v11, v20, v24, v34, v35;
    struct s_1409820c0_33 *v5;
    struct s_1409820c0_34 *v9;
    struct s_1409823d0_0 *v10;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v32, v36, v37, v38;
    struct s_1409820c0_35 *v21;
    struct s_1409820c0_36 *v25;
    struct s_1409820c0_37 *v30;
    uint16_t v31;
    bool v39;
    uint128_t local_e8;
    uint8_t local_d0[24];
    uint8_t local_b8[64];

    sub_14106aba0(local_d0, *(uint32_u *)(*(uint64_u *)&g_14a94acc0 + 156));
    v1 = *(ptr_u *)&local_d0[8];
    v2 = *(ptr_u *)&local_d0[16];
    if (v1 != v2) {
        for (;;) {
            v3 = *(uint32_u *)v1;
            v4 = (uint64_t)v3 & 0x1ffff;
            if (v4 != 0x1ffff) {
                v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
                if (v5 != NULL) {
                    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                    if (((v6 >> 17) & 0x3ff) == v3 >> 22) {
                        v7 = v5->f0x30_32;
                        if ((v6 & v7) == v7) {
                            v8 = (void *)v5->f0x0_64;
                            if (v8 != NULL) {
                                *(ptr_u *)local_d0 = v1;
                                v9 = v8 + (uint32_t)v4 * v5->f0x8_32;
                                for (;;) {
                                    v10 = (struct s_1409823d0_0 *)sub_144fbbe70(v9->f0x9c_32);
                                    if (v10 != NULL) {
                                        ((void (*)(FD_ANYARGS))sub_1409823d0)(v10, &local_e8,   &v11);
                                        v12 = local_e8;
                                        v13 = v_fsub32x4(v12, *(uint128_u *)a1);
                                        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                                        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                                        if (!(2.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))))) {
                                            ((uint64_t (*)(FD_ANYARGS))sub_145310bd0)(v10, local_b8,   &v11);
                                            v16 = v_fsub32x4(v_shuffle32x4(v12, *(uint128_u *)&local_b8[48], 4, 5, 2, 7), *(uint128_u *)a1);
                                            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                                            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                                            if (!(2.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))))) goto L_b11;
                                        }
                                        return (v11 & 0xffffffffffffff00) | 1;
                                    }
                                L_b11:
                                    v1 = v1 + 4;
                                    for (;;) {
                                        if (v1 == v2) goto break_b24;
                                        v19 = *(uint32_u *)v1;
                                        v20 = (uint64_t)v19 & 0x1ffff;
                                        if (v20 != 0x1ffff) {
                                            v21 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3));
                                            if (v21 != NULL) {
                                                v22 = *(uint32_u *)(v21->f0x28_64 + (v20 << 2));
                                                if (((v22 >> 17) & 0x3ff) == v19 >> 22) {
                                                    v23 = v21->f0x30_32;
                                                    if ((v22 & v23) != v23) {
                                                        v24 = 0;
                                                        goto continue_b18;
                                                    }
                                                    v24 = v21->f0x8_32 * (uint32_t)v20 + v21->f0x0_64;
                                                    goto continue_b18;
                                                }
                                            }
                                        }
                                        v24 = 0;
                                    continue_b18:
                                        if (v24 != 0) {
                                            if ((uint32_t)v20 == 0x1ffff) goto break_b24;
                                            v25 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3));
                                            if (v25 == NULL) goto break_b24;
                                            v26 = *(uint32_u *)(v25->f0x28_64 + (v20 << 2));
                                            if (((v26 >> 17) & 0x3ff) != v19 >> 22) goto break_b24;
                                            v27 = v25->f0x30_32;
                                            if ((v26 & v27) != v27) goto break_b24;
                                            break;
                                        }
                                        v1 = v1 + 4;
                                    }
                                    v28 = (void *)v25->f0x0_64;
                                    if (v28 == NULL) goto break_b24;
                                    v9 = v28 + v25->f0x8_32 * (uint32_t)v20;
                                }
                            }
                        }
                    }
                }
            }
            v1 = v1 + 4;
            if (v1 == v2) break;
        }
    }
break_b24:
    v29 = *(uint32_u *)&g_14a9454a8;
    if (v29 == 0) {
        return 0;
    }
    v30 = (struct s_1409820c0_37 *)sub_140982620(v29);
    if (v30 == NULL) {
        return 0;
    }
    v31 = v30->f0x70_16;
    if (v31 != 0) {
        v32 = *(uint128_t *)a1;
        v33 = (void *)v30->f0x68_64;
        v34 = (uint64_t)((uint32_t)v31 << 7) - 128;
        v35 = 0;
        for (;;) {
            v36 = v_fsub32x4(*(uint128_t *)(v33 + v35), v32);
            v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = 2.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
            v30 = (struct s_1409820c0_37 *)(((uint64_t)v30 & 0xffffffffffffff00) | (uint8_t)v39);
            if (v39) {
                return (uint64_t)v30;
            }
            if (v34 == v35) {
                return (uint64_t)v30;
            }
            v35 = v35 + 128;
        }
    }
    return 0;
}
