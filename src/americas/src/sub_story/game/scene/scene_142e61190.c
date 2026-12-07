#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e61190.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/scene/scene_142e610b0.h"

void *sub_142e61190(struct s_142e61190_0 *a1, uint64_t a2)
{
    struct s_142e61190_32 *v1;
    void *v2;

    v1 = (struct s_142e61190_32 *)sub_142e610b0(a1, a2);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x18_64;
        if (v2 != NULL) {
            return v2;
        }
    }
    return (void *)a1->f0x38_64;
}
