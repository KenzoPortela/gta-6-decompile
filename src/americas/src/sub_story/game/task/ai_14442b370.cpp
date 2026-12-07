#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14442b370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/task/ai_14442b2e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t class_146601490::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1, v9, v10;
    uint8_t v2, v13, v16;
    int32_t v3, v4, v6, v7, v14, v15;
    struct s_1407e7cc0_0 *v5;
    uint32_t v8;
    struct s_14442b370_32 *v11;
    bool v12, v17;
    uint8_t local_20a8[72];
    uint32_t local_2060;
    uint32_t local_205c;
    uint128_t local_2058;
    uint8_t local_2048[16];
    uint8_t local_2038[8200];

    __chkstk();
    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x10_32)));
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = this->f0x20_32;
        v4 = this->f0x24_32;
        if (((v3 > v4) & ((v4 | v3) > -1)) != 0) {
            return 0;
        }
        local_2058 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_2058, local_2048);
        v5 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
        local_205c = 0;
        local_2060 = 0;
        v6 = (uint32_t)sub_1453e2820(v5, local_2048, this->f0x1c_32, ((uint64_t)(local_2038)), this->f0x18_32, ((uint64_t)(&local_2060)), ((uint64_t)(&local_205c)), 0);
        if (v6 < 1) {
            v7 = 0;
            v2 = 0;
        } else {
            v8 = this->f0x14_32;
            v9 = 1;
            v7 = 0;
            for (;;) {
                v10 = *(uint64_u *)(*(uint64_u *)(local_20a8 + (v9 << 3) + 104) - 32) & 0xfffffffffffffff0;
                v11 = ((struct s_1400027a0_34 *)(*(ptr_u *)(v10 + 32)));
                if (((v11 == NULL) | (v1 == v10)) == 0) {
                    v7 = v7 + (uint32_t)(v11->f0x264_32 == v8);
                }
                v12 = (v4 & v3) < 0;
                v13 = v7 > 0;
                v2 = v13;
                if (v9 >= (uint32_t)v6) break;
                if ((v12 & v13) != 0) break;
                v9 = v9 + 1;
            }
        }
        if ((v4 & v3) < 0) {
            return v2;
        }
        v14 = this->f0x20_32;
        if (v14 >= 0) {
            if (v7 <= v14) {
                if (this->f0x28_8 != 1 || v7 != v14) {
                    return 0;
                }
                v2 = 0;
            }
        }
        v15 = this->f0x24_32;
        v16 = 1;
        if (v15 < 0) {
            v2 = v16;
        } else {
            v17 = v7 == v15;
            if (v7 < v15) {
                v2 = v16;
            } else {
                v2 = v17 & this->f0x29_8;
            }
        }
    }
    return v2;
}
