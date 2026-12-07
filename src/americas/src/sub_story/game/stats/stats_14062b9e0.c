#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14062b9e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/network/network_140bc62c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dbe0.h"
#include "americas/src/sub_story/game/stats/stats_1421f8400.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e99c30.h"
#include "americas/src/sub_story/game/physics/physics_144fca3c0.h"
#include "americas/src/sub_story/game/stats/stats_144fd0480.h"
#include "americas/src/sub_story/game/scene/scene_1451092e0.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145531900.h"

int32_t sub_14062b9e0(struct s_14062b9e0_0 *a1, struct s_140254250_1 *a2, uint32_t a3)
{
    uint32_t v1, v4, v5, v11;
    uint64_t v2, v14, v20;
    struct s_14062b9e0_32 *v3;
    void *v6, *v8;
    uint8_t v7, v10, v19;
    struct s_14062b9e0_33 *v9, *v18;
    struct s_14062b9e0_37 *v12;
    struct s_14062b9e0_36 *v13, *v15;
    struct s_14062b9e0_34 *v16;
    struct s_14062b9e0_35 *v17;

    v1 = a1->f0x70_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x30_32;
    v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    v6 = (void *)((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0);
    if (v6 == NULL || a1->f0x1c_32 != 0) {
        return 0;
    }
    v7 = a1->f0x76_8;
    if (v7 == 9) {
        return sub_144fca3c0(v6, a2, a1, (uint16_t)a3);
    }
    v8 = v6 + 40;
    v9 = *(ptr_u *)v8;
    if (v9 == NULL) {
        return 0;
    }
    v10 = a1->f0x77_8;
    if ((uint8_t)sub_144e99fa0(v6, v7, v10) != 0) {
        if (v7 == 2) {
            return sub_140bc62c0(v6, a2, a1);
        }
        v11 = (uint32_t)1 << (v10 & 0x1f);
        if (v7 == 4) {
            if (v10 == 21) {
                return sub_1451092e0(v6, a2, a1, a3);
            }
            if (v10 == 25) {
                return sub_14168dbe0(v6, a2, a1);
            }
            if ((v11 & 0xc0000) != 0) {
                v12 = (struct s_14062b9e0_37 *)v9->f0x8_64;
                return sub_145531900(v6, v12, a2, a1);
            }
        } else if (v7 == 3) {
            return sub_1451092e0(v6, a2, a1, a3);
        }
        if ((v11 & 0x38410) == 0) {
            v13 = (struct s_14062b9e0_36 *)VCALL(v9, 31)(v9, a2);
            v14 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
            if (v13 != NULL) {
                if (v13->f0x0_64 == 0 || v13->f0x8_32 == 0) goto L_b32;
                if (v13->f0xc_32 != -1) {
                    v15 = v13;
                    goto L_b33;
                }
                goto L_b32;
            }
        } else {
            v16 = (struct s_14062b9e0_34 *)sub_144e258f0(v6);
            if (v16 != NULL) {
                v17 = (struct s_14062b9e0_35 *)v16->f0x170_64;
                if (v17 != NULL && (v17->f0x154_16 != v17->f0x188_16 || (v17->f0x51a_8 & 2) != 0)) {
                    v14 = 0;
                    goto L_b31;
                }
            }
            v13 = (struct s_14062b9e0_36 *)VCALL(v9, 31)(v9);
            v14 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
            if (v13 != NULL) {
                v15 = v13;
                goto L_b33;
            }
        }
    L_b31:
        v13 = NULL;
    L_b32:
        v15 = (struct s_14062b9e0_36 *)VCALL(v9, 32)(v9, __noarg, v14);
    L_b33:
        v18 = *(ptr_u *)v8;
        if (v18 == NULL) {
            return 0;
        }
        v12 = (struct s_14062b9e0_37 *)v18->f0x8_64;
        if (v12 == NULL) {
            return 0;
        }
        v19 = (uint8_t)v14 ^ 1;
        if (((v13 == NULL) | v19) == 0 && (v13->f0x25_8 != 1 || v13->f0x24_8 == 1)) {
            return sub_145531900(v6, v12, a2, a1);
        }
        if ((v19 | (v12->f0xb0_64 == 0)) == 0) {
            v20 = sub_1421f9b10(v12, v6, v15, a2, a1, (uint8_t)a3 & 1);
            return v20;
        }
    }
    v20 = sub_144fd0480(v6, a2, a1, v7, v10);
    return v20;
}
