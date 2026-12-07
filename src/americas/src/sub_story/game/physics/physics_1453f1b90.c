#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453f1b90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140799530.h"
#include "americas/src/sub_story/game/audio/audio_14082d310.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"

void sub_1453f1b90(uint32_t a1, float a2)
{
    uint64_t v1, v3, v5, v6;
    uint32_t v2;
    float v4, v9, v10, v12, v13, v14;
    void *v7, *v8;
    bool v11, v15;
    uint32_t local_30;
    uint32_t local_2c;

    local_2c = 0;
    v1 = sub_14082d490(&g_14aabc4b0, a1, &local_2c);
    v2 = local_2c;
    if (v2 == 0) {
        return;
    }
    local_30 = 0;
    v3 = sub_145116c40(0x60a5c72b, &local_30);
    v4 = as_f32(local_30);
    v5 = (uint64_t)v2 << 7;
    v6 = 0;
    do {
        v7 = (void *)(v1 + v6);
        if (*(uint8_t *)(v7 + 124) != 1) goto continue_1453f1c0c;
        v8 = v7 + 112;
        v9 = *(float_u *)v8;
        v10 = *(float_u *)(v7 + 116);
        v11 = f32_unordered(v9, v10);
        if (!f32_lessgreater(v9, v10) && !v11) goto continue_1453f1c0c;
        if ((uint8_t)v3 != 0) {
            v12 = v4;
        } else {
            v12 = 1.0f;
        }
        v13 = v12 * a2;
        if (!(v10 > v9)) {
            if (!(v9 > v10)) goto continue_1453f1c0c;
            v14 = v9 - v13;
            v15 = !(v10 > v14);
        } else {
            v14 = v13 + v9;
            v15 = !(v14 > v10);
        }
        *(float_u *)v8 = v14;
        if (!v15) {
            *(float_u *)v8 = v10;
        }
    continue_1453f1c0c:
        v6 = v6 + 128;
    } while (v5 != v6);
    return;
}
