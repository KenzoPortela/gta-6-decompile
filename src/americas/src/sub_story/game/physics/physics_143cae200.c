#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143cae200.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_1414b2d80.h"

void sub_143cae200(void *a1)
{
    struct s_143cae200_32 *v1;
    uint8_t local_1;

    v1 = *(ptr_u *)a1;
    if (v1->f0x10_32 != 0 && v1->f0x156_8 == 1 && (v1->f0x1a_8 & 0x20) == 0) {
        local_1 = 2;
        sub_1414b2d80(v1, &local_1, 0);
    }
    return;
}
