#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140f1cc70.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2510.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bde20.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

uint64_t sub_140f1cc70(struct s_140f1cc70_0 *a1, uint32_t a2, struct s_1410bde20_0 *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_140f1cc70_32 *v5;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        for (;;) {
            v4 = ((fn_t)*(uint64_u *)(v2 + 8))(*(uint64_u *)v2, a2);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            v2 = v2 + 16;
            if ((uint64_t)v2 == v3) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 12) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 111);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return v4;
    }
    sub_1410bde20(a3);
    v5 = *(ptr_u *)&g_1499ab0a8;
    v4 = sub_1455060a0(v5, a3);
    if (v5->f0x18_64 == 0) {
        return v4;
    }
    return sub_140189080(v5, a3);
}
