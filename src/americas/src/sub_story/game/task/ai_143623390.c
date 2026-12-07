#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143623390.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/renderer/renderer_140678010.h"

void *sub_143623390(uint32_t a1)
{
    struct s_140678570_0 *v1;
    struct s_143623390_32 *v2;

    v1 = (struct s_140678570_0 *)sub_140678600(a1);
    if (v1 != NULL) {
        v2 = (struct s_143623390_32 *)sub_140678570(v1);
        if (v2 != NULL) {
            return (v2->f0xd0_32 & 0x7ff) == 275 ? (void *)v2 : NULL;
        }
    }
    return NULL;
}
