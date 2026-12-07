#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5cef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/scene/scene_141858b50.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

uint64_t sub_141b5cef0(struct s_141858be0_0 *a1, struct s_141b5cef0_1 *a2)
{
    struct s_141858be0_1 *v1;
    struct s_141b5cef0_32 *v2;
    uint64_t v3, v5;
    uint32_t v4;
    uint16_t v6;
    uint8_t local_28[8];

    v1 = (struct s_141858be0_1 *)sub_144de7c70(a2->f0x90_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (uint64_t)v1;
    }
    v2 = (struct s_141b5cef0_32 *)sub_141858be0(a1, v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    if (v2->f0xc_32 == 0) {
        return (uint64_t)v2;
    }
    v1 = (struct s_141858be0_1 *)sub_144e258f0(v1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v3 = sub_1410cdc40(a2, local_28);
    if (*(uint32_u *)local_28 == 0) {
        v4 = 0;
    } else {
        v5 = sub_140193d70(v1, *(uint64_u *)local_28, 1);
        if ((uint16_t)v5 == 0xffff) {
            return v5;
        }
        v3 = (uint32_t)((uint64_t)(uint16_t)v5 * 5) << 4;
        v6 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)((void *)v1 + 424) + 40) + v3 + 72);
        if (v6 == -1) {
            return v3;
        }
        v4 = v6;
    }
    if (v4 >= v2->f0xc_32) {
        v1 = (struct s_141858be0_1 *)v3;
    } else {
        v1 = (struct s_141858be0_1 *)sub_141b5cfc0();
        *(uint16_u *)(v2->f0x10_64 + ((uint64_t)v4 << 1)) = (uint16_t)(uint64_t)v1;
    }
    return (uint64_t)v1;
}

uint64_t sub_141b5cfc0(void)
{
    return f32_to_i32_trunc(*(float_u *)&g_1499a3c74 * 1000.0f);
}
