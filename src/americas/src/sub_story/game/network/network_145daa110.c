#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145daa110.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_140d36970.h"
#include "americas/src/sub_story/game/camera/camera_140f0c770.h"

int32_t sub_145daa110(void *a1, uint32_t a2)
{
    struct s_140f0d410_1 *v1;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = (struct s_140f0d410_1 *)sub_140d36970(&local_18);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140f0d410(a2, v1);
}
