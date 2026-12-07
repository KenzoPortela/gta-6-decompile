#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420ea8a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"

int8_t class_146607070::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420ea8a0_32 *v1;
    struct s_1420ea8a0_33 *v2;
    struct s_1420ea8a0_34 *v3;
    int32_t v4;
    uint16_t v5;
    void *v6, *v8, *v14;
    uint64_t v7, v12, v13, v15;
    int64_t v9, v17;
    uint32_t v10;
    uint8_t v11, v16;

    v1 = (struct s_1420ea8a0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420ea8a0_33 *)sub_1451e6790(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1420ea8a0_34 *)v2->f0x10_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x370_32;
    if (v4 < 1) {
        return 0;
    }
    v5 = this->f0x20_16;
    v6 = (void *)this->f0x18_64;
    v7 = (uint32_t)v5 << 2;
    v8 = ((char *)(v6)) + v7;
    v9 = (uint32_t)(v4 - 1);
    v10 = this->f0x2c_32;
    v11 = 0;
    for (;;) {
        v12 = v9 * 88 + (uint64_t)v3;
        if (v10 != 0) {
            if ((uint32_t)sub_144dc06c0(*(uint32_u *)(v12 + 48)) > v10) break;
        }
        v13 = sub_1452f70d0(*(uint32_u *)(v12 + 24), *(uint32_u *)(v12 + 28), 0, 0);
        if (v5 == 0) {
            v14 = v6;
        } else {
            v14 = v6;
            v15 = v7;
            while (*(uint32_u *)v14 != (uint32_t)v13) {
                if (v15 == 4) {
                    v14 = v8;
                    break;
                }
                v14 = ((char *)(v14)) + 4;
                v15 = v15 - 4;
            }
        }
        v16 = v11 + (v14 != v8);
        v11 = v16;
        if (v16 >= this->f0x28_8) {
            return 1;
        }
        v17 = v9 - 1;
        if (v9 < 1) {
            return 0;
        }
        v9 = v17;
        v10 = v10;
    }
    return 0;
}
