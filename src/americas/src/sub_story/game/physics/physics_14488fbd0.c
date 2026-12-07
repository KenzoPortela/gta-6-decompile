#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14488fbd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/audio/audio_1406d8ca0.h"
#include "americas/src/sub_story/game/task/ai_143c47220.h"
#include "americas/src/sub_story/game/renderer/renderer_143c47280.h"

void *sub_14488fbd0(struct s_14488fbd0_0 *a1)
{
    uint64_t v1;
    bool v2;
    struct s_143c47220_0 *v3;

    v1 = a1->f0x108_64;
    v2 = v1 != 0;
    if (!v2) {
        v1 = *(uint64_u *)(a1->f0x8_64 + 56);
        a1->f0x108_64 = v1;
        if (v1 == 0) {
            return NULL;
        }
    }
    v3 = (struct s_143c47220_0 *)sub_143c47ab0(*(uint64_u *)&g_149fd6550, v1);
    if (v2 || v3 == NULL) {
        return (void *)v3;
    }
    sub_143c47220(v3);
    return (void *)v3;
}
