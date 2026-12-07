#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144eb12a0.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/physics/physics_140069990.h"
#include "americas/src/sub_story/game/audio/audio_1401f01a0.h"
#include "americas/src/sub_story/game/text/text_1437e84d0.h"

void *sub_144eb12a0(struct s_144eb12a0_0 *a1, uint32_t a2)
{
    void *v1;
    struct s_144eb12a0_32 *v2;

    if (__builtin_expect(!!(a1->f0x3c_32 <= a2), 0)) {
        return (void *)&g_148fe3e90;
    }
    v1 = *(ptr_u *)(a1->f0x40_64 + ((uint64_t)a2 << 3));
    if (v1 == NULL) {
        v2 = (struct s_144eb12a0_32 *)a1->f0x30_64;
        if (v2 != NULL) {
            return sub_140069990(v2->f0x1c_32, v2->f0x20_64, a2);
        }
        v1 = (void *)&g_148fe3e90;
    }
    return v1;
}
