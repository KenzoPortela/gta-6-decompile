#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ca1050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_1402e3aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/physics/physics_140c11710.h"
#include "americas/src/sub_story/game/scene/scene_142966e50.h"
#include "americas/src/sub_story/game/peds/peds_14399a510.h"
#include "americas/src/sub_story/game/peds/peds_144ca1770.h"
#include "americas/src/sub_story/game/peds/peds_144ca17b0.h"
#include "americas/src/sub_story/game/network/network_144ca17d0.h"
#include "americas/src/sub_story/game/network/network_144ca1970.h"
#include "americas/src/sub_story/game/network/network_144ca19b0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/scene/scene_144fb28c0.h"
#include "americas/src/sub_story/game/peds/peds_14501ba60.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"

void sub_144ca1050(struct s_144ca1050_0 *a1)
{
    struct s_140240750_0 *v1;
    uint64_t v2, v6, v7, v8;
    uint16_t v3;
    uint8_t v4, v13;
    void *v5;
    uint32_t v9, v10, v11, v12;
    uint64_t local_38;

    sub_1453588a0(a1->f0x48_64, &local_38);
    v1 = (struct s_140240750_0 *)local_38;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144ca1140(a1, v1);
    v3 = a1->f0xb0_16;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = (void *)a1->f0xa8_64;
        v6 = (uint64_t)((uint32_t)v3 << 4) * 3;
        v7 = 0;
        v4 = 0;
        do {
            v8 = (uint64_t)v5 + v7 + 40;
            v9 = *(uint32_u *)v8;
            v10 = (v9 >> 8) & 1;
            v11 = v10 == 0 ? v9 : v9 & 0xfffffef7;
            v12 = v11 & 0x90;
            v13 = (v12 == 144) | (uint8_t)v10;
            v4 = v13 != 0 ? 1 : (uint32_t)v4;
            if (v13 == 1) {
                *(uint32_u *)v8 = v12 != 144 ? v11 : v11 & 0xffffff5f;
            }
            v7 = v7 + 48;
        } while (v6 != v7);
    }
    a1->f0xd8_8 = a1->f0xd8_8 | (v4 & 1);
    a1->f0x9c_32 = (uint8_t)v2 != 0 ? ((uint32_t)v4 & 1) ^ 3 : 2;
    return;
}

int32_t sub_144ca1140(struct s_144ca1140_0 *a1, struct s_140240750_0 *a2)
{
    uint64_t r13;
    uint16_t v1;
    uint64_t v2, v3, v5, v9, v19, v22, v24, v26, v53, v55, v58, v59, v60, v61;
    uint8_t v4, v41, v47;
    struct s_144ca1140_3 *v6, *v30, *v64;
    uint32_t v7, v11, v12, v13, v15, v16, v17, v18, v27, v28, v29, v31, v33, v34, v35, v36, v37, v38,
        v44, v45, v46, v48, v51, v52, v62, v63, v65, v67;
    struct s_144ca1140_32 *v8;
    struct s_144ca1140_33 *v10;
    struct s_144ca1140_34 *v14;
    void *v20, *v21, *v25, *v40, *v54, *v56;
    struct s_144ca1140_35 *v23;
    struct s_144ca1140_36 *v32;
    struct s_144ca1140_37 *v39;
    struct s_1407e3090_0 *v42;
    struct s_144ca1140_38 *v43;
    struct s_140651480_0 *v49;
    struct s_144ca1140_39 *v50;
    struct s_144ca1140_40 *v57;
    struct s_144ca1140_41 *v66;
    uint8_t local_9d;
    uint32_t local_9c;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[32];
    uint8_t local_50[16];

    v1 = a1->f0xb0_16;
    if (v1 == 0) {
        v2 = (r13 & 0xffffffffffffff00) | 1;
    } else {
        local_78 = 0;
        local_80 = (uint64_t)a2;
        v3 = (uint64_t)((uint32_t)((uint64_t)v1 * 3) << 4) - 40;
        v4 = 1;
        v5 = (r13 & 0xffffffffffffff00) | 1;
        do {
            v6 = (struct s_144ca1140_3 *)(a1->f0xa8_64 + v3);
            v7 = v6->f0x0_32;
            if (v7 == 0) goto continue_b50;
            sub_140240750(a2, local_70, v7, 1, 0);
            v8 = *(ptr_u *)local_70;
            if (v8 == NULL) goto continue_b50;
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v8, 6))(v8)   != 2) goto continue_b50;
            v9 = sub_14023f610(v8, a1, 0);
            if ((uint32_t)v9 == 0) {
                v10 = (struct s_144ca1140_33 *)sub_144eae890(v8->f0x110_32);
                if (v10 == NULL) {
                    v2 = 0;
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
                v11 = v6->f0x20_32;
                if (((uint8_t)v11 & 8) != 0) {
                    v12 = v11;
                } else {
                    local_9d = v4;
                    v13 = v10->f0x9c_32;
                    if ((uint8_t)sub_144fb28c0(v13) == 0) {
                        v14 = (struct s_144ca1140_34 *)sub_140651480(*(uint64_u *)&g_14ab56e30, v10, 0x20009, 0, 1, 5);
                        if (v14 == NULL) {
                            v15 = v6->f0x20_32;
                            v16 = 256;
                            v17 = v15 | v16;
                            v18 = 0x1ffff;
                        } else {
                            v19 = v14->f0x70_64;
                            local_9c = v5;
                            v20 = (void *)(((uint64_t)v14 + 31) & 0xfffffffffffffff0);
                            if (v19 != 0) {
                                ((fn_t)v19)(v20);
                            }
                            if (v20 != NULL) {
                                *(ptr_u *)v20 = v6;
                                *(ptr_u *)(v20 + 8) = v10;
                            }
                            v14->f0x60_64 = (uint64_t)sub_144ca1770;
                            v14->f0x68_64 = (uint64_t)sub_1408d04c0;
                            v21 = (void *)(((uint64_t)v14 + 135) & 0xfffffffffffffff0);
                            v14->f0x70_64 = (uint64_t)sub_140004380;
                            v22 = v10->f0x30_8;
                            v23 = *(ptr_u *)(g_14abbe7c0 + (v22 << 3));
                            v24 = v23->f0x8_32;
                            v25 = (void *)v23->f0x28_64;
                            v26 = v14->f0xb8_64;
                            v27 = (uint32_t)(((uint64_t)v10 - v23->f0x0_64) / v24) & 0x1ffff;
                            v28 = *(uint32_u *)(v25 + ((uint64_t)v27 << 2));
                            if (v26 == 0) {
                                v29 = v28;
                                v30 = v6;
                            } else {
                                local_84 = v28;
                                local_90 = (uint64_t)v6;
                                local_98 = v22;
                                ((fn_t)v26)(v21, v25, v24, v6);
                                v22 = local_98;
                                v29 = local_84;
                                v30 = (struct s_144ca1140_3 *)local_90;
                            }
                            if (v21 == NULL) {
                            } else {
                                *(ptr_u *)v21 = v30;
                                v31 = v27 | (((uint32_t)v22 & 0x1f) << 17) | ((v29 << 5) & 0xffc00000);
                                *(uint32_u *)(v21 + 8) = v31;
                            }
                            v14->f0xa8_64 = (uint64_t)sub_144ca17b0;
                            v14->f0xb0_64 = (uint64_t)sub_1408d04c0;
                            v14->f0xb8_64 = (uint64_t)sub_140004380;
                            v32 = *(ptr_u *)&g_14ab5cff8;
                            v33 = (uint32_t)(((uint64_t)v14 - v32->f0x0_64) / v32->f0x8_32) & 0x1ffff;
                            v17 = v6->f0x20_32;
                            v18 = (*(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2)) & 0xfffe0000) | v33;
                            v5 = local_9c;
                        }
                    } else {
                        sub_14399a510(sub_144dd30d0(v13));
                        v34 = v6->f0x20_32;
                        v35 = 512;
                        v17 = v34 | v35;
                        v18 = 0x1ffff;
                    }
                    v4 = local_9d;
                    v6->f0x4_32 = v18;
                    v36 = v17 | 8;
                    v6->f0x20_32 = v36;
                    if ((v17 >> 10) & 1) {
                        v12 = v36;
                    } else {
                        sub_14065de60(v8, a1);
                        v37 = v6->f0x20_32 | 0x400;
                        v6->f0x20_32 = v37;
                        v12 = v37;
                    }
                }
                if ((v12 >> 9) & 1) {
                    if (((uint8_t)v12 & 1) == 0) {
                        v38 = v10->f0x9c_32;
                        local_9d = v4;
                        local_9c = v5;
                        v39 = (struct s_144ca1140_37 *)sub_144dd30d0(v38);
                        if (v39 != NULL) {
                            v40 = (void *)(v39->f0x8_64 & 0xfffffffffffffff0);
                            v41 = *(uint8_t *)(v40 + 48);
                            v4 = v41;
                            v42 = (struct s_1407e3090_0 *)sub_1453df200(v41);
                            if (v42 != NULL) {
                                v43 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v41 << 3));
                                v44 = (uint32_t)(((uint64_t)v40 - v43->f0x0_64) / v43->f0x8_32) & 0x1ffff;
                                v45 = *(uint32_u *)(v43->f0x28_64 + ((uint64_t)v44 << 2));
                                *(ptr_u *)local_50 = v6;
                                *(ptr_u *)local_70 = local_50;
                                *(ptr_u *)&local_70[8] = (void *)sub_144ca17d0;
                                *(ptr_u *)&local_70[16] = (void *)sub_1408d04c0;
                                *(ptr_u *)&local_70[24] = (void *)sub_140004380;
                                *(uint32_u *)&local_50[8] = (((uint32_t)v41 & 0x1f) << 17) | v44 | ((v45 << 5) & 0xffc00000);
                                *(uint32_u *)&local_50[12] = 0;
                                sub_1407e3090(v42, v40, 0xe41402ca, local_70);
                                v12 = v6->f0x20_32;
                            }
                        }
                        v5 = local_9c;
                        v4 = local_9d;
                        v46 = v12 | 1;
                        v6->f0x20_32 = v46;
                        v12 = v46;
                    }
                } else {
                    v5 = 0;
                }
                v47 = v4 & (uint8_t)((v12 & 2) >> 1);
                v4 = v47;
                if ((v12 & 0x30) != 16) {
                    a2 = (struct s_140240750_0 *)local_80;
                } else {
                    local_9d = v47;
                    v48 = v10->f0x9c_32;
                    if ((uint8_t)sub_14501ba60(v48) == 0) {
                        v49 = *(ptr_u *)&g_14ab56e30;
                        local_9c = v5;
                        v50 = (struct s_144ca1140_39 *)sub_140651480(v49, v10, 0x20021, 0, 1, 5);
                        if (v50 == NULL) {
                            v51 = 0x1ffff;
                            v52 = v6->f0x20_32 | 0x80;
                        } else {
                            v53 = v50->f0x70_64;
                            v54 = (void *)(((uint64_t)v50 + 31) & 0xfffffffffffffff0);
                            if (v53 != 0) {
                                ((fn_t)v53)(v54);
                            }
                            if (v54 != NULL) {
                                *(ptr_u *)v54 = v6;
                                *(ptr_u *)(v54 + 8) = v10;
                            }
                            v50->f0x60_64 = (uint64_t)sub_144ca1970;
                            v50->f0x68_64 = (uint64_t)sub_1408d04c0;
                            v50->f0x70_64 = (uint64_t)sub_140004380;
                            v55 = v10->f0x30_8;
                            v56 = (void *)(((uint64_t)v50 + 135) & 0xfffffffffffffff0);
                            v57 = *(ptr_u *)(g_14abbe7c0 + (v55 << 3));
                            v58 = (uint64_t)v10 - v57->f0x0_64;
                            v59 = v57->f0x8_32;
                            v60 = v58 % v59;
                            v61 = v50->f0xb8_64;
                            v62 = (uint32_t)(v58 / v59) & 0x1ffff;
                            v63 = *(uint32_u *)(v57->f0x28_64 + ((uint64_t)v62 << 2));
                            if (v61 == 0) {
                                v64 = v6;
                            } else {
                                local_90 = (uint64_t)v6;
                                local_98 = v55;
                                ((fn_t)v61)(v56, v60, v59, v6);
                                v55 = local_98;
                                v64 = (struct s_144ca1140_3 *)local_90;
                            }
                            if (v56 == NULL) {
                            } else {
                                *(ptr_u *)v56 = v64;
                                v65 = (v63 << 5) & 0xffc00000;
                                *(uint32_u *)(v56 + 8) = v62 | (((uint32_t)v55 & 0x1f) << 17) | v65;
                            }
                            v50->f0xa8_64 = (uint64_t)sub_144ca19b0;
                            v50->f0xb0_64 = (uint64_t)sub_1408d04c0;
                            v50->f0xb8_64 = (uint64_t)sub_140004380;
                            v66 = *(ptr_u *)&g_14ab5cff8;
                            v67 = (uint32_t)(((uint64_t)v50 - v66->f0x0_64) / v66->f0x8_32) & 0x1ffff;
                            v51 = (*(uint32_u *)(v66->f0x28_64 + ((uint64_t)v67 << 2)) & 0xfffe0000) | v67;
                            v52 = v6->f0x20_32;
                        }
                        v5 = local_9c;
                    } else {
                        sub_142966ed0(sub_144f664d0(v48));
                        v51 = 0x1ffff;
                        v52 = v6->f0x20_32 | 0x40;
                    }
                    v4 = local_9d;
                    a2 = (struct s_140240750_0 *)local_80;
                    v6->f0x4_32 = v51;
                    v6->f0x20_32 = v52 | 0x20;
                    if (!((v52 >> 10) & 1)) {
                        sub_14065de60(v8, a1);
                        v6->f0x21_8 = v6->f0x21_8 | 4;
                    }
                }
            } else {
                local_78 = (v9 & 0xffffffffffffff00) | 1;
            }
        continue_b50:
            v3 = v3 - 48;
        } while (v3 != -40);
        v2 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & v4 & ((uint8_t)local_78 ^ 1));
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
