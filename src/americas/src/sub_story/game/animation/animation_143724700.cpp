#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143724700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_140114120.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/camera/camera_1408087c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147dc0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"

int32_t class_1464f3710::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143724700_32 *v1;
    struct s_143724700_33 *v2;
    uint64_t v3, v6, v9, v10, v16;
    struct s_143724700_34 *v4;
    uint32_t v5, v7, v11, v13, v14, v19, v20, v21;
    void *v8, *v15, *v23, *v24;
    struct s_143724700_35 *v12;
    struct s_141111d60_0 *v17;
    struct s_143724700_36 *v18;
    struct s_143724700_37 *v22;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (struct s_143724700_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143724700_33 *)sub_144fe0500(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_1408e7d50(v2->f0x20_32);
    if (v3 == 0) {
        return 0;
    }
    v4 = (struct s_143724700_34 *)sub_141111d50(((void *)(v3)));
    v5 = v4->f0x4_32;
    if (v5 == 0) {
        v6 = 0;
        if ((uint32_t)v6 >= this->f0x14_32) {
            v7 = this->f0x18_32;
            return (v6 & 0xffffffffffffff00) | (((uint32_t)v6 <= v7) | (v7 == 0));
        }
        return 0;
    }
    v8 = (void *)v4->f0x8_64;
    v9 = (uint64_t)v5 << 3;
    v10 = 0;
    v6 = 0;
    do {
        v11 = *(uint32_u *)(((char *)(v8)) + v10);
        if (v11 == 0x1ffff) goto continue_b28;
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v13 = v11 & 0x1ffff;
        v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
        if ((~v14 & v12->f0x30_32) != 0) goto continue_b28;
        if ((v14 & 0x7fe0000) != (v11 & 0xfffe0000)) goto continue_b28;
        v15 = (void *)v12->f0x0_64;
        if (v15 == NULL) goto continue_b28;
        v16 = v13 * v12->f0x8_32;
        if (this->f0x2c_8 == 1) {
            v17 = (struct s_141111d60_0 *)sub_144fe0500(*(uint32_u *)(((char *)(v15)) + v16 + 156));
            if (v17 != NULL) {
                if ((uint8_t)sub_141111d60(v17, 0) != 0) goto L_b18;
            }
        }
        if (this->f0x1d_8 != 1) {
            v18 = NULL;
        } else {
            v18 = (struct s_143724700_36 *)sub_144ef6110(*(uint32_u *)(((char *)(v15)) + v16 + 156));
            if (v18 == NULL) goto continue_b28;
            if (v18->f0x158_32 == 0) goto continue_b28;
        }
        v19 = this->f0x20_32;
        v20 = this->f0x24_32;
        v21 = this->f0x28_32;
        if ((v19 | v20 | v21) != 0) {
            local_44 = v19;
            local_48 = v20;
            local_4c = v21;
            if (v18 == NULL) {
                v18 = (struct s_143724700_36 *)sub_144ef6110(*(uint32_u *)(((char *)(v15)) + v16 + 156));
                if (v18 == NULL) goto continue_b28;
            }
            v22 = (struct s_143724700_37 *)sub_144ef6100(v18);
            if ((~v22->f0x8_32 & v19) != 0 || (~v22->f0xc_32 & v20) != 0 || (~v22->f0x10_32 & v21) != 0) goto continue_b28;
        }
    L_b18:
        if (this->f0x1c_8 == 1) {
            v23 = ((char *)(v15)) + v16;
            if ((uint8_t)sub_1408087c0(v1->f0xa0_32, v1->f0xa4_32, *(uint32_u *)(((char *)(v23)) + 160), *(uint32_u *)(((char *)(v23)) + 164), 1) == 0) goto continue_b28;
        }
        if (this->f0x1e_8 == 1) {
            v24 = ((char *)(v15)) + v16;
            if ((uint8_t)sub_141147dc0(v1->f0xa0_32, v1->f0xa4_32, *(uint32_u *)(((char *)(v24)) + 160), *(uint32_u *)(((char *)(v24)) + 164)) == 0) goto continue_b28;
        }
        v6 = (uint32_t)v6 + 1;
    continue_b28:
        v10 = v10 + 8;
    } while (v9 != v10);
    if ((uint32_t)v6 >= this->f0x14_32) {
        v7 = this->f0x18_32;
        return (v6 & 0xffffffffffffff00) | (((uint32_t)v6 <= v7) | (v7 == 0));
    }
    return 0;
}
