#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14297e810.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/physics/physics_140c09eb0.h"
#include "americas/src/sub_story/game/task/ai_141527e80.h"

uint64_t sub_14297e810(struct s_14297e810_0 *a1, uint32_t a2)
{
    uint64_t v1, v3;
    struct s_140c0a340_0 *v2;

    v1 = a1->f0x8_64;
    v2 = (struct s_140c0a340_0 *)sub_14062d7c0(a2);
    a1->f0x1870_64 = (uint64_t)v2;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = sub_14062d520(*(uint32_u *)((v1 & 0xfffffffffffffff0) + 156), v2);
    }
    a1->f0x1880_64 = v3;
    return v3;
}
