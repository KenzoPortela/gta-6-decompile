#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1404e5d90.h"
#include "americas/src/sub_story/game/task/ai_140158980.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/stats/stats_1404e5860.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"
#include "americas/src/sub_story/game/scene/scene_14509e250.h"
#include "americas/src/sub_story/game/peds/peds_1451a1110.h"

uint64_t class_1462064e0::vf2(void *a2, uint64_t a3)
{
    uint128_t v1;
    struct s_1404e5d90_32 *v2;
    struct s_1404e5d90_33 *v3;
    uint32_t local_4c;
    uint8_t local_48[16];
    uint128_t local_38;

    if ((this->f0x68_8 & 4) == 0) {
        v1 = *(uint128_t *)a2;
        *(uint128_t *)local_48 = v1;
        sub_14509eac0(this, local_48);
        *(uint128_t *)(((char *)((void *)this)) + 32) = v1;
        this->f0x68_8 = this->f0x68_8 | 4;
    }
    local_38 = *(uint128_t *)a2;
    ((struct class_1462064c0 *)((struct class_1462064c0 *)this))->vf2(&local_38, a3);
    this->f0x7d_8 = 0;
    v2 = ((struct s_1404e5d90_32 *)(*(ptr_u *)&g_149f148d8));
    if (v2 != NULL) {
        v3 = (struct s_1404e5d90_33 *)v2->f0xc8_64;
        if (v3 != NULL) {
            sub_1451a1110(local_48);
            sub_144d9d8a0(*(uint16_u *)&local_48[2], &local_4c);
            v2 = (struct s_1404e5d90_32 *)sub_144ee6450(v3->f0x164_32, ((void *)(v3->f0x168_64)), local_4c);
            if ((uint32_t)(uint64_t)v2 == 0) {
                this->f0x7d_8 = 1;
            }
        }
    }
    return (uint64_t)v2;
}
