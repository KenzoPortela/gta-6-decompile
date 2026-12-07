#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420e16d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1730.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"

uint64_t class_1465fd270::vf11(struct s_14004dc20_0 *a2, void *a3)
{
    struct s_1420e16d0_32 *v1;
    uint8_t v2;
    uint64_t v3, v6, v11, v12, v17, v19;
    uint32_t v4, v9, v13, v15, v16, v18;
    struct s_1420e16d0_33 *v5;
    struct s_1420e16d0_34 *v7;
    struct s_1420e16d0_35 *v8;
    void *v10;
    struct s_1420e16d0_36 *v14;
    uint8_t local_41;

    v1 = (struct s_1420e16d0_32 *)sub_144e6ea00(a2, this->f0x28_32);
    if (v1 == NULL) {
        v2 = 0;
        v3 = sub_1405d1710(((void *)(this->f0x10_64)), v2 & 1);
        return v3;
    }
    v4 = v1->f0x9c_32;
    v5 = (struct s_1420e16d0_33 *)sub_144fe0500(v4);
    if (v5 != NULL) {
        v6 = sub_1408e7d50(v5->f0x20_32);
    } else {
        v7 = (struct s_1420e16d0_34 *)sub_144efb210(v4);
        if (v7 == NULL) {
            v2 = 0;
            v3 = sub_1405d1710(((void *)(this->f0x10_64)), v2 & 1);
            return v3;
        }
        v6 = sub_14099e5d0(v7->f0x184_32);
    }
    if (v6 == 0) {
        v2 = 0;
        v3 = sub_1405d1710(((void *)(this->f0x10_64)), v2 & 1);
        return v3;
    }
    v8 = (struct s_1420e16d0_35 *)sub_141111d50(((void *)(v6)));
    v9 = v8->f0x4_32;
    if (v9 == 0) {
        v2 = 0;
        v3 = sub_1405d1710(((void *)(this->f0x10_64)), v2 & 1);
        return v3;
    }
    v10 = (void *)v8->f0x8_64;
    v11 = (uint64_t)v9 << 3;
    v12 = 0;
    v2 = 0;
    do {
        if (this->f0x2c_8 != 1 || (*(uint8_t *)(((char *)(v10)) + v12 + 4) & 2) != 0) {
            if (this->f0x2d_8 != 1 || (*(uint8_t *)(((char *)(v10)) + v12 + 4) & 1) != 0) {
                if (this->f0x2e_8 != 1 || (*(uint8_t *)(((char *)(v10)) + v12 + 4) & 8) != 0) {
                    v13 = *(uint32_u *)(((char *)(v10)) + v12);
                    if (v13 == 0x1ffff) goto continue_b18;
                    v14 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                    v15 = v13 & 0x1ffff;
                    v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
                    if ((~v16 & v14->f0x30_32) != 0) goto continue_b18;
                    if ((v16 & 0x7fe0000) != (v13 & 0xfffe0000)) goto continue_b18;
                    v17 = v14->f0x0_64;
                    v18 = v14->f0x8_32;
                    local_41 = 0;
                    v2 = (v2 | (v17 != 0)) & 1;
                    if (v17 == 0) goto continue_b18;
                    v19 = sub_1405d1730(((struct s_14003aff0_32 *)(this)), ((void *)(v17 + v18 * v15)), a2, a3, ((uint64_t)(&local_41)));
                    if ((uint8_t)v19 != 0) {
                        return (v19 & 0xffffffffffffff00) | local_41;
                    }
                }
            }
        }
    continue_b18:
        v12 = v12 + 8;
    } while (v11 != v12);
    v3 = sub_1405d1710(((void *)(this->f0x10_64)), v2 & 1);
    return v3;
}
