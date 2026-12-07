#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1417065e0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/system/system_140017750.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145216f80.h"

int32_t sub_1417065e0(void *a1)
{
    struct s_1417065e0_32 *v1;
    uint16_t v2;
    uint8_t v3;
    uint32_t v4;
    void *v5, *v6;

    if (sub_144da31b0(a1 + 456) == 0) {
        return 0xffffffff;
    }
    v1 = (struct s_1417065e0_32 *)sub_145216f80(a1);
    v2 = v1->f0xb4_16;
    v3 = v1->f0x7e_8;
    if (v2 == 0xffff) {
        v4 = 0xffffffff;
    } else {
        v5 = *(ptr_u *)&g_14ab73aa0;
        if (v5 == NULL) {
            v4 = 0xffffffff;
        } else {
            v6 = *(ptr_u *)(v5 + (uint64_t)v3 * 0x8ad0 + 0x8ab8);
            if (v6 == NULL) {
                v4 = 0xffffffff;
            } else {
                v4 = *(uint32_u *)(v6 + v2 * *(uint32_u *)&g_14ab73a88 + 508);
            }
        }
    }
    return v4;
}
