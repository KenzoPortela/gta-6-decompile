#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3c250.h"
#include "__w/1/s/Source/Services/RealTimeActivityManager/real_time_activity_connection.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"

int32_t sub_145c3c250(struct class_14654ca10 *a1)
{
    uint64_t rbx;
    struct s_141897a70_0 *v1;
    uint32_t v2;
    uint64_t local_20;
    uint64_t local_18;

    local_20 = (uint64_t)a1 + 288;
    sub_141e2a2c0(&local_18, (void *)a1 + 2360, (void *)a1 + 2356, &local_20);
    v1 = (struct s_141897a70_0 *)local_18;
    v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(v1 != NULL);
    sub_141897a40(v1);
    return v2;
}
