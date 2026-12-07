#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144773d00.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/task/ai_140062d70.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"

struct s_144773d00_0 *sub_144773d00(struct s_144773d00_0 *a1, uint32_t a2)
{
    a1->f0x30_64 = 9;
    ((struct class_146675860 *)((struct class_146675860 *)a1))->dtor();
    if (a2 != 0) {
        sub_140018ce0(a1);
    }
    return a1;
}
