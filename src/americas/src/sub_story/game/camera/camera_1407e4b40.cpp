#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1407e4b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9830.h"
#include "americas/src/sub_story/game/system/system_1453e1140.h"

uint64_t class_146501340::vf5(int32_t a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)(((char *)((void *)this)) + ((int64_t)a2 << 2) + 24);
    if ((v1 & 0x1fffffff) != 0) {
        return ((uint64_t)(sub_1453e1140(v1)));
    }
    return 0;
}
