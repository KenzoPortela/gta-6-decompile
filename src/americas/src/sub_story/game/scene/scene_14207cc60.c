#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14207cc60.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"

int8_t sub_14207cc60(struct s_14207cc60_0 *a1)
{
    uint8_t v1;
    void *v2;
    struct s_14207cc60_32 *v3;

    if (__builtin_expect(!!(a1->f0x9c8_32 == 9), 0)) {
        v1 = 1;
    } else {
        v2 = (void *)a1->f0x8a8_64;
        if (v2 != NULL) {
            v3 = (struct s_14207cc60_32 *)VCALL(v2, 15)(v2, a1->f0x9a8_32);
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                return (v3->f0x24_8 & 2) >> 1;
            }
        }
        v1 = 0;
    }
    return v1;
}
