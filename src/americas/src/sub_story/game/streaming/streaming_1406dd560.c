#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd590.h"
#include "americas/src/sub_story/game/camera/camera_144a5a8c0.h"

int32_t sub_1406dd560(struct s_1406dd560_0 *a1)
{
    struct s_1406dd560_32 *v1;

    v1 = (struct s_1406dd560_32 *)sub_1406dd590(a1->f0x9c_32);
    if (v1 != NULL) {
        return sub_144a5a8c0(v1->f0x10_64, v1->f0x548_32);
    }
    return 0;
}
