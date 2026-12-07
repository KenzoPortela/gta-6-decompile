#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458164f0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_141a74660.h"
#include "americas/src/sub_story/game/task/ai_144f01370.h"

int32_t class_146479270__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_145816520_0 *v1;

    v1 = (struct s_145816520_0 *)sub_144f01370(a2, 0, 1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_145816520(v1);
}

int32_t sub_145816520(struct s_145816520_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x1250_32;
    if (v1 != 0) {
        return sub_141a74660(v1);
    }
    return 0;
}
