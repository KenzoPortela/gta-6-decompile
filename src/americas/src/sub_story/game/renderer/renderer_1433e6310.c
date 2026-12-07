#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e6310.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/peds/peds_1414b37c0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/network/network_1433df580.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145edc220.h"

void sub_1433e6310(struct s_1433e6310_0 *a1, float a2)
{
    struct s_1433e6310_32 *v1;
    struct s_1433e6310_33 *v2;
    uint64_t v3, v4, v5, v6, v9, v16, v17, v22, v28, v32, v33, v36, v39, v46, v50, v53, v57, v59;
    bool v7, v19, v24, v35, v41;
    uint32_t v8, v13, v14, v15, v18, v23, v26, v27, v29, v30, v31, v34, v38, v40, v43, v47, v49, v51;
    void *v10, *v48, *v52, *v56, *v58;
    struct s_14323b240_0 *v11;
    struct s_1433e6310_34 *v12;
    int32_t v20, v21, v45;
    struct s_1433e6310_35 *v25;
    struct s_1433e6310_36 *v37;
    struct s_1433e6310_37 *v42;
    uint8_t v44;
    struct s_1433e6310_38 *v54, *v55;
    struct s_1433e6310_39 *v60;

    v1 = (struct s_1433e6310_32 *)sub_145edc220(a1);
    if (v1 == NULL) {
        v2 = *(ptr_u *)&g_14875e2b8;
        if (v2->f0xc_32 != v2->f0x10_32) {
            v3 = v2->f0x20_64;
            for (;;) {
                if ((uint32_t)v3 != 0x7ffe) goto continue_1433e6369;
                __trap("bp");
            continue_1433e6369:
                v4 = (uint64_t)(uint32_t)v3 << 2;
                v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x7fff) | (v3 & 0xffffffff00000000);
                v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
                v7 = v3 == v6;
                if (v3 != v6) {
                    v3 = v7 ? v3 : v6;
                } else {
                    v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                    v9 = v2->f0x28_64 + v4;
                    *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
                    v10 = (void *)v2->f0x0_64;
                    if (v10 == NULL) {
                        __trap("bp");
                    }
                    v11 = v10 + v2->f0x8_32 * (uint32_t)v3;
                    if (v2->f0x18_64 != 0) {
                        sub_14004c030(v2, v11);
                    }
                    sub_14323b240(v11);
                    v12 = *(ptr_u *)&g_14875e2b8;
                    v13 = ((uint64_t)v11 - v12->f0x0_64) / v12->f0x8_32;
                    v14 = a1->f0x48_32;
                    v15 = ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)(v13 & 0x7fff) << 2)) << 7) & 0xffc00000) | v13 | 0x40000;
                    if (v14 != 0) {
                        v16 = 0;
                        for (;;) {
                            v17 = (uint64_t)a1 + (v16 << 2) + 40;
                            v18 = atomic_cas32(v17, 0xffffffff, v15);
                            v19 = v18 == -1;
                            if (v19) goto break_b18;
                            v16 = v16 + 1;
                            if (v14 == v16) break;
                        }
                    }
                    for (;;) {
                        v20 = atomic_add32((uint64_t)&a1->f0x48_32, 1);
                        v21 = v20 + 1;
                        if (v21 >= 9) {
                            __trap("bp");
                        }
                        v22 = (uint64_t)a1 + ((int64_t)v20 << 2) + 40;
                        v23 = atomic_cas32(v22, 0xffffffff, v15);
                        v24 = v23 == -1;
                        if (v24) goto break_b18;
                    }
                }
            }
        } else {
            v11 = NULL;
        }
    break_b18:
        v1 = (struct s_1433e6310_32 *)sub_145edc220(a1);
        if ((void *)v1 != v11) {
            v25 = *(ptr_u *)&g_14875e2b8;
            v26 = ((uint64_t)v11 - v25->f0x0_64) / v25->f0x8_32;
            v27 = v26 & 0x7fff;
            v28 = (uint64_t)v27 << 2;
            v29 = *(uint32_u *)(v25->f0x28_64 + v28);
            v30 = a1->f0x48_32;
            if (v30 != 0) {
                v31 = ((v29 << 7) & 0xffc00000) | v26 | 0x40000;
                v32 = 0;
                for (;;) {
                    v33 = (uint64_t)a1 + (v32 << 2) + 40;
                    v34 = atomic_cas32(v33, v31, 0xffffffff);
                    v35 = v31 == v34;
                    if (v35) break;
                    v32 = v32 + 1;
                    if (v30 == v32) goto L_b25;
                }
                v36 = (v31 >> 12) & 0x3f8;
                v37 = *(ptr_u *)(g_14ab7f690 + v36);
                v38 = ~*(uint32_u *)(v37->f0x28_64 + v28) & v37->f0x30_32;
                v39 = v27 * v37->f0x8_32 + v37->f0x0_64;
                ((fn_t)*(uint64_u *)(g_14ab7f810 + v36))(v38 == 0 ? v39 : 0, v36, v39, v38);
            }
        }
    L_b25:
        if (v1 == NULL) {
            return;
        }
    }
    v40 = v1->f0x8_32;
    v41 = v40 == 0;
    if (!v41) {
        v42 = *(ptr_u *)(v1->f0x0_64 + ((0x9de86595 % (uint64_t)v40) << 3));
        if (v42 != NULL) {
            do {
                if (v42->f0x0_32 == 0x9de86595) {
                    v42->f0x4_32 = as_u32(a2);
                    return;
                }
                v42 = (struct s_1433e6310_37 *)v42->f0x8_64;
            } while (v42 != NULL);
            if (v41) goto L_b32;
        }
        v43 = v40;
        v44 = v1->f0x17_8 == 0;
        goto L_b36;
    }
L_b32:
    v45 = (uint32_t)sub_1400f6200(10);
    v1->f0x8_32 = v45;
    v1->f0x0_64 = sub_144f97130(v45 > -1 ? (uint64_t)(uint32_t)v45 << 3 : 0xffffffffffffffff);
    if (v45 != 0) {
        v46 = 0;
        do {
            *(uint64_u *)(v1->f0x0_64 + (v46 << 3)) = 0;
            v46 = v46 + 1;
        } while ((uint32_t)v45 != v46);
    }
    v1->f0x17_8 = 1;
    v43 = v45;
    v44 = 0;
L_b36:
    v47 = v1->f0x10_32 + 1;
    v1->f0x10_32 = v47;
    if (v47 != v43 || v44 != 0) {
        v48 = (void *)v1->f0x0_64;
    } else {
        v49 = (uint32_t)sub_1400f6200(v43);
        v50 = (uint64_t)v49 << 3;
        v48 = (void *)sub_144f97130((int32_t)v49 > -1 ? v50 : 0xffffffffffffffff);
        memset(v48, 0, v50);
        v51 = v1->f0x8_32;
        v52 = (void *)v1->f0x0_64;
        if (v51 != 0) {
            v53 = 0;
            do {
                v54 = *(ptr_u *)(v52 + (v53 << 3));
                while (v54 != NULL) {
                    v55 = (struct s_1433e6310_38 *)v54->f0x8_64;
                    v56 = v48 + ((uint64_t)(v54->f0x0_32 % v49) << 3);
                    v54->f0x8_64 = *(uint64_u *)v56;
                    *(ptr_u *)v56 = v54;
                    v54 = v55;
                }
                v53 = v53 + 1;
            } while (v53 != v51);
        }
        v1->f0x8_32 = v49;
        if (v52 == NULL) {
            v43 = v49;
        } else {
            sub_144d9c130(v52);
            v43 = v1->f0x8_32;
        }
        v1->f0x0_64 = (uint64_t)v48;
    }
    v57 = (0x9de86595 % (uint64_t)v43) << 3;
    v58 = v48 + v57;
    v59 = *(uint64_u *)v58;
    v60 = (struct s_1433e6310_39 *)sub_144f97130(16);
    if (v60 != NULL) {
        v60->f0x0_64 = 0x9de86595;
        v60->f0x8_64 = v59;
    }
    *(ptr_u *)v58 = v60;
    v42 = *(ptr_u *)(v1->f0x0_64 + v57);
    v42->f0x4_32 = as_u32(a2);
    return;
}
