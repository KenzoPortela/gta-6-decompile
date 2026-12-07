#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1410106e0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/scene/scene_140536920.h"
#include "americas/src/sub_story/game/task/ai_140f15550.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a1610.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

uint64_t sub_1410106e0(struct s_1410106e0_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_1410106e0_32 *v5;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        for (;;) {
            v4 = ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2, a2);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            v2 = ((char *)(v2)) + 16;
            if ((uint64_t)v2 == v3) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 2) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 101);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return v4;
    }
    ((struct class_14634d4c0 *)((struct class_14634d4c0 *)((uint64_t)a3 + 16)))->dtor();
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab058));
    v4 = sub_1455060a0(v5, a3);
    if (v5->f0x18_64 == 0) {
        return v4;
    }
    return sub_140189080(v5, a3);
}
