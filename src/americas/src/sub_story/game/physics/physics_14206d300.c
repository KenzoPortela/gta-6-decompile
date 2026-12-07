#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14206d300.h"
#include "americas/src/sub_story/game/physics/physics_140051b60.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"

void sub_14206d300(uint32_t a1, uint32_t a2)
{
    struct s_14206d300_32 *v1;

    v1 = (struct s_14206d300_32 *)sub_140051b60(a1);
    if (v1 != NULL) {
        v1->f0x4f0_32 = a2;
    }
    return;
}
