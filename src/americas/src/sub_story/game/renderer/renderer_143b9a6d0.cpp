#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143b9a6d0.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/renderer/renderer_143b9a670.h"

uint64_t class_146534bf0::vf7(struct s_1400720b0_37 *a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a2->f0x48_64;
    v2 = (*(uint64_u *)v1 & 0xfffffffffffffff7) + ((uint64_t)this->f0x50_8 << 3);
    *(uint64_u *)v1 = v2;
    return v2;
}
