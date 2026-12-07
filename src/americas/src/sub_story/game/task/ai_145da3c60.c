#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145da3c60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/script/script_14183eea0.h"
#include "americas/src/sub_story/game/renderer/renderer_14183f490.h"
#include "americas/src/sub_story/game/animation/animation_14183f7c0.h"
#include "americas/src/sub_story/game/scene/scene_14183f8d0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

void *sub_145da3c60(struct class_14652e0f0 *a1, float a2, float a3)
{
    void *v1;
    struct s_145da3c60_32 *v2;
    struct s_145da3c60_33 *v3;
    struct s_145da3c60_34 *v4;
    uint8_t local_138[21];
    uint8_t local_120[213];

    v1 = (void *)a1 + 1216;
    if ((uint8_t)sub_145311e80(v1) != 0) {
        v2 = (struct s_145da3c60_32 *)a1->f0x10_64;
        sub_14183f490(local_138, 0);
        *(uint128_t *)local_138 = *(uint128_t *)v1;
        *(uint64_u *)&local_138[13] = a1->f0x4cd_64;
        sub_1453c60b0(local_120, (void *)a1 + 1240);
        *(uint64_u *)&local_120[24] = a1->f0x4f0_64;
        *(float_u *)&local_120[156] = a2;
        *(float_u *)&local_120[160] = a3;
        *(uint32_u *)&local_120[200] = 0;
        *(uint8_t *)&local_120[212] = *(uint8_t *)&local_120[212] & 0xfd;
        if ((a1->f0x839_8 & 1) != 0) {
            *(uint32_u *)&local_120[104] = 0xa3ba7054;
        } else {
            v3 = (struct s_145da3c60_33 *)sub_140c5ad30(v2->f0x9c_32, a1->f0x800_32);
            if (v3 != NULL) {
                *(uint32_u *)&local_120[104] = v3->f0x40_32;
            }
        }
        v4 = (struct s_145da3c60_34 *)sub_14183f8d0(v2, local_138);
        if (v4 != NULL) {
            v4->f0x2b8_32 = 3;
            sub_14183f7c0(v2->f0x9c_32, v4);
        }
    } else {
        v4 = NULL;
    }
    return (void *)v4;
}
