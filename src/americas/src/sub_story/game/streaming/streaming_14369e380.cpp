#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14369e380.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f972e0.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14550c740.h"

int32_t class_1464e9370__vf50(uint64_t a1, void *a2)
{
    uint64_t v1, v4;
    struct s_14369e380_33 *v2;
    struct s_14369e380_34 *v3;
    uint32_t v5;
    struct s_14369e380_38 *v6;
    struct s_14369e380_39 *v7;
    uint8_t local_38[16];

    v1 = ((uint64_t)(sub_144f3a1d0(*(uint32_u *)(*(uint64_u *)a2 + 156))));
    if (v1 == 0) {
        return 77;
    }
    v2 = (struct s_14369e380_33 *)sub_1450975b0(((struct s_1400b2bd0_32 *)(v1 + 5136)), 0);
    if (v2 == NULL) {
        return 229;
    }
    v3 = (struct s_14369e380_34 *)v2->f0x28_64;
    if (v3 == NULL || v3->f0x28_64 == 0) {
        return 229;
    }
    ((struct class_146300e48 *)((struct class_146300e48 *)local_38))->ctor_30();
    v4 = sub_14550c740(v2, ((struct s_140050480_35 *)(local_38)));
    if ((uint8_t)v4 == 0) {
        return 382;
    }
    if ((uint8_t)sub_140005970(((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&local_38[8] + 48)) != 0) {
        return 383;
    }
    v5 = *(uint32_u *)(*(uint64_u *)a2 + 156);
    if (*(int8_t *)(*(uint64_u *)(((char *)(sub_144da6540(v5))) + 4264) + 3250) > -1) {
        return 56;
    }
    v6 = (struct s_14369e380_38 *)sub_144d9f7c0(v5);
    if (v6 != NULL) {
        v7 = (struct s_14369e380_39 *)v6->f0x1e68_64;
        if (v7 == NULL) {
            return 1;
        }
        return v7->f0x10_8 != 0 ? (uint32_t)384 : 1;
    }
    return 77;
}
