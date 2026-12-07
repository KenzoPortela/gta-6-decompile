#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a2310.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

void *sub_1401a2310(uint32_t a1)
{
    struct s_1401a2310_32 *v1;
    void *v2;
    struct s_1401a2310_34 *v3;

    v1 = (struct s_1401a2310_32 *)sub_144eda700(a1);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x10868_64;
        if (v2 != NULL) {
            return v2;
        }
    }
    v3 = (struct s_1401a2310_34 *)sub_144eda700(*(uint32_u *)(*(uint64_u *)&g_14ab56e38 + 156));
    if (v3 == NULL) {
        return NULL;
    }
    return (void *)v3->f0x10868_64;
}
