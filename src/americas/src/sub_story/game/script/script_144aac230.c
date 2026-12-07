#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144aac230.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c24f0.h"

int32_t sub_144aac230(uint64_t a1)
{
    struct s_144aac230_32 *v1;
    uint32_t v2;
    uint32_t local_14;

    local_14 = 0x3fffff;
    v1 = (struct s_144aac230_32 *)sub_1400bf810(a1, &local_14, 0);
    if (v1 == NULL || (local_14 & 0x3fffff) == 0x3fffff) {
        v2 = 0;
    } else {
        v2 = (uint32_t)v1->f0x3da_8 & 0x1f;
    }
    return v2;
}
