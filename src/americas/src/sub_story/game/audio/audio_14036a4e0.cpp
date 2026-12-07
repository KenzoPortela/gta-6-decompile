#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14036a4e0.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"

int8_t class_14631ee50::vf12(void *a2, void *a3)
{
    uint32_t v1;

    *(uint32_u *)a2 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf37)(this);
    v1 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf10)(this);
    *(uint32_u *)a3 = v1;
    return v1 != -1;
}
