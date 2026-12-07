#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5baa0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

void *sub_145d5baa0(uint32_t a1)
{
    struct s_145d5baa0_32 *v1;
    struct s_145d5baa0_33 *v2;

    v1 = (struct s_145d5baa0_32 *)sub_144da6540(a1);
    if (v1 != NULL) {
        v2 = (struct s_145d5baa0_33 *)v1->f0x10b0_64;
        if (v2 != NULL) {
            return (void *)v2->f0x4e0_64;
        }
    }
    return NULL;
}
