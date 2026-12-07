#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1442b4420.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"

int8_t class_1465cf990::vf24()
{
    struct s_1442b4420_32 *v1;

    v1 = (struct s_1442b4420_32 *)this->f0x60_64;
    if (v1 == NULL) {
        return 0;
    }
    return this->f0xe8_32 - this->f0xf0_32 > v1->f0x1c_32;
}
