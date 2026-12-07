#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a88c60.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140051b90.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"

void sub_143a88c60(void *a1, struct s_143a88c60_1 *a2)
{
    void *v1;

    if (a2 == NULL) {
        return;
    }
    v1 = *(ptr_u *)a1;
    if (*(uint64_u *)v1 == 0) {
        if (sub_145226dc0(a2->f0x9c_32) != 0) {
            if ((uint8_t)sub_140051b90(a2->f0x20_64) != 0) {
                *(ptr_u *)v1 = a2;
            }
        }
    }
    return;
}
