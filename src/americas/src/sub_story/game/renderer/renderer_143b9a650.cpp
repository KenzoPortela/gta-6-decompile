#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143b9a650.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/renderer/renderer_143b9a5a0.h"

void *class_146534c30::vf7(struct s_1400720b0_37 *a2)
{
    void *v1;

    v1 = (void *)a2->f0x48_64;
    *(uint64_u *)v1 = ((uint32_t)this->f0x50_8 << 8) | (*(uint64_u *)v1 & 0xfffffffffffffeff);
    return v1;
}
