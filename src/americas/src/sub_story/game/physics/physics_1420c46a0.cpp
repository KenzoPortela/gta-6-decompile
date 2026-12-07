#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420c46a0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_1403205a0.h"
#include "americas/src/sub_story/game/audio/audio_140828960.h"

uint64_t class_1465c8580::vf6()
{
    struct class_1465c8580 *self = this;
    sub_140829890(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 184))), *(uint32_u *)(*(uint64_u *)(self->f0x10_64 + 16) + 156), ((struct class_14647da00 *)(self)), *(uint32_u *)&g_149a9e970);
    return VCALL(&self->f0x18_64, 1)(((char *)((void *)self)) + 24, self, *(uint32_u *)&g_149a9e9a0, 0);
}
