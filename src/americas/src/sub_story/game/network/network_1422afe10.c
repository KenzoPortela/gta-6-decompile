#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1422afe10.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"

int8_t class_1461a59b0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1404400f0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1422f3860(v1);
    }
    return 1;
}
