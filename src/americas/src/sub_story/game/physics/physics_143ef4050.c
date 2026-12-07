#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143ef4050.h"
#include "americas/src/sub_story/game/physics/physics_1416c4410.h"
#include "americas/src/sub_story/game/audio/audio_144eac4a0.h"

uint64_t sub_143ef4050(void *a1, struct s_143ef4050_1 *a2)
{
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3984) == 0) {
        a2 = (struct s_143ef4050_1 *)sub_144eac510(a2->f0x270_64, a2->f0x378_32);
    }
    return sub_1416c4410(a1, a2);
}
