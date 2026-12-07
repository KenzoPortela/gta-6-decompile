#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1403e3760.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/physics/physics_1403e3bb0.h"
#include "americas/src/sub_story/game/physics/physics_1406c2640.h"

void class_146209258::sub_1403e3760(struct s_1403e3760_1 *a2)
{
    struct s_1403e3760_32 *v1;

    if (a2 != NULL) {
        if (a2->f0x460_64 != 0) {
            for (;;) {
                v1 = (struct s_1403e3760_32 *)a2->f0x450_64;
                sub_1403e3bb0(v1, 0);
                this->sub_1406c2640(((struct s_140007c20_0 *)(*(uint64_u *)(v1->f0x100_64 + 368))));
                if (a2->f0x460_64 == 0) break;
            }
        }
    }
    return;
}
