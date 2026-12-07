#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443b86b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/network/network_145091bf0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/system/system_145418c10.h"

void *sub_1443b86b0(struct class_14640ee90 *a1)
{
    struct s_1443b86b0_32 *v1;
    struct s_14529f360_0 *v2;
    struct s_1443b86b0_33 *v3;
    int32_t v4;
    struct s_1443b86b0_34 *v5;
    void *v6;

    v1 = (struct s_1443b86b0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (struct s_1443b86b0_33 *)sub_145418c10(v2, (void *)a1 + 312);
    if (v3 == NULL) {
        return NULL;
    }
    v4 = a1->f0x190_32 + 1;
    if ((int32_t)v3->f0x8c_32 > v4) {
        v5 = (struct s_1443b86b0_34 *)sub_145091bf0(v3, (uint32_t)v4);
        if (v5->f0x68_32 == 4) {
            v6 = (void *)v5->f0x48_64;
            if (v6 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6, 0x7159034b)   != 0) {
                    return v6;
                }
            }
        }
    }
    return NULL;
}
