#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1438bfc70.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/animation/animation_1404b0ab0.h"
#include "americas/src/sub_story/game/scene/scene_141584d00.h"

void sub_1438bfc70(struct s_1404b14f0_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6;
    uint32_t local_34;
    uint8_t local_30[17];

    sub_1415851f0(&local_34, 0);
    sub_1404b14f0(a1, local_30, &local_34);
    if (*(uint8_t *)&local_30[16] == 1) {
        v1 = *(uint32_u *)&local_30[12];
        *(uint32_u *)((uint64_t)(v1 >> 4) * 80 + *(uint64_u *)local_30 + ((uint64_t)(v1 & 0xf) << 2) + 16) = local_34;
    }
    sub_1415851f0(&local_34, 1);
    sub_1404b14f0(a1, local_30, &local_34);
    if (*(uint8_t *)&local_30[16] == 1) {
        v2 = *(uint32_u *)&local_30[12];
        *(uint32_u *)((uint64_t)(v2 >> 4) * 80 + *(uint64_u *)local_30 + ((uint64_t)(v2 & 0xf) << 2) + 16) = local_34;
    }
    sub_1415851f0(&local_34, 2);
    sub_1404b14f0(a1, local_30, &local_34);
    if (*(uint8_t *)&local_30[16] == 1) {
        v3 = *(uint32_u *)&local_30[12];
        *(uint32_u *)((uint64_t)(v3 >> 4) * 80 + *(uint64_u *)local_30 + ((uint64_t)(v3 & 0xf) << 2) + 16) = local_34;
    }
    sub_1415851f0(&local_34, 3);
    sub_1404b14f0(a1, local_30, &local_34);
    if (*(uint8_t *)&local_30[16] == 1) {
        v4 = *(uint32_u *)&local_30[12];
        *(uint32_u *)((uint64_t)(v4 >> 4) * 80 + *(uint64_u *)local_30 + ((uint64_t)(v4 & 0xf) << 2) + 16) = local_34;
    }
    sub_1415851f0(&local_34, 4);
    sub_1404b14f0(a1, local_30, &local_34);
    if (*(uint8_t *)&local_30[16] == 1) {
        v5 = *(uint32_u *)&local_30[12];
        *(uint32_u *)((uint64_t)(v5 >> 4) * 80 + *(uint64_u *)local_30 + ((uint64_t)(v5 & 0xf) << 2) + 16) = local_34;
    }
    sub_1415851f0(&local_34, 5);
    sub_1404b14f0(a1, local_30, &local_34);
    if (*(uint8_t *)&local_30[16] == 1) {
        v6 = *(uint32_u *)&local_30[12];
        *(uint32_u *)((uint64_t)(v6 >> 4) * 80 + *(uint64_u *)local_30 + ((uint64_t)(v6 & 0xf) << 2) + 16) = local_34;
    }
    return;
}
