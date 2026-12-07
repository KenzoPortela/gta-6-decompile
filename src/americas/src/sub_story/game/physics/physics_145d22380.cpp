#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145d22380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"

int8_t class_146399310::vf12()
{
    struct s_145d22380_32 *v1;
    struct s_145d22380_33 *v2;

    if (__builtin_expect(!!(this->f0xb238_32 != 0), 0)) {
        return 0;
    }
    v1 = (struct s_145d22380_32 *)sub_1451ad2b0(this->f0x2a78_32);
    if (v1 != NULL) {
        v2 = (struct s_145d22380_33 *)sub_144f68b80(v1->f0x9c_32);
        if (__builtin_expect(!!(v2 != NULL && v2->f0x5ddb_8 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}
