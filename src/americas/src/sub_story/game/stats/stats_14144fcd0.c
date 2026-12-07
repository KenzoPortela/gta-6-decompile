#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14144fcd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/stats/stats_1403504d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2ee0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/stats/stats_140a28500.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f4540.h"
#include "americas/src/sub_story/game/task/ai_141450340.h"
#include "americas/src/sub_story/game/frontend/frontend_14263ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"
#include "americas/src/sub_story/game/streaming/streaming_145416470.h"
#include "americas/src/sub_story/game/renderer/renderer_14575e610.h"

int8_t sub_14144fcd0(struct class_146397350 *a1, struct s_14144fcd0_1 *a2, struct s_14144fcd0_2 *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    uint32_t v1, v7, v10, v16, v21, v26, v28, v32, v46, v49, v52, v60;
    uint64_t v2, v3, v4, v5, v11, v12, v14, v17, v22, v23, v25, v29, v31, v34, v35, v36, v37, v39, v40,
        v42, v43, v47, v53, v57, v58, v61, v64;
    uint8_t v6;
    struct s_14144fcd0_33 *v8;
    struct s_14144fcd0_38 *v9;
    struct s_14144fcd0_39 *v13;
    void *v15, *v27, *v33, *v38, *v41, *v48, *v50, *v51, *v54, *v55, *v56, *v59;
    bool v18;
    struct s_14144fcd0_40 *v19;
    struct s_14144fcd0_41 *v20;
    struct s_14144fcd0_42 *v24;
    struct s_14144fcd0_43 *v30;
    struct s_14144fcd0_34 *v44;
    struct s_14144fcd0_35 *v45;
    struct s_14144fcd0_36 *v62;
    struct s_14144fcd0_37 *v63;
    uint32_t local_14c;
    uint8_t local_148[16];
    uint32_t local_134;
    uint8_t local_130[96];
    uint8_t local_d0[15];
    uint8_t local_c1[89];

    v1 = a1->f0xc08_32;
    if (__builtin_expect(!!(v1 > 19), 0)) {
        return v1 < 20;
    }
    v2 = a3->f0x78_64;
    v3 = a3->f0x80_64;
    if (__builtin_expect(!!(((v2 != 0) & (v3 != 0)) != 0), 0)) {
        v4 = a3->f0x10_64;
        v5 = a3->f0x18_64;
        v6 = ((v2 ^ v4) | (v3 ^ v5)) != 0;
    } else {
        v4 = a3->f0x10_64;
        v5 = a3->f0x18_64;
        v6 = 0;
    }
    *(uint32_u *)&local_148[4] = v1;
    *(uint32_u *)local_148 = 0;
    local_14c = 0;
    if (__builtin_expect(!!(v4 == 0 || v5 == 0), 0)) {
        v7 = 0;
    } else {
        v8 = (struct s_14144fcd0_33 *)sub_145416470(*(uint64_u *)(a2->f0x50_64 + 16), (void *)a3 + 16);
        if (v8 == NULL) {
            v9 = (struct s_14144fcd0_38 *)sub_14001cef0(a2);
            v10 = v9->f0xc_32;
            if (!(v10 == 0)) {
                v11 = a3->f0x10_64;
                v12 = a3->f0x18_64;
                v13 = (struct s_14144fcd0_39 *)v9->f0x10_64;
                v14 = (uint64_t)v10 * 216;
                while (v13->f0x8_64 != v12 || v13->f0x0_64 != v11) {
                    if (v13->f0x70_64 != v12 || v13->f0x68_64 != v11) goto continue_14144ffcc;
                    v7 = v13->f0xa0_32;
                    *(uint32_u *)local_148 = v7;
                    goto L_b8;
                continue_14144ffcc:
                    if (__builtin_expect(!!(v14 == 216), 1)) {
                        v7 = 0;
                        goto L_b8;
                    }
                    v13 = (void *)v13 + 216;
                    v14 = v14 - 216;
                }
                v7 = v13->f0x38_32;
                *(uint32_u *)local_148 = v7;
            } else {
                v7 = 0;
            }
        } else {
            v15 = (void *)v8->f0x38_64;
            v7 = *(uint32_u *)(v15 != NULL ? (uint64_t)v15 + 8 : (uint64_t)&g_14671a1d0);
            *(uint32_u *)local_148 = v7;
        }
    }
L_b8:
    v16 = a6;
    v17 = a5;
    v18 = v6 != 0;
    if (__builtin_expect(!!(v18), 0)) {
        if (a3->f0x78_64 != 0 && a3->f0x80_64 != 0) {
            v19 = (struct s_14144fcd0_40 *)sub_145416470(*(uint64_u *)(a2->f0x50_64 + 16), (void *)a3 + 120);
            if (__builtin_expect(!!(v19 == NULL), 0)) {
                v20 = (struct s_14144fcd0_41 *)sub_14001cef0(a2);
                v21 = v20->f0xc_32;
                if (v21 == 0) goto L_b60;
                v22 = a3->f0x78_64;
                v23 = a3->f0x80_64;
                v24 = (struct s_14144fcd0_42 *)v20->f0x10_64;
                v25 = (uint64_t)v21 * 216;
                for (;;) {
                    if (v24->f0x8_64 == v23 && v24->f0x0_64 == v22) {
                        v26 = v24->f0x38_32;
                        break;
                    }
                    if (v24->f0x70_64 == v23 && v24->f0x68_64 == v22) {
                        v26 = v24->f0xa0_32;
                        break;
                    }
                    if (v25 == 216) goto L_b60;
                    v24 = (void *)v24 + 216;
                    v25 = v25 - 216;
                }
            } else {
                v27 = (void *)v19->f0x38_64;
                v26 = *(uint32_u *)(v27 != NULL ? (uint64_t)v27 + 8 : (uint64_t)&g_14671a1d0);
            }
            local_14c = v26;
            if (v7 != 0 && v26 != 0) {
                v28 = a3->f0xa4_32;
                goto L_b11;
            }
        }
    } else if (v7 != 0) {
        v28 = 0;
        goto L_b11;
    }
L_b60:
    local_134 = *(uint32_u *)&g_1498f70b0;
    sub_144fa9690(local_130, a2->f0x50_64, &local_134, 0);
    v29 = (uint64_t)local_c1 & 0xfffffffffffffff0;
    *(uint64_u *)&local_148[8] = v29;
    if (v29 != 0) {
        v30 = *(ptr_u *)&local_148[8];
        v30->f0x0_64 = (uint64_t)local_148;
        v30->f0x8_64 = (uint64_t)&local_14c;
        v30->f0x10_64 = (uint64_t)a3;
        v30->f0x18_64 = (uint64_t)a3 + 104;
    }
    *(ptr_u *)&local_c1[65] = (void *)sub_14263ae60;
    *(ptr_u *)&local_c1[73] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_c1[81] = (void *)sub_140004380;
    sub_1408f7f20(local_130, local_d0, 0);
    v31 = *(uint64_u *)&local_c1[81];
    if (v31 != 0) {
        ((fn_t)v31)(*(uint64_u *)&local_148[8]);
    }
    sub_144fa9760(local_130);
    v16 = a6;
    if (v6 == 0) {
        v28 = 0;
    } else {
        v28 = a3->f0xa4_32;
    }
L_b11:
    v32 = local_14c;
    sub_1414502d0(local_d0, a3->f0x34_32, *(uint32_u *)local_148, a3->f0x38_32, a3->f0x3c_32, a4, v17, v16, v18 ? v32 : 0, v28);
    v33 = (void *)a1 + 200;
    memcpy((void *)a1 + (uint64_t)a1->f0xc08_32 * 144 + 200, local_d0, 144);
    v34 = a1->f0xc08_32;
    v35 = a3->f0x0_64;
    v36 = a3->f0x8_64;
    v37 = v34 * 144;
    v38 = (void *)a1 + v37;
    *(uint32_u *)(v38 + 244) = v35;
    *(uint32_u *)(v38 + 248) = (uint32_t)(v35 >> 32);
    *(uint32_u *)(v38 + 252) = v36;
    *(uint32_u *)(v38 + 256) = (uint32_t)(v36 >> 32);
    v39 = a3->f0x10_64;
    v40 = a3->f0x18_64;
    *(uint32_u *)(v38 + 260) = v39;
    *(uint32_u *)(v38 + 264) = (uint32_t)(v39 >> 32);
    *(uint32_u *)(v38 + 268) = v40;
    *(uint32_u *)(v38 + 272) = (uint32_t)(v40 >> 32);
    if (__builtin_expect(!!(v18), 0)) {
        v41 = v33 + v37;
        *(uint32_u *)(v41 + 36) = v32;
        *(uint32_u *)(v41 + 40) = a3->f0xa4_32;
        v42 = a3->f0x78_64;
        v43 = a3->f0x80_64;
        *(uint32_u *)(v41 + 76) = v42;
        *(uint32_u *)(v41 + 80) = (uint32_t)(v42 >> 32);
        *(uint32_u *)(v41 + 84) = v43;
        *(uint32_u *)(v41 + 88) = (uint32_t)(v43 >> 32);
    }
    v44 = *(ptr_u *)(a2->f0x50_64 + 1320);
    if (__builtin_expect(!!(v44 != NULL), 0)) {
        v45 = (struct s_14144fcd0_35 *)sub_141450290(v44->f0xc4c_32, v44->f0xc50_64, a2->f0xa_16);
        if (__builtin_expect(!!(v45 != NULL), 1)) {
            v46 = v45->f0x4_32;
            if (__builtin_expect(!!(v46 != 0), 1)) {
                v47 = (uint64_t)v46 * 0xffffffffffffffa4;
                v48 = (void *)a7;
                v49 = a3->f0x38_32;
                v50 = (void *)v45 + 20;
                v51 = (void *)v45 + 8;
                v52 = 0;
                v53 = 0;
                while (v49 != *(uint32_u *)v51) {
                    v53 = v53 - 92;
                    if (v47 == v53) goto L_b14;
                    v51 = v51 + 92;
                    v52 = v52 + 1;
                }
                *(uint32_u *)(v33 + v37 + 132) = 0;
                v54 = v51 + 8;
                if (*(uint32_u *)v54 != 0) {
                    v55 = (void *)a1 + 292;
                    v56 = v50 - v53;
                    v57 = 0;
                    do {
                        *(uint32_u *)(v55 + (uint64_t)(uint32_t)v34 * 144 + (v57 << 2)) = *(uint32_u *)v56;
                        v34 = a1->f0xc08_32;
                        v58 = (uint64_t)v33 + v34 * 144 + 132;
                        *(uint32_u *)v58 = *(uint32_u *)v58 + 1;
                        if (v57 > 8) break;
                        v57 = v57 + 1;
                        v56 = v56 + 4;
                    } while (v57 < *(uint32_u *)v54);
                }
                v59 = v48 + ((uint64_t)(v52 >> 5) << 2);
                *(uint32_u *)v59 = *(uint32_u *)v59 | ((uint32_t)1 << ((uint8_t)v52 & 0x1f));
                v34 = a1->f0xc08_32;
            }
        }
    }
L_b14:
    v60 = *(uint32_u *)&local_148[4];
    *(uint32_u *)(v33 + v34 * 144 + 136) = 0;
    v61 = a3->f0x48_64;
    if (v61 == 0) {
        a1->f0xc08_32 = a1->f0xc08_32 + 1;
        return v60 < 20;
    }
    v62 = (struct s_14144fcd0_36 *)a3->f0x60_64;
    if (v62 == NULL || v62->f0x10_32 != 0xe68a4a98) {
        a1->f0xc08_32 = a1->f0xc08_32 + 1;
        return v60 < 20;
    }
    if (*(uint32_u *)(v61 + 20) - 1 < 0xfffffffe) {
        a1->f0xc08_32 = a1->f0xc08_32 + 1;
        return v60 < 20;
    }
    if ((uint8_t)sub_1404e2ee0(a3->f0x3c_32) == 0) {
        v63 = (struct s_14144fcd0_37 *)v62->f0x0_64;
        if ((uint8_t)sub_141450340(v63->f0x28_64, v63->f0x30_16) == 0) {
            if ((uint8_t)sub_14575e610(a2->f0x50_64, a3, a3->f0x34_32) != 0) {
                v64 = (uint64_t)v33 + (uint64_t)a1->f0xc08_32 * 144 + 136;
                *(uint32_u *)v64 = *(uint32_u *)v64 | 1;
            }
        }
    }
    a1->f0xc08_32 = a1->f0xc08_32 + 1;
    return v60 < 20;
}

void *sub_141450290(uint32_t a1, void *a2, uint16_t a3)
{
    uint64_t v1;
    void *v2;

    if (a1 == 0) {
        return NULL;
    }
    v1 = (uint64_t)a1 * 1852;
    for (;;) {
        if (*(uint16_u *)(a2 + 2) == a3) {
            v2 = a2 + 4;
            break;
        }
        if (v1 == 1852) {
            v2 = NULL;
            break;
        }
        a2 = a2 + 1852;
        v1 = v1 - 1852;
    }
    return v2;
}

struct s_1414502d0_0 *sub_1414502d0(struct s_1414502d0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint32_t a10)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2, v3;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    v5 = a9;
    v6 = a10;
    a1->f0x0_32 = a2;
    a1->f0x4_32 = a3;
    a1->f0x8_32 = a4;
    a1->f0xc_32 = v1;
    a1->f0x10_64 = v2;
    a1->f0x18_64 = v3;
    a1->f0x20_32 = v4;
    a1->f0x24_32 = v5;
    a1->f0x28_32 = v6;
    a1->f0x84_64 = 0;
    *(v256_u *)((void *)a1 + 44) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 60) = v256(0, 0, 0, 0);
    return a1;
}
