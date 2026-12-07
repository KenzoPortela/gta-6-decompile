#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ef4110.h"
#include "americas/src/sub_story/game/frontend/frontend_141cfa5a0.h"
#include "americas/src/sub_story/game/audio/audio_1420586f0.h"

void *sub_145ef4110(struct s_145ef4110_0 *a1, uint32_t a2)
{
    if (a1 == NULL) {
        return NULL;
    }
    return *(ptr_u *)(a1->f0x28_64 + ((uint64_t)a2 << 3));
}
