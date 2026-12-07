#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140072050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"

int8_t class_14652c320::vf5()
{
    struct s_140072050_32 *v1;
    struct s_140072050_33 *v2;

    v1 = (struct s_140072050_32 *)this->f0x80_64;
    if (v1 != NULL) {
        v2 = (struct s_140072050_33 *)v1->f0x10_64;
        if (v2 != NULL) {
            return v2->f0x18_32 < 3;
        }
    }
    return 0;
}
