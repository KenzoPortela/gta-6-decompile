#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143995e40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8100.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ff670.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee2da0.h"
#include "americas/src/sub_story/game/peds/peds_141307a20.h"
#include "americas/src/sub_story/game/network/network_14184dc80.h"
#include "americas/src/sub_story/game/camera/camera_141c98200.h"
#include "americas/src/sub_story/game/peds/peds_141fcc220.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/physics/physics_144da54f0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"

void sub_143995e40(struct s_143995e40_0 *a1, uint128_t a2, uint64_t a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v3, *v7, *v16, *v39;
    uint64_t v4, v6, v17, v19, v24, v38;
    uint8_t v5, v8, v9, v10, v11, v12, v13, v14, v18, v37, v40, v41, v42, v43, v44, v45, v46;
    struct s_143995e40_32 *v15;
    struct s_143995e40_33 *v20;
    uint32_t v21, v22, v25, v27, v29;
    bool v23, v26, v31, v35;
    int64_t v28, v30, v32, v33, v34;
    struct s_144da54f0_1 *v36;
    struct s_143995e40_34 *v47;
    struct s_143995e40_35 *v48;
    struct s_141c98200_0 *v49;
    uint8_t local_a9;
    uint8_t local_a8[32];
    uint128_t local_88;
    uint128_t local_78;

    v1 = (void *)a1->f0x30_64;
    v2 = (void *)a6;
    v3 = (void *)a5;
    v4 = a1->f0x8_64;
    v5 = a3;
    v6 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e39dd0 << 1) * 3;
    v7 = v1 + v6;
    v8 = *(uint8_t *)(v7 + 24);
    if (v8 != 30) {
        v9 = v8;
    } else {
        v10 = *(uint8_t *)(v7 + 25);
        if (v10 != 30) {
            v9 = v10;
        } else {
            v11 = *(uint8_t *)(v7 + 26);
            if (v11 != 30) {
                v9 = v11;
            } else {
                v12 = *(uint8_t *)(v7 + 27);
                if (v12 != 30) {
                    v9 = v12;
                } else {
                    v13 = *(uint8_t *)(v7 + 28);
                    if (v13 != 30) {
                        v9 = v13;
                    } else {
                        v14 = *(uint8_t *)(v7 + 29);
                        if (v14 == 30) goto L_b39;
                        v9 = v14;
                    }
                }
            }
        }
    }
    v15 = *(ptr_u *)(v1 + ((uint64_t)v9 << 3) + 160);
    if (v15 != NULL) {
        v16 = (void *)(v4 & 0xfffffffffffffff0);
        v17 = class_1462e6510__vf36((struct class_1462e6510 *)v16);
        v18 = *(uint8_t *)(v17 + *(uint8_t *)&g_14a952378 + 192);
        if (v18 != 255) {
            v19 = *(uint64_u *)(v17 + ((uint64_t)v18 << 3) + 16);
            if (v19 != 0) {
                *(uint64_u *)&local_a8[16] = v19;
                local_a9 = a3;
                *(ptr_u *)&local_a8[8] = v2;
                *(ptr_u *)&local_a8[24] = v3;
                v20 = (struct s_143995e40_33 *)class_1462e6510__vf36((struct class_1462e6510 *)v16);
                v21 = v20->f0x90_32;
                for (;;) {
                continue_b10:
                    if ((v21 & 0x10000ff) == 0) {
                        v22 = atomic_cas32((uint64_t)&v20->f0x90_32, v21, v21 | 0x1000000);
                        v23 = v21 == v22;
                        if (v21 == v22) break;
                        v21 = v23 ? (uint64_t)v21 : (uint64_t)v22;
                    } else {
                        v24 = v21;
                        v25 = atomic_cas32((uint64_t)&v20->f0x90_32, v21, v21 + 0x10000);
                        v26 = v21 == v25;
                        if (v21 != v25) {
                            v21 = v26 ? v24 : (uint64_t)v25;
                            continue;
                        }
                        v27 = ((uint32_t)v20->f0xa0_64 >> 7) & 0xffffff;
                        v28 = v20->f0xa0_64;
                        v29 = v27;
                        while (v29 != 0) {
                            if (v28 < 4294967296) {
                                pause();
                                v28 = v20->f0xa0_64;
                            } else {
                                v30 = atomic_cas64((uint64_t)&v20->f0xa0_64, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
                                v31 = v28 == v30;
                                v32 = v31 ? v28 : v30;
                                if (v28 == v32) {
                                    v21 = v24;
                                    goto continue_b10;
                                }
                                v28 = v32;
                            }
                            v29 = v29 - 1;
                        }
                        v33 = v20->f0xa0_64;
                        do {
                            *(uint64_u *)local_a8 = v33;
                            for (; v33 <= 4294967295; v33 = *(uint64_u *)local_a8) {
                                if ((uint8_t)sub_140006180((void *)v20 + 160, 1, local_a8) != 0) {
                                    v21 = v24;
                                    goto continue_b10;
                                }
                            }
                            v34 = atomic_cas64((uint64_t)&v20->f0xa0_64, (uint64_t)v33, (uint64_t)(v33 + -4294967296));
                            v35 = v33 == v34;
                            v33 = v35 ? v33 : v34;
                        } while (*(uint64_u *)local_a8 != (uint64_t)v33);
                        v21 = v24;
                    }
                }
                v36 = (struct s_144da54f0_1 *)sub_1400c8100(*(uint64_u *)&local_a8[16]);
                v37 = local_a9;
                v5 = v37;
                if (v37 == 0) {
                    sub_141307a20(v15->f0x8_64);
                } else {
                    sub_14184dc80(v15, v36);
                }
                v2 = *(ptr_u *)&local_a8[8];
                sub_141fcc220(v15, v36);
                v38 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
                v39 = v1 + v38;
                v40 = *(uint8_t *)(v39 + 24);
                if (v40 != 30) {
                    v41 = v40;
                } else {
                    v42 = *(uint8_t *)(v39 + 25);
                    if (v42 != 30) {
                        v41 = v42;
                    } else {
                        v43 = *(uint8_t *)(v39 + 26);
                        if (v43 != 30) {
                            v41 = v43;
                        } else {
                            v44 = *(uint8_t *)(v39 + 27);
                            if (v44 != 30) {
                                v41 = v44;
                            } else {
                                v45 = *(uint8_t *)(v39 + 28);
                                if (v45 != 30) {
                                    v41 = v45;
                                } else {
                                    v46 = *(uint8_t *)(v39 + 29);
                                    if (v46 == 30) {
                                        sub_140465670((void *)v20 + 144);
                                        v1 = (void *)a1->f0x30_64;
                                        v3 = *(ptr_u *)&local_a8[24];
                                        goto L_b39;
                                    }
                                    v41 = v46;
                                }
                            }
                        }
                    }
                }
                v47 = *(ptr_u *)(v1 + ((uint64_t)v41 << 3) + 160);
                if (v47 == NULL) {
                    sub_140465670((void *)v20 + 144);
                    v1 = (void *)a1->f0x30_64;
                    v3 = *(ptr_u *)&local_a8[24];
                } else {
                    v48 = (struct s_143995e40_35 *)v47->f0x18_64;
                    if (v48->f0x8_64 == 0) {
                        sub_140465670((void *)v20 + 144);
                        v1 = (void *)a1->f0x30_64;
                        v3 = *(ptr_u *)&local_a8[24];
                    } else {
                        sub_144da54f0(v48, v15->f0x80_64, 0, &g_14abbebc8);
                        sub_144da54f0(v47->f0x18_64, v15->f0x88_64, 0, &g_14abbebc8);
                        sub_140465670((void *)v20 + 144);
                        v1 = (void *)a1->f0x30_64;
                        v3 = *(ptr_u *)&local_a8[24];
                    }
                }
            }
        }
    }
L_b39:
    v49 = (struct s_141c98200_0 *)sub_144f124c0(v1, 0);
    if (as_f32((uint32_t)a2) >= 0.0f) {
        if (v5 != 0) {
            sub_1431b0bf0(v49, a2); return;
        }
        local_78 = *(uint128_t *)v2;
        local_88 = *(uint128_t *)v3;
        sub_141c98200(v49, a2, a4, &local_88, &local_78);
    }
    return;
}
