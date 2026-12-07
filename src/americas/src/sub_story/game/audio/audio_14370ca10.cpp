#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14370ca10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/script/script_1408820a0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"

int8_t class_1464fe810::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14370ca10_32 *v1;
    struct s_14370ca10_33 *v2;
    uint8_t v3, v4, v9;
    bool v5, v8;
    struct s_14370ca10_34 *v6;
    uint64_t v7;

    v1 = (struct s_14370ca10_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_14370ca10_33 *)sub_144ef6380(v1->f0x9c_32);
        if (v2 == NULL) {
            v3 = __clobbered_rdx;
            v4 = 0;
            return v4 & v3;
        }
        v4 = 1;
        if ((v2->f0x18_8 & 0x20) == 0) {
            v3 = 0;
            return v4 & v3;
        }
        v5 = this->f0x14_8 != 0;
        if (v5 || this->f0x15_8 != 0) {
            v3 = __clobbered_rdx;
        } else {
            v3 = 1;
            if (this->f0x16_8 != 1) {
                return v4 & v3;
            }
        }
        v6 = (struct s_14370ca10_34 *)v2->f0x40_64;
        if (v6 == NULL) {
            v4 = 0;
            return v4 & v3;
        }
        v7 = ((uint64_t)(sub_1408820a0(v6->f0x7d0_32, ((void *)(v6->f0x7d8_64)), 0)));
        v8 = v7 == 0;
        if (v8) {
            v9 = __clobbered_rcx;
        } else {
            if (*(uint8_t *)(v7 + 110) != 0 || (*(uint8_t *)(v7 + 176) & 1) != 0) {
                v9 = 1;
                if (v5 || (this->f0x16_8 == 1 && (*(uint8_t *)(v7 + 224) & 0x40) == 0)) {
                    v4 = 1;
                    v3 = v8 | v9;
                    return v4 & v3;
                }
            } else {
                v9 = 1;
                if (this->f0x15_8 != 0) {
                    v4 = 1;
                    v3 = v8 | v9;
                    return v4 & v3;
                }
            }
            v9 = 0;
        }
        v4 = 1;
        v3 = v8 | v9;
        return v4 & v3;
    }
    return 0;
}
