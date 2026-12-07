#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1433cd3d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"

void sub_1433cd3d0(struct class_1463fc300 *a1)
{
    struct s_1433cd3d0_32 *v1;
    uint64_t v2;
    float v3;
    bool v4, v5;
    uint8_t local_38[16];

    v1 = (struct s_1433cd3d0_32 *)a1->f0x740_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x90_64;
    if ((uint32_t)v2 == 0) {
        return;
    }
    v3 = a1->f0xb64_f32;
    if (*(uint32_u *)&g_14abbef40 < a1->f0xb5c_32) {
        v4 = f32_unordered(v3, -1.0f);
        if (!f32_lessgreater(v3, -1.0f) && !v4) {
            sub_140073530(local_38, v2, v2 >> 32);
            a1->f0xb64_32 = (uint32_t)sub_140242ab0(local_38);
            sub_140249ad0(local_38, a1->f0xb60_32);
        }
    } else {
        v5 = f32_unordered(v3, -1.0f);
        if (f32_lessgreater(v3, -1.0f) || v5) {
            sub_140073530(local_38, v2, v2 >> 32);
            sub_140249ad0(local_38, v3);
            a1->f0xb64_32 = 0xbf800000;
        }
    }
    return;
}
