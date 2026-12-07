#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145cc7f80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1426eb620.h"
#include "americas/src/sub_story/game/peds/peds_142caa3a0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_145245880.h"

int32_t class_146661880::vf86(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v2, v4, v5, v6, v10, v12, v13, v15, v17;
    struct s_145cc7f80_32 *v3;
    void *v7, *v14;
    uint64_t v8, v20;
    struct s_145cc7f80_33 *v9;
    struct s_145cc7f80_34 *v11;
    struct s_145cc7f80_35 *v16;
    struct s_145cc7f80_36 *v18;
    uint8_t v19;

    if (a2 == NULL) {
        v1 = 138;
    } else {
        v2 = this->f0xa0_32;
        if (v2 == 0x1ffff) {
            return 212;
        }
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        v6 = ~v5 & v3->f0x30_32;
        if (v6 != 0) {
            return 212;
        }
        if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            return 212;
        }
        v7 = (void *)v3->f0x0_64;
        if (v7 == NULL) {
            return 212;
        }
        v8 = v4 * v3->f0x8_32;
        if ((uint8_t)sub_144e52850(a2->f0x9c_32) != 0) {
            v1 = 61;
        } else {
            if ((uint8_t)sub_144fe0120(a2, ((struct s_1400016d0_33 *)(((char *)(v7)) + v8)), 1, ((uint64_t)v6 & 0xffffffffffffff00) | 1, 1, 1) == 0) {
                v9 = (struct s_145cc7f80_33 *)sub_144f03110(a2->f0x9c_32);
                if (v9 == NULL) {
                    return sub_145245880(((struct class_14620b310 *)(this)));
                }
                v10 = v9->f0x50_32;
                if (v10 == 0x1ffff) {
                    return sub_145245880(((struct class_14620b310 *)(this)));
                }
                v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v12 = v10 & 0x1ffff;
                v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
                if ((~v13 & v11->f0x30_32) != 0) {
                    return sub_145245880(((struct class_14620b310 *)(this)));
                }
                if ((v13 & 0x7fe0000) != (v10 & 0xfffe0000)) {
                    return sub_145245880(((struct class_14620b310 *)(this)));
                }
                v14 = (void *)v11->f0x0_64;
                if (v14 == NULL) {
                    return sub_145245880(((struct class_14620b310 *)(this)));
                }
                v15 = *(uint32_u *)(((char *)(v14)) + v12 * v11->f0x8_32 + 156);
                if ((uint8_t)sub_144da28f0(v15) == 0) {
                    return sub_145245880(((struct class_14620b310 *)(this)));
                }
                v16 = (struct s_145cc7f80_35 *)sub_144da6540(v15);
                if (v16 == NULL) {
                    return sub_145245880(((struct class_14620b310 *)(this)));
                }
                v17 = v16->f0xffc_32;
                if (v17 == 0) {
                    return sub_145245880(((struct class_14620b310 *)(this)));
                }
                v18 = (struct s_145cc7f80_36 *)v9->f0x28_64;
                if (v18 == NULL) {
                    return sub_145245880(((struct class_14620b310 *)(this)));
                }
                v19 = v18->f0x86_8;
                if ((uint8_t)sub_142caa880(v18->f0x50_32, v19, 19) == 0) {
                    return sub_145245880(((struct class_14620b310 *)(this)));
                }
                v20 = ((int32_t (*)(FD_ANYARGS))sub_142caa9b0)(v18->f0x54_32, v19, 19);
                if ((uint8_t)sub_144db7770((uint32_t)v20) == 0) {
                    return 460;
                }
                if ((uint32_t)sub_144dc06c0((uint32_t)v20) < v17) {
                    return 460;
                }
                return sub_145245880(((struct class_14620b310 *)(this)));
            }
            v1 = 91;
        }
    }
    return v1;
}
