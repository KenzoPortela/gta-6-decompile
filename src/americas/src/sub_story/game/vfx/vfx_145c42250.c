#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c42250.h"
#include "__w/1/s/Source/Services/RealTimeActivityManager/real_time_activity_connection.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/renderer/renderer_141e3a950.h"

int32_t sub_145c42250(struct class_14654ca10 *a1)
{
    uint64_t rbx;
    struct class_14654e580 *v1;
    uint32_t v2;
    uint64_t local_18;

    sub_141e3a950(&local_18, (void *)a1 + 2360, (void *)a1 + 2356, (void *)a1 + 2336, (void *)a1 + 2344, (void *)a1 + 288);
    v1 = (struct class_14654e580 *)local_18;
    v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(v1 != NULL);
    sub_141897a40(v1);
    return v2;
}
