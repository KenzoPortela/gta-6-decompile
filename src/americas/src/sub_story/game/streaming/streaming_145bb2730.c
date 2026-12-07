#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb2730.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/network/network_141a4c750.h"
#include "americas/src/sub_story/game/renderer/renderer_141db9c70.h"
#include "americas/src/sub_story/game/streaming/streaming_1454164a0.h"

void *sub_145bb2730(struct s_145bb2730_0 *a1, struct s_1454164a0_2 *a2, void *a3, void *a4, uint16_t a5, uint8_t a6, uint64_t a7)
{
    struct s_141db9c70_1 *v1;
    struct s_145bb2730_33 *v2;
    struct s_145bb2730_34 *v3;
    struct s_141a4c750_2 *v4;
    void *v5;
    uint16_t v6;
    uint64_t v7;
    uint8_t v8;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_141db9c70_1 *)sub_140535600(a1, a2, 0);
    if (v1 == NULL) {
        v2 = (struct s_145bb2730_33 *)sub_1404dd470(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v2 != NULL) {
            v3 = (struct s_145bb2730_34 *)v2->f0x10_64;
            v4 = (struct s_141a4c750_2 *)sub_140c59a70(v3->f0x60_32, v3->f0x68_64, a2);
            if (v4 != NULL) {
                local_48 = *(uint128_t *)a4;
                sub_141a4c750(a1->f0x10_64, v2, v4, a3, &local_48, 0, 0);
            }
        }
        v5 = NULL;
    } else {
        v6 = a5;
        v7 = a7;
        v8 = a6;
        local_38 = *(uint128_t *)a4;
        v5 = (void *)sub_141db9c70(a1, v1, a3, &local_38, v6, v8, v7);
    }
    return v5;
}
