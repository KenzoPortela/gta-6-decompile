#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1407a0c10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_1407a0c50.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"

struct s_1407a0c10_16 *sub_1407a0c10(uint32_t a1, float a2)
{
    struct s_1407a0c10_16 *v1;

    v1 = (struct s_1407a0c10_16 *)sub_1407a0c50(sub_14506c3d0(a1));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0x178_32 = as_u32(a2);
    }
    return v1;
}
