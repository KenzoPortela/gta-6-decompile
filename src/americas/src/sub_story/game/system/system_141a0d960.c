#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141a0d960.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/system/system_141a0d9a0.h"

void *sub_141a0d960(void *a1)
{
    struct s_141a0d960_32 *v1;
    struct s_141a0d960_33 *v2;
    void *v3;
    uint128_t local_18;

    v1 = (struct s_141a0d960_32 *)sub_140a54d90();
    local_18 = *(uint128_u *)a1;
    v2 = (struct s_141a0d960_33 *)sub_141a0d9a0(v1->f0x20_64, &local_18);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (void *)v2->f0x60_64;
    }
    return v3;
}
