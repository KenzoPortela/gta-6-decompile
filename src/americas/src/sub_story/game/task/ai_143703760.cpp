#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143703760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/script/script_1418ac380.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/network/network_1436ddf40.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

struct class_1464dd8b0 *class_1464dd8b0::ctor(uint32_t a2, struct s_1400beae0_2 *a3, struct s_1404e9720_34 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v7, *v8;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_143703760_32 *v4;

    v1 = (void *)a6;
    ((struct class_1464a7070 *)((struct class_1464a7070 *)this))->ctor(a2, a3, a4, a5);
    this->vt = ((struct class_1464dd8b0_vtbl *)((void *)&g_1464dd8b0));
    this->f0xee0_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 3816) = *(uint128_u *)v1;
    v2 = a4->f0x28_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return this;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return this;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        return this;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) == v6) {
        v7 = (void *)v4->f0x0_64;
        if (v7 != NULL) {
            v8 = ((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32;
            if (*(uint8_t *)(((char *)(v8)) + 48) == 2) {
                sub_14546b690(((char *)((void *)this)) + 3808, ((struct s_1400016d0_33 *)(v8)));
            }
        }
    }
    return this;
}
