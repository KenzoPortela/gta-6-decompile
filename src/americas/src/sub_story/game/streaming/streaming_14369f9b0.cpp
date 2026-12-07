#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14369f9b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_14369a510.h"
#include "americas/src/sub_story/game/streaming/streaming_14369fa60.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"

void *class_1464e79d0::vf108(void *a2)
{
    uint32_t v1, v3, v5, v6;
    uint64_t v2, v9;
    struct s_14369f9b0_32 *v4;
    void *v7;
    struct s_14369f9b0_33 *v8;
    struct s_14369f9b0_34 *v10;

    v1 = this->f0x58_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 0;
        *(uint32_u *)a2 = v3;
        return a2;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        v3 = 0;
        *(uint32_u *)a2 = v3;
        return a2;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
    if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
        v3 = 0;
        *(uint32_u *)a2 = v3;
        return a2;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        v3 = 0;
        *(uint32_u *)a2 = v3;
        return a2;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        v3 = 0;
        *(uint32_u *)a2 = v3;
        return a2;
    }
    v8 = (struct s_14369f9b0_33 *)sub_14369fa60(*(uint32_u *)(((char *)(v7)) + (uint32_t)v2 * v4->f0x8_32 + 156));
    if (v8 == NULL) {
        v3 = 0;
    } else {
        v9 = v8->f0x8_64 & 0xfffffffffffffff0;
        if (v9 == 0) {
            v3 = 0;
        } else {
            v10 = (struct s_14369f9b0_34 *)sub_144eaa5a0(*(uint32_u *)(v9 + 156));
            if (v10 == NULL) {
                v3 = 0;
            } else {
                v3 = v10->f0x10_32;
            }
        }
    }
    *(uint32_u *)a2 = v3;
    return a2;
}
