#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14297e860.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_14297e860(uint32_t a1, uint8_t a2)
{
    struct s_14297e860_32 *v1;
    uint8_t v2, v3;

    v1 = (struct s_14297e860_32 *)sub_144fa1860(a1);
    if (v1 != NULL) {
        if (a2 == 0) {
            v2 = atomic_or8((uint64_t)&v1->f0x25_8, 2);
        } else {
            v3 = atomic_and8((uint64_t)&v1->f0x25_8, 253);
        }
    }
    return;
}
