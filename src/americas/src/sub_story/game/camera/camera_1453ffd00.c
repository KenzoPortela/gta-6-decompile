#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1453ffd00.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/stats/stats_14034efb0.h"
#include "americas/src/sub_story/game/peds/peds_14053dce0.h"
#include "americas/src/sub_story/game/peds/peds_1407c6c60.h"
#include "americas/src/sub_story/game/task/ai_140874510.h"
#include "americas/src/sub_story/game/scene/scene_140874540.h"
#include "americas/src/sub_story/game/network/network_140874560.h"
#include "americas/src/sub_story/game/frontend/frontend_140874610.h"
#include "americas/src/sub_story/game/scene/scene_140874660.h"
#include "americas/src/sub_story/game/peds/peds_1408746b0.h"
#include "americas/src/sub_story/game/scene/scene_140874720.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/task/ai_143aea690.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/peds/peds_14523b630.h"
#include "americas/src/sub_story/game/scene/scene_14537e320.h"

void sub_1453ffd00(struct s_1453ffd00_0 *a1, int32_t a2, struct s_1453ffd00_2 *a3, struct s_1453ffd00_3 *a4, uint64_t a5)
{
    struct s_1453ffd00_32 *v1;
    uint64_t v2, v4, v8, v20, v27;
    int32_t v3, v5, v6, v38;
    uint32_t v7, v12, v13, v16, v18, v21, v22, v25, v28, v31, v32, v34, v35, v36, v37;
    bool v9;
    struct s_1453ffd00_39 *v10;
    uint8_t v11, v39;
    struct s_1453ffd00_34 *v14;
    struct s_1453ffd00_35 *v15;
    void *v17, *v19, *v24, *v26, *v40, *v41;
    struct s_1453ffd00_36 *v23;
    struct s_1453ffd00_33 *v29;
    struct s_1453ffd00_37 *v30;
    struct s_1453ffd00_38 *v33;
    uint32_t local_44;

    v1 = (struct s_1453ffd00_32 *)a5;
    v2 = (uint64_t)(uint32_t)a2 * 272;
    v3 = a1->f0x1c_32;
    v4 = a1->f0x20_64 + v2 + 16;
    v5 = *(uint32_u *)((v3 > a2 ? v4 : 0) + 12);
    if (v5 > 1154642078) {
        if (v5 == 2085662019) {
            v1->f0x8_32 = v5;
            v6 = a1->f0x1c_32;
        } else if (v5 != 1154642079) {
            v6 = v3;
        } else {
            v1->f0x8_32 = v5;
            v6 = a1->f0x1c_32;
        }
    } else if (v5 == -1574384553) {
        v1->f0x8_32 = v5;
        v6 = a1->f0x1c_32;
    } else if (v5 != -2086247193) {
        v6 = v3;
    } else {
        v1->f0x8_32 = v5;
        v6 = a1->f0x1c_32;
    }
    if (v6 <= a2) {
        v7 = 0;
    } else {
        v7 = *(uint32_u *)(a1->f0x20_64 + v2 + 16);
    }
    v8 = sub_14537e320(a4->f0x8c_32, a4->f0x90_64);
    v9 = (uint8_t)v8 == 1;
    if (v9) {
        v10 = (struct s_1453ffd00_39 *)a5;
        v10->f0x8_32 = 0x3a0eb4fd;
        v10->f0x13_8 = v10->f0x13_8 | 1;
    }
    v11 = a3->f0x30_8;
    if (v11 != 3) {
        if (v11 != 4) {
            v12 = 0;
            v13 = 0;
            goto L_b24;
        }
        v14 = (struct s_1453ffd00_34 *)sub_143aea690(sub_14523b630(a3->f0x9c_32), v7);
    } else {
        v14 = (struct s_1453ffd00_34 *)sub_1408746b0(sub_1450a16e0(a3->f0x9c_32), v7);
    }
    if (v14 == NULL) {
        v12 = 0;
        v13 = 0;
    } else {
        v15 = (struct s_1453ffd00_35 *)sub_140874540(a4, v7);
        v16 = v15->f0x2bc_32;
        if (v16 != 0) {
            v17 = (void *)v15->f0x2c0_64;
            v18 = v14->f0x54_32;
            v19 = v17;
            v20 = (uint64_t)v16 << 2;
            do {
                if (*(uint32_u *)v19 != v18) goto continue_1454000f1;
                v21 = (uint32_t)(((uint64_t)v19 - (uint64_t)v17) >> 2);
                if (v16 - 1 <= v21) break;
                *(uint32_u *)(a5 + 4) = *(uint32_u *)(v17 + ((uint64_t)(v21 + 1) << 2));
                break;
            continue_1454000f1:
                v19 = v19 + 4;
                v20 = v20 - 4;
            } while (v20 != 0);
        }
        v22 = v15->f0x2ac_32;
        v23 = (struct s_1453ffd00_36 *)a5;
        if (v22 != 0) {
            v24 = (void *)v15->f0x2b0_64;
            v25 = v14->f0x54_32;
            v26 = v24;
            v27 = (uint64_t)v22 << 2;
            do {
                if (*(uint32_u *)v26 != v25) goto continue_1453ffe1f;
                v28 = (uint32_t)(((uint64_t)v26 - (uint64_t)v24) >> 2);
                if (v22 - 1 <= v28) break;
                v23->f0x0_32 = *(uint32_u *)(v24 + ((uint64_t)(v28 + 1) << 2));
                break;
            continue_1453ffe1f:
                v26 = v26 + 4;
                v27 = v27 - 4;
            } while (v27 != 0);
        }
        if (v23->f0x4_32 == 0) {
            sub_140874560(&local_44, (uint8_t)v8, v14->f0x50_32, 0x86a7e2f6);
            v23->f0x4_32 = local_44;
        }
        if (v23->f0x0_32 == 0) {
            sub_140874560(&local_44, (uint8_t)v8, v14->f0x50_32, 0x3938f375);
            v23->f0x0_32 = local_44;
        }
        sub_140874560(&local_44, (uint8_t)v8, v14->f0x50_32, 0x2f9afe84);
        v12 = local_44;
        sub_140874560(&local_44, (uint8_t)v8, v14->f0x50_32, 0xfb1d65c5);
        v13 = local_44;
        if (v23->f0xc_32 != 0) {
            v4 = __clobbered_r8;
        } else {
            sub_140874720(&local_44, (uint8_t)v8, v14->f0x50_32, v14->f0x3c_32, 0xad17d668);
            v23->f0xc_32 = local_44;
            v4 = __clobbered_r8;
        }
    }
L_b24:
    v29 = (struct s_1453ffd00_33 *)a1->f0x20_64;
    v30 = *(ptr_u *)((void *)v29 + v2 + 88);
    if (v30 == NULL) {
        v29 = (struct s_1453ffd00_33 *)a5;
        v31 = v29->f0x0_32;
        v32 = v29->f0x4_32;
    } else {
        v33 = (struct s_1453ffd00_38 *)a5;
        v34 = v33->f0x4_32;
        if (v34 != 0) {
            v32 = v34;
        } else {
            v29 = (struct s_1453ffd00_33 *)sub_140874510(v30->f0x1c_16, 0x86a7e2f6);
            if (v29 == NULL) {
                v33 = (struct s_1453ffd00_38 *)a5;
                v4 = __clobbered_r8;
                v32 = 0;
            } else {
                v33 = (struct s_1453ffd00_38 *)a5;
                if (v29->f0x4_32 == 0) {
                    v4 = __clobbered_r8;
                    v32 = 0;
                } else {
                    v29 = (struct s_1453ffd00_33 *)v29->f0x8_64;
                    v35 = v29->f0x0_32;
                    v33->f0x4_32 = v35;
                    v4 = __clobbered_r8;
                    v32 = v35;
                }
            }
        }
        v36 = v33->f0x0_32;
        if (v36 == 0) {
            v29 = (struct s_1453ffd00_33 *)sub_140874510(v30->f0x1c_16, 0x3938f375);
            if (v29 == NULL || v29->f0x4_32 == 0) {
                v4 = __clobbered_r8;
                v31 = 0;
            } else {
                v29 = (struct s_1453ffd00_33 *)v29->f0x8_64;
                v37 = v29->f0x0_32;
                *(uint32_u *)a5 = v37;
                v4 = __clobbered_r8;
                v31 = v37;
            }
        } else {
            v31 = v36;
        }
        if (v12 == 0) {
            v29 = (struct s_1453ffd00_33 *)sub_140874510(v30->f0x1c_16, 0x2f9afe84);
            if (v29 != NULL && v29->f0x4_32 != 0) {
                v29 = (struct s_1453ffd00_33 *)v29->f0x8_64;
                v4 = __clobbered_r8;
                v12 = v29->f0x0_32;
            } else {
                v4 = __clobbered_r8;
                v12 = 0;
            }
        }
        if (v13 == 0) {
            v29 = (struct s_1453ffd00_33 *)sub_140874510(v30->f0x1c_16, 0xfb1d65c5);
            if (v29 != NULL && v29->f0x4_32 != 0) {
                v29 = (struct s_1453ffd00_33 *)v29->f0x8_64;
                v4 = __clobbered_r8;
                v13 = v29->f0x0_32;
            } else {
                v4 = __clobbered_r8;
                v13 = 0;
            }
        }
    }
    if (v31 != 0) {
        v29 = (struct s_1453ffd00_33 *)sub_140874610(v31);
        if (v29 == NULL) {
            v29 = (struct s_1453ffd00_33 *)a5;
            v29->f0x0_32 = 0;
            v4 = __clobbered_r8;
        } else {
            v4 = __clobbered_r8;
        }
    }
    if (v32 != 0) {
        v29 = (struct s_1453ffd00_33 *)sub_14053e4c0(v32);
        if (v29 == NULL) {
            v29 = (struct s_1453ffd00_33 *)a5;
            v29->f0x4_32 = 0;
            v4 = __clobbered_r8;
        } else {
            v4 = __clobbered_r8;
        }
    }
    v38 = a1->f0x1c_32;
    v39 = 255;
    if (v38 < 1) {
        v40 = (void *)a5;
    } else {
        v40 = (void *)a5;
        v41 = (void *)(a1->f0x20_64 + 28);
        v4 = 0;
        do {
            if (*(uint32_u *)v41 == v12) {
                v39 = v4;
                break;
            }
            v4 = v4 + 1;
            v41 = v41 + 272;
        } while ((uint64_t)v38 != v4);
    }
    *(uint8_t *)(v40 + 16) = v39;
    *(uint8_t *)(v40 + 17) = (uint8_t)sub_140874660(v13, v9, v4);
    return;
}
