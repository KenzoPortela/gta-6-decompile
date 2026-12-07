#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142cd1e00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/network/network_140114120.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1405510d0.h"
#include "americas/src/sub_story/game/camera/camera_1408087c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147dc0.h"
#include "americas/src/sub_story/game/peds/peds_142cc0310.h"
#include "americas/src/sub_story/game/animation/animation_142cd1d50.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"

void class_146360840::vf19(struct s_140afadc0_1 *a2)
{
    uint32_t v1, v3, v4, v10, v14, v16, v17, v23, v24, v25, v27, v28;
    struct s_142cd1e00_33 *v2;
    void *v5, *v6, *v11, *v18, *v19;
    struct s_142cd1e00_34 *v7;
    uint64_t v8, v12, v13, v21;
    struct s_142cd1e00_35 *v9;
    struct s_142cd1e00_36 *v15;
    struct s_141111d60_0 *v20;
    struct s_142cd1e00_37 *v22;
    struct s_142cd1e00_38 *v26;
    uint32_t local_48;
    uint32_t local_44;

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = (struct s_142cd1e00_34 *)sub_144fe0500(*(uint32_u *)(((char *)(v6)) + 156));
    if (v7 == NULL) {
        return;
    }
    v8 = sub_1408e7d50(v7->f0x20_32);
    if (v8 == 0) {
        return;
    }
    v9 = (struct s_142cd1e00_35 *)sub_141111d50(((void *)(v8)));
    v10 = v9->f0x4_32;
    if (v10 == 0) {
        return;
    }
    v11 = (void *)v9->f0x8_64;
    v12 = (uint64_t)v10 << 3;
    v13 = 0;
    do {
        v14 = *(uint32_u *)(((char *)(v11)) + v13);
        if (v14 == 0x1ffff) goto continue_b33;
        v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v16 = v14 & 0x1ffff;
        v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
        if ((~v17 & v15->f0x30_32) != 0) goto continue_b33;
        if ((v17 & 0x7fe0000) != (v14 & 0xfffe0000)) goto continue_b33;
        v18 = (void *)v15->f0x0_64;
        if (v18 == NULL) goto continue_b33;
        v19 = ((char *)(v18)) + v16 * v15->f0x8_32;
        if (v19 == v6) goto continue_b33;
        if (this->f0x18_8 == 1) {
            v20 = (struct s_141111d60_0 *)sub_144fe0500(*(uint32_u *)(((char *)(v19)) + 156));
            if (v20 != NULL) {
                if ((uint8_t)sub_141111d60(v20, 0) != 0) {
                    v21 = __clobbered_r9;
                    goto L_b23;
                }
            }
        }
        if (this->f0x9_8 != 1) {
            v22 = NULL;
        } else {
            v22 = (struct s_142cd1e00_37 *)sub_144ef6110(*(uint32_u *)(((char *)(v19)) + 156));
            if (v22 == NULL || v22->f0x158_32 == 0) goto continue_b33;
            if (sub_144f81f90(v22->f0x128_32) == 0) goto continue_b33;
        }
        v23 = this->f0xc_32;
        v24 = this->f0x10_32;
        v25 = this->f0x14_32;
        local_44 = v24;
        local_48 = v25;
        if ((v23 | v24 | v25) != 0) {
            if (v22 == NULL) {
                v22 = (struct s_142cd1e00_37 *)sub_144ef6110(*(uint32_u *)(((char *)(v19)) + 156));
                if (v22 == NULL) goto continue_b33;
            }
            v26 = (struct s_142cd1e00_38 *)sub_144ef6100(v22);
            if ((~v26->f0x8_32 & v23) != 0 || (~v26->f0xc_32 & v24) != 0) goto continue_b33;
            if ((~v26->f0x10_32 & v25) != 0) goto continue_b33;
            v21 = v24;
        } else {
            v21 = v24;
        }
    L_b23:
        if (this->f0x8_8 == 1) {
            v27 = *(uint32_u *)(((char *)(v19)) + 164);
            if ((uint8_t)sub_1408087c0(*(uint32_u *)(((char *)(v6)) + 160), *(uint32_u *)(((char *)(v6)) + 164), *(uint32_u *)(((char *)(v19)) + 160), v27, 1) == 0) goto continue_b33;
            v21 = v27;
        }
        if (this->f0xa_8 == 1) {
            v28 = *(uint32_u *)(((char *)(v19)) + 164);
            if ((uint8_t)sub_141147dc0(*(uint32_u *)(((char *)(v6)) + 160), *(uint32_u *)(((char *)(v6)) + 164), *(uint32_u *)(((char *)(v19)) + 160), v28) == 0) goto continue_b33;
            v21 = v28;
        }
        sub_142cc06d0(((struct s_1402112f0_0 *)(a2->f0x108_64)), ((struct s_1400016d0_33 *)(v19)), 0, (v21 & 0xffffffffffffff00) | 1, 0);
    continue_b33:
        v13 = v13 + 8;
    } while (v12 != v13);
    return;
}
