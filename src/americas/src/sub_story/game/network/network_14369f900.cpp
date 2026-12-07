#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14369f900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1406af070.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14369a510.h"
#include "americas/src/sub_story/game/streaming/streaming_14369fa60.h"

int32_t class_1464e79d0::vf106()
{
    uint32_t v1, v4, v5, v7, v10;
    uint64_t v2;
    struct s_14369f900_32 *v3;
    void *v6;
    struct s_14369f900_33 *v8;
    struct s_14369f900_34 *v9;

    v1 = this->f0x58_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = *(uint32_u *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 156);
    v8 = (struct s_14369f900_33 *)sub_14369fa60(v7);
    if (v8 != NULL) {
        v9 = (struct s_14369f900_34 *)sub_14152eca0(v8->f0x28_32);
        if (v9 == NULL) {
            v10 = v7;
        } else {
            v10 = v9->f0x9c_32;
        }
        return sub_1406af070(v10, 0);
    }
    return 0;
}
