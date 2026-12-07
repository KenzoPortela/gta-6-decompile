#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142acb460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14116d0f0.h"
#include "americas/src/sub_story/game/peds/peds_14170ec40.h"
#include "americas/src/sub_story/game/peds/peds_141fc2390.h"

int32_t class_146327060::vf6(void *a2)
{
    uint32_t v1, v6, v12, v20;
    uint64_t v2, v15, v16, v23, v24;
    struct s_142acb460_33 *v3;
    struct s_142acb460_32 *v4;
    uint16_t v5;
    uint8_t v7, v8, v13, v17, v18, v21, v25, v26;
    void *v9, *v14, *v22;
    uint128_t v10, v11;
    bool v19, v27;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint32_u *)&g_14a15e2a0;
    v2 = (uint64_t)v1 & 0xffff;
    if (v2 == 0xffff) {
        v3 = NULL;
    } else if ((uint32_t)v2 > 4799) {
        v3 = NULL;
    } else {
        v4 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v2 << 3) + 3120)));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x8_16;
            v6 = v1 >> 16;
            v7 = v5 != 0;
            v8 = v4->f0x48_16 != 0;
            if (v6 >= v5) {
                v3 = NULL;
            } else if ((v7 | v8) == 0) {
                v3 = NULL;
            } else {
                v3 = (struct s_142acb460_33 *)((uint64_t)v6 * 52 + v4->f0x0_64);
            }
        }
    }
    v9 = *(ptr_u *)a2;
    if (v9 != NULL) {
        if (v3 == NULL) {
            return (uint32_t)this->f0x30_8;
        }
        v10 = *(uint128_t *)(((char *)(v9)) + 112);
        v11 = *(uint128_u *)v3;
        local_58 = v11;
        local_48 = v10;
        if ((uint8_t)sub_141fc2390(&local_48, &local_58) == 0) {
            return (uint32_t)this->f0x30_8;
        }
        v12 = this->f0x24_32;
        if (v12 != 0) {
            v13 = v3->f0x2b_8;
            v14 = (void *)this->f0x28_64;
            v15 = (uint64_t)v12 << 2;
            v16 = 0;
            do {
                v17 = *(uint8_t *)(((char *)(v14)) + v16);
                v18 = ((uint32_t)(v11 >> 96) & 0x420000) == 0;
                v19 = v17 > 1;
                if (v13 == v17 || (v19 | v18) == 0) {
                    return 0;
                }
                v16 = v16 + 4;
            } while (v15 != v16);
        }
        v20 = this->f0x14_32;
        if (v20 == 0) {
            return 1;
        }
        v21 = v3->f0x2b_8;
        v22 = (void *)this->f0x18_64;
        v23 = (uint64_t)v20 << 2;
        v24 = 0;
        do {
            v25 = *(uint8_t *)(((char *)(v22)) + v24);
            v26 = ((uint32_t)(v11 >> 96) & 0x420000) == 0;
            v27 = v25 > 1;
            if (v21 == v25 || (v27 | v26) == 0) {
                return 1;
            }
            v24 = v24 + 4;
        } while (v23 != v24);
        return 0;
    }
    return 2;
}
