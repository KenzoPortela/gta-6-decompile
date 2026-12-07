#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143b9c430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140675780.h"
#include "americas/src/sub_story/game/peds/peds_143b9c3a0.h"

int32_t class_146534460::vf4()
{
    struct s_140675780_0 *v1;

    v1 = (struct s_140675780_0 *)this->vt->vf8(this);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140675780(v1, ((char *)((void *)this)) + 16);
}
