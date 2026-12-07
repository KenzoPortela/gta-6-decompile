#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fea30.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/scene/scene_1408fea70.h"
#include "americas/src/sub_story/game/scene/scene_1408fea90.h"

void *sub_1408fea30(struct class_1463ba0c0 *a1, uint8_t a2, uint32_t a3)
{
    struct s_1408fea30_32 *v1;
    void *v2;

    v1 = (struct s_1408fea30_32 *)sub_1408fea90(a2, a3);
    if (v1 != NULL) {
        v2 = sub_1408fea70(v1->f0x238_64) == (uint64_t)a1 ? (void *)v1 : NULL;
    } else {
        v2 = NULL;
    }
    return v2;
}
