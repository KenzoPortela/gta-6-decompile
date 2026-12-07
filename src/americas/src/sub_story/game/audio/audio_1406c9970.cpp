#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1406c9970.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c9910.h"

void class_1466261a0::vf15(void *a2, void *a3)
{
    struct s_1406c9970_32 *v1;

    if (this->f0x458_32 == 6) {
        v1 = (struct s_1406c9970_32 *)this->f0x8_64;
        if (v1 != NULL) {
            *(uint32_u *)a2 = v1->f0x7c_32;
            *(uint32_u *)a3 = v1->f0x80_8;
        }
    }
    return;
}
