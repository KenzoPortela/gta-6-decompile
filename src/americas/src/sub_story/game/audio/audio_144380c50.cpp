#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144380c50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/streaming/streaming_14434a0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14434fc30.h"
#include "americas/src/sub_story/game/camera/camera_14434fc70.h"
#include "americas/src/sub_story/game/system/system_144380a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_144380c50(void *a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct class_1465e7aa0 *v1;
    struct s_144380c50_32 *v2;
    uint32_t local_3c;
    uint128_t local_38;

    local_38 = *(uint128_t *)a4;
    v1 = (struct class_1465e7aa0 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_1465e7aa0 *)(v1))->ctor();
    }
    sub_144380a00(a1, ((struct s_1401a3360_32 *)(v1)), 5, a3, ((uint64_t)(&local_38)));
    v2 = ((struct s_14003aff0_32 *)(*(ptr_u *)a1));
    sub_14434a0e0(&local_3c, a2);
    v2->f0x20_32 = local_3c;
    return a1;
}
