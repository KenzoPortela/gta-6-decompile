#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456a9710.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/scene/scene_14074f8a0.h"
#include "americas/src/sub_story/game/network/network_14078d040.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f23ed0.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"
#include "americas/src/sub_story/game/system/system_14501dbf0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

uint64_t sub_1456a9710(struct s_1456a9710_0 *a1, uint64_t a2, struct s_1456a97e0_0 *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a1->f0x12c_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return sub_1456a9780(a1, a2, a3);
    }
    v2 = (void *)a1->f0x130_64;
    v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
    for (;;) {
        v4 = ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2);
        if ((uint8_t)v4 != 0) break;
        v2 = ((char *)(v2)) + 16;
        a2 = (uint32_t)a2;
        if ((uint64_t)v2 == v3) {
            return sub_1456a9780(a1, a2, a3);
        }
    }
    return v4;
}

uint64_t sub_1456a9780(void *a1, uint32_t a2, struct s_1456a97e0_0 *a3)
{
    uint64_t v1;
    uint8_t v2;

    VCALL(a1, 5)(a1, a3);
    v1 = (uint64_t)((a2 >> 17) & 0x1f) * 568;
    v2 = *(uint8_t *)(g_14abbf414 + v1);
    if (v2 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)(g_14abbf3c4 + v1) + v2) << 1)) = 0xffff;
    }
    return sub_1456a97e0(a3);
}

uint64_t sub_1456a97e0(struct s_1456a97e0_0 *a1)
{
    uint64_t v1;
    struct s_1456a97e0_32 *v2;

    v1 = sub_144f21090(a1, 44);
    if (a1 != NULL && (uint8_t)v1 == 0) {
        a1->f0x10_64 = (uint64_t)&g_146561aa0;
        ((struct class_14634d450 *)((struct class_14634d450 *)((uint64_t)a1 + 32)))->ctor();
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aafe8));
        v1 = sub_1455060a0(v2, a1);
        if (v2->f0x18_64 != 0) {
            return sub_140189080(v2, a1);
        }
    }
    return v1;
}
