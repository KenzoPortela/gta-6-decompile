#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1448158e0.h"
#include "americas/src/sub_story/game/audio/audio_14000d780.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140194af0.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6d50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/system/system_14037f560.h"
#include "americas/src/sub_story/game/vfx/vfx_1407c4390.h"
#include "americas/src/sub_story/game/animation/animation_140d1a6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4aa0.h"
#include "americas/src/sub_story/game/animation/animation_144815330.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/animation/animation_144f99480.h"
#include "americas/src/sub_story/game/animation/animation_145b534f0.h"

void sub_1448158e0(struct s_1448158e0_0 *a1, struct s_1448158e0_1 *a2)
{
    uint32_t v1, v2, v18, v19, v29, v38, v47, v49;
    uint64_t v3, v5, v6, v8, v11, v13, v15, v16, v17, v22, v23, v24, v28, v31, v32, v33, v37, v40, v41,
        v42, v46, v50;
    void *v4, *v7, *v26, *v27, *v30, *v35, *v36, *v39, *v48;
    struct s_144d9e2f0_0 *v9;
    struct s_140014c20_0 *v10;
    struct s_1407c5210_0 *v12;
    uint8_t v14;
    struct s_145b535e0_0 *v20, *v51;
    int32_t v21, v25, v34, v43;
    struct s_1448158e0_32 *v44, *v45;
    uint8_t local_78[8];
    uint8_t local_70[24];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    a2->f0x4_32 = 0;
    v1 = a1->f0x14_32;
    if (((a1->f0x24_32 | v1) & 0x7fffffff) != 0) {
        *(ptr_u *)&local_70[16] = (void *)a1 + 40;
        *(ptr_u *)&local_70[8] = (void *)a1 + 24;
        v2 = v1 & 0x7fffffff;
        v3 = 0;
        do {
            if (v3 >= v2) {
                v4 = *(ptr_u *)&local_70[16];
                v5 = *(uint64_u *)v4;
                v6 = ((uint64_t)((uint32_t)v3 - v2) << 5) + (v5 != 1 ? (uint64_t)v4 + v5 : 0);
            } else {
                v7 = *(ptr_u *)&local_70[8];
                v8 = *(uint64_u *)v7;
                v6 = (v8 != 1 ? (uint64_t)v7 + v8 : 0) + v3 * 12;
            }
            sub_144debac0(&local_48, v6);
            v9 = (struct s_144d9e2f0_0 *)sub_144f99560(local_48);
            if (v9 == NULL) goto continue_b44;
            sub_140092750(&local_50, sub_144d9e2f0(v9, 0xe9806307));
            v10 = (struct s_140014c20_0 *)local_50;
            if ((uint8_t)sub_1401b5d90(v10) == 0) goto continue_b44;
            sub_140014c20(v10, local_78, 0);
            v11 = *(uint32_u *)local_78;
            ((void * (*)(FD_ANYARGS))sub_140092750)(&local_58, ((uint64_t (*)(FD_ANYARGS))sub_144d9e2f0)(v9, 0x67d26872, 0), 0);
            v12 = (struct s_1407c5210_0 *)local_58;
            *(uint64_u *)local_70 = 1;
            *(uint64_u *)local_78 = 0;
            sub_1407c5210(v12, local_78);
            v13 = (uint64_t)*(uint32_u *)&local_78[4] & 0x7fffffff;
            if (v13 == 0) {
                v14 = 0;
            } else {
                v15 = *(uint64_u *)local_70;
                v16 = v15 == 1 ? 0 : v15 + (uint64_t)local_70;
                v17 = 0;
                v14 = 0;
                do {
                    v18 = *(uint32_u *)(v16 + (v17 << 2));
                    if (v18 == 0xbb05c824) {
                        v14 = v14 | 4;
                    } else if (v18 == 0xd58e680e) {
                        v14 = v14 | 2;
                    } else if (v18 == 0x4a529432) {
                        v14 = v14 | 1;
                    }
                    v17 = v17 + 1;
                } while (v13 != v17);
            }
            v19 = a2->f0x4_32;
            v20 = (struct s_145b535e0_0 *)a2->f0x8_64;
            a2->f0x4_32 = v19 + 1;
            *(uint64_u *)((void *)v20 + ((uint64_t)v19 << 3)) = ((uint64_t)v14 << 32) | v11;
            v21 = *(uint32_u *)&local_78[4];
            *(uint32_u *)&local_78[4] = (uint32_t)v21 & 0x80000000;
            if (v21 < 0) {
                sub_1402a6d50(local_70, 0);
            } else {
                v22 = *(uint64_u *)local_70;
                v23 = v22 + (uint64_t)local_70;
                if (((v23 == 0) | (v22 == 1)) == 0) {
                    v24 = *(uint64_u *)&g_149e4ff18;
                    if (((v24 <= v23) & (v24 != 0) & (v24 + 0x1000000 > v23)) == 0) {
                        sub_144d9c130(v23);
                    } else {
                        v25 = *(uint32_u *)&g_149e4ff10;
                        if (v25 != 0) {
                            v26 = *(ptr_u *)&g_149e4ff08;
                            v27 = v26;
                            v28 = ((uint64_t)(uint32_t)v25 << 3) + ((uint64_t)(uint32_t)v25 << 4);
                            for (;;) {
                                if (*(uint64_u *)v27 == v23) {
                                    *(uint8_t *)(v27 + 16) = 0;
                                    break;
                                }
                                if (v28 == 24) break;
                                v27 = v27 + 24;
                                v28 = v28 - 24;
                            }
                            if (v25 >= 1) {
                                v29 = v25 - 1;
                                v30 = v26 + (uint64_t)v29 * 24;
                                if (*(uint64_u *)v30 == v23) {
                                    *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(v30 + 8);
                                    *(uint32_u *)&g_149e4ff10 = v29;
                                }
                            }
                        }
                    }
                }
                sub_140194af0(local_70);
            }
            *(uint64_u *)local_78 = 0;
            v31 = *(uint64_u *)local_70;
            v32 = v31 + (uint64_t)local_70;
            if (((v32 == 0) | (v31 == 1)) == 0) {
                v33 = *(uint64_u *)&g_149e4ff18;
                if (((v33 <= v32) & (v33 != 0) & (v33 + 0x1000000 > v32)) == 0) {
                    sub_144d9c130(v32);
                } else {
                    v34 = *(uint32_u *)&g_149e4ff10;
                    if (v34 != 0) {
                        v35 = *(ptr_u *)&g_149e4ff08;
                        v36 = v35;
                        v37 = ((uint64_t)(uint32_t)v34 << 3) + ((uint64_t)(uint32_t)v34 << 4);
                        for (;;) {
                            if (*(uint64_u *)v36 == v32) {
                                *(uint8_t *)(v36 + 16) = 0;
                                break;
                            }
                            if (v37 == 24) break;
                            v36 = v36 + 24;
                            v37 = v37 - 24;
                        }
                        if (v34 >= 1) {
                            v38 = v34 - 1;
                            v39 = v35 + (uint64_t)v38 * 24;
                            if (*(uint64_u *)v39 == v32) {
                                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(v39 + 8);
                                *(uint32_u *)&g_149e4ff10 = v38;
                            }
                        }
                    }
                }
            }
            sub_140194af0(local_70);
            *(uint32_u *)local_78 = 0;
            v40 = *(uint64_u *)local_70;
            v41 = v40 + (uint64_t)local_70;
            if (((v41 == 0) | (v40 == 1)) != 0) goto continue_b44;
            v42 = *(uint64_u *)&g_149e4ff18;
            if (((v42 <= v41) & (v42 != 0) & (v42 + 0x1000000 > v41)) == 0) {
                sub_144d9c130(v41);
            } else {
                v43 = *(uint32_u *)&g_149e4ff10;
                if (v43 == 0) goto continue_b44;
                v44 = *(ptr_u *)&g_149e4ff08;
                v45 = v44;
                v46 = ((uint64_t)(uint32_t)v43 << 3) + ((uint64_t)(uint32_t)v43 << 4);
                for (;;) {
                    if (v45->f0x0_64 == v41) {
                        v45->f0x10_8 = 0;
                        break;
                    }
                    if (v46 == 24) break;
                    v45 = (void *)v45 + 24;
                    v46 = v46 - 24;
                }
                if (v43 < 1) goto continue_b44;
                v47 = v43 - 1;
                v48 = (void *)v44 + (uint64_t)v47 * 24;
                if (*(uint64_u *)v48 == v41) {
                    *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(v48 + 8);
                    *(uint32_u *)&g_149e4ff10 = v47;
                }
            }
        continue_b44:
            v3 = v3 + 1;
            v49 = a1->f0x14_32 & 0x7fffffff;
            v2 = v49;
        } while (v3 < (a1->f0x24_32 & 0x7fffffff) + v2);
        v50 = a2->f0x4_32;
    } else {
        v50 = 0;
    }
    v51 = (struct s_145b535e0_0 *)a2->f0x8_64;
    sub_145b535e0(v51, (void *)v51 + (v50 << 3), v50);
    return;
}
