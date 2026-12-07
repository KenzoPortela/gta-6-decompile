#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d87e50.h"
#include "americas/src/sub_story/game/camera/camera_14001c6c0.h"

void sub_141d87e50(uint32_t a1, uint32_t a2, void *a3, float a4, uint64_t a5)
{
    struct s_141d87e50_32 *v1;
    uint32_t v2;
    float v3;
    uint64_t v4, v5, v6;

    v1 = (struct s_141d87e50_32 *)a5;
    v2 = a2 < a1 ? a2 : a1;
    if (v2 == 0) {
        v3 = 0.0f;
    } else {
        v4 = ((uint64_t)v2 << 5) + ((uint64_t)v2 << 1);
        v5 = 0;
        v3 = 0.0f;
        do {
            v6 = v5 + 34;
            v3 = f32_fma((float)(int32_t)(uint32_t)*(uint8_t *)(a3 + v5 + 20), 0.003529412f, v3 + 0.1f);
            v5 = v6;
        } while (v4 != v5);
    }
    v1->f0x30_f32 = f32_max_x86(v3 - a4, 0.0f);
    return;
}
