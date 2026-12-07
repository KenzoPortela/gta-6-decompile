#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1452ada80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/renderer/renderer_14049bf80.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c070.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049d1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049d9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049db30.h"
#include "americas/src/sub_story/game/animation/animation_14049dce0.h"
#include "americas/src/sub_story/game/streaming/streaming_142015f40.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"
#include "americas/src/sub_story/game/renderer/renderer_14336d9f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"
#include "americas/src/sub_story/game/task/ai_144ed2120.h"
#include "americas/src/sub_story/game/scene/scene_1452ae040.h"

void sub_1452ada80(void)
{
    uint32_t v1, v12, v18, v19, v20, v22, v23, v24, v28, v29, v30, v37, v40, v55, v60, v61;
    uint64_t v2, v4, v5, v6, v10, v14, v17, v27, v31, v32, v33, v34, v38, v39, v41, v43, v45, v47, v48,
        v50, v51, v52, v53, v54, v56, v57, v58;
    void *v3, *v7, *v25, *v26, *v35, *v36, *v59;
    struct s_1452ada80_32 *v8;
    struct s_1452ada80_34 *v9;
    float v11, v15;
    uint128_t v13, v16;
    struct s_1452ada80_35 *v21;
    struct s_1452ada80_36 *v42, *v49;
    uint8_t v44, v46;
    uint8_t local_358[72];
    uint64_t local_310;
    uint128_t local_308;
    uint128_t local_2f8;
    uint8_t local_2e8[32];
    uint8_t local_2a4[20];
    uint8_t local_290[8];

    sub_140004b40(((struct s_140004b40_0 *)(&g_149df6558)));
    v1 = *(uint32_u *)&g_149df5950;
    *(uint64_u *)local_290 = 64;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)g_149df5958;
        v2 = 0;
        while (*(uint64_u *)v3 == 0) {
            v2 = v2 + 1;
            if (v1 == v2) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df6558)));
                return;
            }
            v3 = ((char *)(v3)) + 24;
        }
    }
    if ((uint32_t)v2 == v1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df6558)));
        return;
    }
    v4 = 0;
    do {
        *(uint64_u *)&local_358[48] = v4;
        v5 = (uint64_t)(uint32_t)v2 * 24;
        v6 = v5 + (uint64_t)g_149df5958;
        v7 = ((char *)((void *)g_149df5960)) + v5;
        v8 = (struct s_1452ada80_32 *)sub_144e40400(*(uint32_u *)v7);
        if (v8 != NULL) {
            if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(v8->f0x0_64 + 529)) != 0) {
                sub_14049d1a0(v8, ((struct s_14049d1a0_1 *)(local_2e8)));
                v9 = (struct s_1452ada80_34 *)sub_14049c070(*(uint32_u *)(v8->f0x0_64 + 540));
                if (v9 != NULL) {
                    v10 = v9->f0x38_64;
                    if (v10 != 0) {
                        v11 = v9->f0x44_f32;
                        if (v11 > 0.0f) {
                            v12 = v9->f0x40_32;
                            if (v12 == 0) {
                                v13 = (uint128_t)as_u32(v11);
                                v14 = (uint64_t)local_2a4;
                            } else {
                                v13 = sub_144ed2120(v8, v12);
                                v14 = (uint64_t)&v9->f0x44_32;
                            }
                            v15 = as_f32((uint32_t)v13) * *(float_u *)v14;
                            if (v15 > 0.0f) {
                                v16 = *(uint128_t *)&local_2e8[16];
                                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                                    local_308 = v16;
                                    sub_14049c0e0(((struct s_1400f9050_37 *)(v7)), &local_308, v10);
                                    v17 = v5 + (uint64_t)g_149df5964;
                                    v18 = *(uint32_u *)v17;
                                    if (v18 != -1) {
                                        v19 = (uint32_t)sub_14049dce0(v18);
                                        if (v19 == 0) {
                                            *(uint32_u *)v17 = 0xffffffff;
                                        } else if ((v19 & 0xfffffffd) == 4) {
                                            sub_14049d9d0(((struct s_1400f9050_37 *)(v7)));
                                            goto L_b23;
                                        }
                                    }
                                    v20 = *(uint32_u *)(g_149df5968 + v5);
                                    if (v20 != 0x1ffff) {
                                        v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                                        v22 = v20 & 0x1ffff;
                                        v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
                                        v24 = ~v23 & v21->f0x30_32;
                                        if (v24 == 0 && (v23 & 0x7fe0000) == (v20 & 0xfffe0000)) {
                                            v25 = (void *)v21->f0x0_64;
                                            if (v25 != NULL) {
                                                v26 = ((char *)(v25)) + v22 * v21->f0x8_32;
                                                local_2f8 = *(uint128_t *)&local_2e8[16];
                                                ((struct class_1462e6510 *)((struct class_1462e6510 *)v26))->class_14633e180__vf47_off1(&local_2f8, ((uint64_t)v24 & 0xffffffffffffff00) | 1, 1, 1);
                                                sub_14049bf80(*(uint32_u *)(((char *)(v26)) + 156), v15, __noarg, __noarg);
                                            }
                                        }
                                    }
                                L_b23:
                                    v4 = *(uint64_u *)&local_358[48];
                                    goto L_b24;
                                }
                            }
                        }
                    }
                }
            }
        }
        v27 = *(uint64_u *)v6;
        v28 = *(uint64_u *)&local_358[48];
        v29 = v28 + 1;
        *(uint32_u *)&local_290[4] = v29;
        *(uint64_u *)(local_358 + ((uint64_t)v28 << 3) + 208) = v27;
        v4 = v29;
    L_b24:
        if ((uint32_t)v2 == v1) {
            v30 = v1;
            goto continue_b29;
        }
        v30 = (uint32_t)v2 + 1;
        for (;;) {
            if (v30 >= v1) {
                if (v30 == v1) {
                    v30 = v1;
                    break;
                }
            } else if (*(uint64_u *)(g_149df5958 + (uint64_t)v30 * 24) != 0) break;
            v30 = v30 + 1;
        }
    continue_b29:
        v2 = v30;
    } while (v30 != *(uint32_u *)&g_149df5950);
    if ((uint32_t)v4 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df6558)));
        return;
    }
    v31 = (uint64_t)local_358 + ((uint64_t)(uint32_t)v4 << 3) + 200;
    v32 = (uint64_t)local_290;
    for (;;) {
        v32 = v32 + 8;
        v33 = *(uint64_u *)v32;
        local_310 = v33;
        sub_14049db30(((struct s_1402ab5e0_0 *)(local_2e8)), &local_310);
        v34 = *(uint32_u *)&local_2e8[12];
        v35 = *(ptr_u *)local_2e8;
        if (*(uint8_t *)&local_2e8[16] == 1) {
            v36 = ((char *)(v35)) + v34 * 24;
            *(uint64_u *)(((char *)(v36)) + 8) = 0xffffffff00000000;
            *(uint32_u *)(((char *)(v36)) + 16) = 0x1ffff;
        }
        sub_14049d9d0(((struct s_1400f9050_37 *)(((char *)(v35)) + v34 * 24 + 8)));
        v37 = *(uint32_u *)&g_149df5950;
        if (v37 != 0 && v33 != 0) {
            v38 = ((v33 >> 33) ^ v33) * 0xff51afd7ed558ccd;
            v39 = ((v38 >> 33) ^ v38) * 0xc4ceb9fe1a85ec53;
            v40 = v37 - 1;
            v41 = ((uint32_t)(v39 >> 33) ^ (uint32_t)v39) & v40;
            v42 = ((struct s_14020bbd0_32 *)(((char *)((void *)g_149df5958)) + v41 * 24));
            v43 = v42->f0x0_64;
            v44 = v43 != 0;
            if (((v43 == v33) | (v43 == 0)) == 0) {
                for (;;) {
                    v41 = ((uint32_t)((v41 * 24 + 24) >> 3) * 0xaaaaaaab) & v40;
                    v42 = ((struct s_14020bbd0_32 *)(((char *)((void *)g_149df5958)) + v41 * 24));
                    v45 = v42->f0x0_64;
                    v46 = v45 != 0;
                    v44 = v46;
                    if ((v46 & (v45 != v33)) == 0) break;
                }
            }
            if (v44 != 0) {
                v47 = ((uint32_t)(((uint64_t)v42 + 0xfffffffeb620a6c0) >> 3) * 0xaaaaaaab) & v40;
                v48 = (v47 << 3) + (v47 << 4);
                v49 = ((struct s_14020bbd0_32 *)(((char *)((void *)g_149df5958)) + v48));
                v50 = v49->f0x0_64;
                if (v50 != 0) {
                    v51 = v37;
                    for (;;) {
                        v52 = ((v50 >> 33) ^ v50) * 0xff51afd7ed558ccd;
                        v53 = (uint32_t)v51;
                        v54 = ((v52 >> 33) ^ v52) * 0xc4ceb9fe1a85ec53;
                        v55 = v51 - 1;
                        v56 = ((uint32_t)(v54 >> 33) ^ (uint32_t)v54) & v55;
                        *(uint64_u *)&local_358[48] = v55;
                        v57 = (v56 << 3) + (v56 << 4);
                        *(uint64_u *)&local_358[64] = v57;
                        v58 = v57 + (uint64_t)g_149df5958;
                        v59 = (void *)(v48 - *(uint64_u *)&local_358[64]);
                        *(uint32_u *)&local_358[60] = (uint32_t)(((uint64_t)v42 + ((uint64_t)v42 < v58 ? v53 : 0) * 24 - v58) >> 3) * 0xaaaaaaab;
                        if (*(uint32_u *)&local_358[60] < (uint32_t)((v47 < v56 ? (uint64_t)v49 + v53 * 24 - v58 : (uint64_t)v59) >> 3) * 0xaaaaaaab) {
                            v42->f0x0_64 = v50;
                            v42->f0x10_32 = v49->f0x10_32;
                            v42->f0x8_64 = v49->f0x8_64;
                            v60 = *(uint32_u *)&g_149df5950;
                            v61 = v60 - 1;
                            v51 = v60;
                            v42 = v49;
                        } else {
                            v61 = *(uint64_u *)&local_358[48];
                        }
                        v47 = v61 & ((uint32_t)(((uint64_t)v49 + 0xfffffffeb620a6c0) >> 3) * 0xaaaaaaab);
                        v48 = (v47 << 3) + (v47 << 4);
                        v49 = ((struct s_14020bbd0_32 *)(((char *)((void *)g_149df5958)) + v48));
                        v50 = v49->f0x0_64;
                        if (v50 == 0) break;
                    }
                }
                v42->f0x0_64 = 0;
                *(uint32_u *)&g_149df5954 = *(uint32_u *)&g_149df5954 - 1;
            }
        }
        if (v32 == v31) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df6558)));
            return;
        }
    }
}
