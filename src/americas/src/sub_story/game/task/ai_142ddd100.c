#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ddd100.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/frontend/frontend_14167f190.h"

void *sub_142ddd100(struct s_142ddd100_0 *a1, void *a2)
{
    uint64_t v1;
    void *v2;
    struct s_142ddd100_32 *v3;
    uint32_t v4, v5;

    v1 = VCALL(a1, 34)(a1);
    v2 = (void *)a1->f0x18_64;
    if (v2 != NULL) {
        v3 = (struct s_142ddd100_32 *)VCALL(v2, 3)(v2, (uint32_t)v1);
        if (v3 != NULL) {
            v4 = v3->f0x4c_32;
            if (v4 != 0) {
                v5 = v4;
                *(uint32_u *)a2 = v5;
                return a2;
            }
        }
    }
    v5 = 0;
    *(uint32_u *)a2 = v5;
    return a2;
}
