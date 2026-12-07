#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141b39de0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a96670.h"
#include "americas/src/sub_story/game/audio/audio_140be9070.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/animation/animation_1418fe0e0.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/physics/physics_14300d4e0.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/streaming/streaming_1451d0d80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141b39de0(struct s_141b39de0_0 *a1, struct s_141b39de0_1 *a2, uint8_t a3, void *a4, uint8_t a5, uint8_t a6)
{
    uint16_t v1, v54, v56;
    void *v2, *v11, *v12, *v36, *v51, *v52, *v62, *v63;
    uint64_t v3, v4, v5, v20, v23, v25, v53, v55;
    uint32_t v6, v8, v9, v10, v13, v16, v17, v22, v26, v27, v29, v30, v31, v33, v37, v38, v39, v41, v42,
        v43, v45, v46, v48, v49, v50, v57, v59, v60, v61;
    struct s_141b39de0_33 *v7;
    struct s_1451d0d80_0 *v14;
    struct s_141b39de0_34 *v15;
    uint8_t v18, v19;
    struct s_141b39de0_36 *v21;
    struct s_141b39de0_37 *v24;
    struct s_141b39de0_38 *v28;
    struct s_141b39de0_39 *v32;
    struct s_141b39de0_41 *v34;
    int64_t v35;
    struct s_141b39de0_47 *v40;
    struct s_141b39de0_49 *v44;
    struct s_141b39de0_52 *v47;
    struct s_141b39de0_53 *v58;
    uint8_t local_168[60];
    uint8_t local_12c[28];
    uint32_t local_10c;
    uint8_t local_108[56];
    uint8_t local_d0[60];
    uint8_t local_94[12];
    uint8_t local_88[48];

    *(uint64_u *)&local_d0[52] = 3;
    *(ptr_u *)&local_12c[12] = a4;
    *(uint8_t *)&local_168[47] = a3;
    v1 = a1->f0x18_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (uint32_t)v1 << 2;
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    *(uint32_u *)&local_168[56] = 0;
    *(ptr_u *)&local_168[48] = a1;
    *(ptr_u *)&local_12c[20] = v2;
    *(ptr_u *)&local_108[48] = a2;
    *(uint64_u *)&local_12c[4] = v4 + 5120;
    v5 = 0;
    do {
        v6 = *(uint32_u *)(v2 + v5);
        if (v6 == 0x1ffff) goto continue_b34;
        v7 = *(ptr_u *)&g_14ab83d70;
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((v6 ^ v9) > 0x1ffff) goto continue_b34;
        v10 = v7->f0x30_32;
        if ((v9 & v10) != v10) goto continue_b34;
        v11 = (void *)v7->f0x0_64;
        if (v11 == NULL) goto continue_b34;
        v12 = v11 + v8 * v7->f0x8_32;
        v13 = *(uint32_u *)(v12 + 348);
        if (v13 == 0x1ffff) {
            v14 = NULL;
        } else {
            v15 = *(ptr_u *)&g_14abbe2e8;
            v16 = v13 & 0x1ffff;
            v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
            if ((~v17 & v15->f0x30_32) != 0) {
                v14 = NULL;
            } else if ((v17 & 0x7fe0000) != (v13 & 0xfffe0000)) {
                v14 = NULL;
            } else {
                v14 = (struct s_1451d0d80_0 *)(v16 * v15->f0x8_32 + v15->f0x0_64);
            }
        }
        sub_140a96670(v12, &local_10c);
        sub_14300d4e0(local_12c, local_10c);
        if (sub_1451d0d80(v14, 1) != 0) {
            sub_144f3ef00(local_88, a2);
            sub_1400b2e00(local_88, local_d0, *(uint32_u *)local_12c, 1, 0);
            *(uint32_u *)&local_d0[28] = 32;
            *(uint128_t *)local_108 = *(uint128_u *)local_d0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v18 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint64_u *)&local_108[16] = *(uint64_u *)&local_d0[16];
                if (v18 != 0) {
                    *(uint32_u *)&local_108[24] = *(uint32_u *)&local_d0[24];
                } else {
                    sub_1455db994();
                    v19 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint32_u *)&local_108[24] = *(uint32_u *)&local_d0[24];
                    if (v19 == 0) {
                        sub_1455db994();
                    }
                }
            } else {
                *(uint64_u *)&local_108[16] = *(uint64_u *)&local_d0[16];
                *(uint32_u *)&local_108[24] = *(uint32_u *)&local_d0[24];
            }
            *(uint32_u *)&local_108[28] = 32;
            v20 = *(uint64_u *)&local_d0[32];
            *(uint32_u *)&local_108[40] = *(uint32_u *)&local_d0[40];
            *(uint64_u *)&local_108[32] = v20;
            v21 = (struct s_141b39de0_36 *)sub_144f3f090(local_108);
            if (v21->f0x0_64 != 0) {
                v22 = v21->f0x8_32;
                v23 = (uint64_t)v22 & 0x1ffff;
                if (v23 != 0x1ffff) {
                    v24 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3));
                    if (v24 == NULL) {
                        v25 = 0;
                    } else {
                        v26 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
                        v27 = v24->f0x30_32;
                        v25 = (((v22 >> 22) ^ ((v26 >> 17) & 0x3ff)) | ((v26 & v27) ^ v27)) != 0 ? 0 : v24->f0x8_32 * (uint32_t)v23 + v24->f0x0_64;
                    }
                } else {
                    v25 = 0;
                }
                if (v25 == (uint64_t)v14) {
                    a1 = *(ptr_u *)&local_168[48];
                    v2 = *(ptr_u *)&local_12c[20];
                    goto continue_b34;
                }
            }
        }
        v28 = *(ptr_u *)&g_14abb6918;
        v29 = (uint32_t)(((uint64_t)a2 - v28->f0x0_64) / v28->f0x8_32) & 0x1ffff;
        v30 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2)) & 0xfffe0000;
        if (v14 == NULL) {
            v31 = 0x1ffff;
        } else {
            v32 = *(ptr_u *)&g_14abbe2e8;
            v33 = (uint32_t)(((uint64_t)v14 - v32->f0x0_64) / v32->f0x8_32) & 0x1ffff;
            v31 = (*(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2)) & 0xfffe0000) | v33;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v34 = *(ptr_u *)*(uint64_u *)&local_12c[4];
        if (v34 == NULL) {
            v35 = 4;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                ((void (*)(FD_ANYARGS))sub_1455db994)(4);
                v34 = *(ptr_u *)*(uint64_u *)&local_12c[4];
            }
            if (v34->f0x88_64 == 0) {
                v35 = 4;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v35 = (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5153) & 1) == 0 ? (uint32_t)17 : 4;
            }
        }
        *(ptr_u *)local_108 = local_d0;
        *(ptr_u *)&local_108[8] = (void *)sub_14306f840;
        *(ptr_u *)&local_108[16] = (void *)sub_14236c450;
        *(ptr_u *)&local_108[24] = (void *)sub_140004380;
        *(uint32_u *)local_d0 = v30 | v29;
        *(uint32_u *)&local_d0[4] = v31;
        sub_1402e5b80(v35, local_108);
        v36 = v12 + 524;
        *(uint8_t *)v36 = *(uint8_t *)v36 | 1;
        v37 = *(uint32_u *)local_12c;
        if (((v37 != 0) & a5) != 1) {
            a2 = *(ptr_u *)&local_108[48];
            a1 = *(ptr_u *)&local_168[48];
        } else {
            v38 = *(uint32_u *)&local_168[56];
            *(uint32_u *)&local_168[56] = v38 + 1;
            *(uint32_u *)(local_168 + ((uint64_t)v38 << 2) + 212) = v37;
            a2 = *(ptr_u *)&local_108[48];
            a1 = *(ptr_u *)&local_168[48];
        }
        v2 = *(ptr_u *)&local_12c[20];
    continue_b34:
        v5 = v5 + 4;
    } while (v3 != v5);
    v39 = *(uint32_u *)&local_168[56];
    if ((a5 & (v39 != 0)) != 0) {
        v40 = *(ptr_u *)&g_14abb6918;
        v41 = (uint32_t)(((uint64_t)a2 - v40->f0x0_64) / v40->f0x8_32) & 0x1ffff;
        v42 = *(uint32_u *)(v40->f0x28_64 + ((uint64_t)v41 << 2)) & 0xfffe0000;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v43 = v42 | v41;
        v44 = *(ptr_u *)*(uint64_u *)&local_12c[4];
        if (v44 == NULL) {
            v45 = 4;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v44 = *(ptr_u *)*(uint64_u *)&local_12c[4];
            }
            if (v44->f0x88_64 == 0) {
                v45 = 4;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v45 = (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5153) & 1) == 0 ? (uint32_t)17 : 4;
            }
        }
        *(uint32_u *)local_d0 = v43;
        *(uint32_u *)&local_d0[4] = v39 > 3 ? v39 : 3;
        memcpy(&local_d0[12], local_94, (uint64_t)v39 << 2);
        *(uint32_u *)&local_d0[8] = v39;
        *(ptr_u *)local_108 = local_d0;
        *(ptr_u *)&local_108[8] = (void *)sub_14306f8f0;
        *(ptr_u *)&local_108[16] = (void *)sub_14306fa00;
        *(ptr_u *)&local_108[24] = (void *)sub_14306fa50;
        sub_1402e5b80(v45, local_108);
        a1 = *(ptr_u *)&local_168[48];
    }
    if (a1->f0x18_16 == 0) {
        return;
    }
    v46 = *(uint32_u *)a1->f0x10_64;
    if (v46 != 0x1ffff) {
        v47 = *(ptr_u *)&g_14ab83d70;
        v48 = v46 & 0x1ffff;
        v49 = *(uint32_u *)(v47->f0x28_64 + ((uint64_t)v48 << 2));
        if ((v46 ^ v49) <= 0x1ffff) {
            v50 = v47->f0x30_32;
            if ((v49 & v50) == v50) {
                v51 = (void *)v47->f0x0_64;
                if (v51 != NULL) {
                    v52 = v51 + v48 * v47->f0x8_32;
                    sub_14306fa60(v52, a2, (*(uint8_t *)v52 & 2) == 0, *(uint8_t *)&local_168[47], a6);
                    if ((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0) {
                        *(uint128_u *)&local_108[20] = 0;
                        *(uint128_u *)&local_108[8] = 0;
                        *(uint64_u *)&local_108[36] = 0xffffffff;
                        *(ptr_u *)local_108 = v52;
                        sub_140a96670(v52, local_d0);
                        *(uint32_u *)&local_108[20] = *(uint32_u *)local_d0;
                        sub_1424ba3d0(a2, local_108);
                    }
                    if (*(uint64_u *)&local_12c[12] != 0) {
                        sub_1418fe5d0(*(uint64_u *)&local_12c[12], 2 - (uint32_t)((*(uint8_t *)v52 & 2) == 0));
                        a1 = *(ptr_u *)&local_168[48];
                    } else {
                        v53 = sub_140d6b730(a2->f0x9c_32, 0, 0);
                        a1 = *(ptr_u *)&local_168[48];
                        *(uint64_u *)&local_12c[12] = v53;
                        if (v53 != 0) {
                            sub_1418fe5d0(*(uint64_u *)&local_12c[12], 2 - (uint32_t)((*(uint8_t *)v52 & 2) == 0));
                            a1 = *(ptr_u *)&local_168[48];
                        }
                    }
                }
            }
        }
    }
    v54 = a1->f0x18_16;
    if (v54 < 2) {
        return;
    }
    v55 = 1;
    v56 = v54;
    do {
        v57 = *(uint32_u *)(a1->f0x10_64 + (v55 << 2));
        if (v57 == 0x1ffff) goto continue_b69;
        v58 = *(ptr_u *)&g_14ab83d70;
        v59 = v57 & 0x1ffff;
        v60 = *(uint32_u *)(v58->f0x28_64 + ((uint64_t)v59 << 2));
        if ((v57 ^ v60) > 0x1ffff) goto continue_b69;
        v61 = v58->f0x30_32;
        if ((v60 & v61) != v61) goto continue_b69;
        v62 = (void *)v58->f0x0_64;
        if (v62 == NULL) goto continue_b69;
        v63 = v62 + v59 * v58->f0x8_32;
        sub_14306fa60(v63, a2, (*(uint8_t *)v63 & 2) == 0, *(uint8_t *)&local_168[47], a6);
        if ((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0) {
            *(uint128_u *)&local_108[20] = 0;
            *(uint128_u *)&local_108[8] = 0;
            *(uint64_u *)&local_108[36] = 0xffffffff;
            *(ptr_u *)local_108 = v63;
            sub_140a96670(v63, local_d0);
            *(uint32_u *)&local_108[20] = *(uint32_u *)local_d0;
            sub_1424ba3d0(a2, local_108);
        }
        a1 = *(ptr_u *)&local_168[48];
        v56 = a1->f0x18_16;
    continue_b69:
        v55 = v55 + 1;
    } while (v55 < v56);
    return;
}
