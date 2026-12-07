#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a49b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140203c40.h"
#include "americas/src/sub_story/game/physics/physics_141248370.h"
#include "americas/src/sub_story/game/audio/audio_141d0d350.h"
#include "americas/src/sub_story/game/renderer/renderer_14286fd60.h"

struct s_1436a49b0_16 *class_1464cecb0__vf63(uint64_t a1, struct s_141248370_0 *a2)
{
    struct s_1436a49b0_16 *v1;

    v1 = (struct s_1436a49b0_16 *)sub_141d0d350(a2);
    if (v1 == NULL) {
        return v1;
    }
    return sub_14286fdc0(v1, (v1->f0x110_8 & 1) == 0);
}
