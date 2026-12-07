#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142912ef0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/system/system_14011cb40.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d83c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd6450.h"

void sub_142912ef0(void)
{
    uint64_t rbp;
    struct s_142912ef0_32 *v1;
    uint64_t v2, v3, v8, v10, v12, v14, v23, v24;
    void *v4, *v6, *v7, *v9, *v17, *v29, *v31, *v33, *v34, *v36, *v39, *v41;
    uint32_t v5, v11, v13, v16, v18, v20, v21, v22, v25, v26, v27, v28, v30, v32, v35, v37, v38, v40,
        v42, v43;
    struct s_142912ef0_33 *v15, *v19;
    uint32_t local_44;

    if (*(uint32_u *)&g_147b98dec == 0) {
        v1 = *(ptr_u *)&g_147b98df0;
    } else {
        v2 = 0;
        do {
            v3 = *(uint64_u *)&g_147b98df0 + v2 * 40;
            v4 = (void *)(v3 + 24);
            v5 = *(uint32_u *)v4;
            v6 = (void *)(v3 + 32);
            v7 = *(ptr_u *)v6;
            if (v5 == 0) {
                v8 = 0;
            } else {
                v9 = v7;
                v8 = 0;
                while (*(uint32_u *)v9 == 0) {
                    v8 = v8 + 1;
                    if (v5 == v8) goto L_b8;
                    v9 = v9 + 24;
                }
            }
            if ((uint32_t)v8 != v5) {
                v10 = v5;
                for (;;) {
                    if ((uint32_t)v10 != 0) {
                        v11 = *(uint32_u *)(v7 + (uint64_t)(uint32_t)v8 * 24);
                        if (v11 != 0) {
                            v12 = *(uint64_u *)v6;
                            v13 = v10 - 1;
                            v14 = v11 & v13;
                            local_44 = v13;
                            v15 = (struct s_142912ef0_33 *)(v12 + v14 * 24);
                            v16 = v15->f0x0_32;
                            rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v16 != 0);
                            if (v16 != 0 && v16 != v11) {
                                v17 = (void *)(v12 + 24);
                                do {
                                    v14 = ((uint32_t)(((uint64_t)v17 + v14 * 24 - v12) >> 3) * 0xaaaaaaab) & v13;
                                    v15 = (struct s_142912ef0_33 *)(v12 + v14 * 24);
                                    v18 = v15->f0x0_32;
                                    rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v18 != 0);
                                } while (v18 != 0 && v18 != v11);
                            }
                            if ((uint8_t)rbp != 0) {
                                v19 = (struct s_142912ef0_33 *)(v12 + (uint64_t)(((uint32_t)(((uint64_t)v15 - v12 + 24) >> 3) * 0xaaaaaaab) & v13) * 24);
                                v20 = v19->f0x0_32;
                                if (v20 != 0) {
                                    v21 = v20;
                                    do {
                                        v22 = v10 - 1;
                                        v23 = (uint32_t)v10;
                                        v24 = v12 + (uint64_t)(v21 & v22) * 24;
                                        v25 = (uint32_t)(((uint64_t)v15 + ((uint64_t)v15 < v24 ? v23 : 0) * 24 - v24) >> 3) * 0xaaaaaaab;
                                        if (v25 >= (uint32_t)(((uint64_t)v19 + ((uint64_t)v19 >= v24 ? 0 : v23) * 24 - v24) >> 3) * 0xaaaaaaab) {
                                            v26 = v22;
                                        } else {
                                            v15->f0x10_64 = v19->f0x10_64;
                                            *(uint128_u *)v15 = *(uint128_u *)v19;
                                            v27 = *(uint32_u *)v4;
                                            v12 = *(uint64_u *)v6;
                                            v26 = v27 - 1;
                                            v10 = v27;
                                            v15 = v19;
                                        }
                                        v19 = (struct s_142912ef0_33 *)(v12 + (uint64_t)(((uint32_t)(((uint64_t)v19 - v12 + 24) >> 3) * 0xaaaaaaab) & v26) * 24);
                                        v28 = v19->f0x0_32;
                                        v21 = v28;
                                    } while (v21 != 0);
                                    rbp = v25;
                                }
                                v15->f0x0_32 = 0;
                                v29 = (void *)(v3 + 28);
                                *(uint32_u *)v29 = *(uint32_u *)v29 - 1;
                            }
                        }
                    }
                    sub_145cd6450((uint32_t)v2);
                    for (;;) {
                        v30 = (uint32_t)v8 + 1;
                        if (v30 >= v5) {
                            if (v30 == v5) goto L_b8;
                            v8 = v30;
                        } else {
                            if (*(uint32_u *)(v7 + (uint64_t)v30 * 24) != 0) break;
                            v8 = v30;
                        }
                    }
                    v10 = *(uint32_u *)v4;
                    v8 = v30;
                }
            }
        L_b8:
            v31 = *(ptr_u *)(v3 + 8);
            if (v31 != NULL) {
                sub_144fefc30(v31);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v31, 4);
            }
            v32 = *(uint32_u *)&g_147b98dec;
            v2 = v2 + 1;
        } while (v2 < v32);
        v1 = *(ptr_u *)&g_147b98df0;
        if (v32 != 0) {
            v33 = (void *)v1 + (uint64_t)v32 * 40;
            do {
                v34 = (void *)v1->f0x20_64;
                v35 = v1->f0x1c_32;
                v36 = v34;
                v37 = v35;
                while (v37 != 0) {
                    if (*(uint32_u *)v36 != 0) {
                        v38 = v37 - 1;
                        *(uint32_u *)v36 = 0;
                        v1->f0x1c_32 = v38;
                        v37 = v38;
                    }
                    v36 = v36 + 24;
                }
                if (v34 != NULL) {
                    sub_144d9c130(v34);
                }
                v1->f0x18_32 = 0;
                v1->f0x20_64 = 0;
                v1 = (void *)v1 + 40;
            } while (v1 != v33);
            v1 = *(ptr_u *)&g_147b98df0;
        }
    }
    *(uint32_u *)&g_147b98dec = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147b98df0 = 0;
    *(uint32_u *)&g_147b98de8 = 0;
    v39 = *(ptr_u *)&g_147b98e00;
    v40 = *(uint32_u *)&g_147b98dfc;
    v41 = v39;
    v42 = v40;
    while (v42 != 0) {
        if (*(uint64_u *)v41 != 0) {
            v43 = v42 - 1;
            *(uint64_u *)v41 = 0;
            *(uint32_u *)&g_147b98dfc = v43;
            v42 = v43;
        }
        v41 = v41 + 16;
    }
    if (*(uint32_u *)&g_147b98df8 != 0) {
        if (v39 != NULL) {
            sub_144d9c130(v39);
        }
        *(uint64_u *)&g_147b98e00 = 0;
        *(uint32_u *)&g_147b98df8 = 0;
    }
    return;
}
