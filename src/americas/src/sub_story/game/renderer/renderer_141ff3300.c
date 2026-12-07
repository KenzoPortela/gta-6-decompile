#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff3300.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b64d0.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/stats/stats_140d8a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"

int32_t sub_141ff3300(struct class_1463c0050 *a1)
{
    struct s_141ff3300_32 *v1;
    struct class_1463c0040 *v2;
    struct s_141ff3300_33 *v3;
    uint16_t v4;
    struct s_141ff3300_34 *v5, *v8;
    uint32_t v6, v11, v12;
    uint64_t v7, v9;
    void *v10;

    v1 = (struct s_141ff3300_32 *)a1->f0x3f0_64;
    v2 = (struct class_1463c0040 *)a1->f0x1e0_64;
    v3 = (struct s_141ff3300_33 *)sub_145440e00(v2, v1);
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1452fec40(a1->f0xd0_32, v2, 0) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1409cca30(v2, v1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140d8a980(a1->f0x138_64, a1->f0x140_16) == 0 || v1 == NULL) {
        return 0;
    }
    if ((v1->f0x38_32 & 0x1100000) != 0x1000000) {
        return 0;
    }
    v4 = *(uint16_u *)&g_14929bba8;
    if (v4 == 0) {
        return 0;
    }
    v5 = *(ptr_u *)&g_14929bba0;
    v6 = v3->f0x48_32;
    v7 = v4;
    v8 = v5;
    do {
        v9 = v7 >> 1;
        v10 = (void *)v8 + v9 * 72;
        v11 = *(uint32_u *)v10;
        v7 = v11 >= v6 ? v9 : ~v9 + v7;
        v8 = (struct s_141ff3300_34 *)(v11 < v6 ? (uint64_t)v10 + 72 : (uint64_t)v8);
    } while ((int64_t)v7 > 0);
    if ((uint64_t)v8 != (uint64_t)v5 + (uint64_t)v4 * 72 && v8->f0x0_32 == v6) {
        v12 = v8->f0x38_32;
        if (v12 != 0) {
            return (uint32_t)(v12 < (uint32_t)f32_to_i64_trunc(a1->f0xd4_f32 * 1000.0f));
        }
    }
    return 0;
}
