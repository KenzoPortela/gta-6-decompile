#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141b5e010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_1413a7c20.h"
#include "americas/src/sub_story/game/audio/audio_142462d30.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/peds/peds_145d9a930.h"

int32_t sub_141b5e010(void *a1, struct s_141b5e010_1 *a2)
{
    void *v1, *v5;
    struct s_141b5e010_32 *v2;
    struct s_141b5e010_33 *v3;
    uint32_t v4;

    v1 = (void *)sub_145009180(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_141b5e010_32 *)VCALL(v1, 8)(v1);
        if (v2 != NULL) {
            v3 = (struct s_141b5e010_33 *)v2->f0x20_64;
            if (v3 != NULL) {
                v4 = v3->f0x8_32 * 9;
                return sub_1413a7c20(a1, 0x2fb67ce9, ((v4 >> 11) ^ v4) * 0x8001);
            }
        }
    }
    v5 = *(ptr_u *)sub_145d9a930(a2->f0x9c_32);
    if (v5 != NULL) {
        v3 = *(ptr_u *)v5;
        if (v3 != NULL) {
            v4 = v3->f0x8_32 * 9;
            return sub_1413a7c20(a1, 0x2fb67ce9, ((v4 >> 11) ^ v4) * 0x8001);
        }
    }
    return sub_1424667f0(a1, a2->f0xf8_16);
}
