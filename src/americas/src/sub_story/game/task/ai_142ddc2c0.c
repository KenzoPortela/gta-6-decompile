#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ddc2c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"

void *sub_142ddc2c0(struct s_142ddc2c0_0 *a1, void *a2)
{
    struct s_142ddc2c0_32 *v1;
    uint32_t v2;
    void *v3;

    v1 = (struct s_142ddc2c0_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        v2 = 0x9eb3d766;
    } else {
        v3 = (void *)v1->f0x10_64;
        if (v3 == NULL) {
            v2 = 0x9eb3d766;
        } else {
            v2 = *(uint32_u *)v3;
        }
    }
    *(uint32_u *)a2 = v2;
    return a2;
}
