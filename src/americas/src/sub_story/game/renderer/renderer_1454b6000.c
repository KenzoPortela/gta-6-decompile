#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b6000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void sub_1454b6000(void *a1, void *a2, struct s_1454b6000_2 *a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    float v1, v3, v4, v12;
    uint32_t v2, v5, v6, v7, v8, v9, v10, v11;

    v1 = as_f32(a7);
    v2 = a8;
    v3 = as_f32(a5);
    v4 = as_f32(a6);
    *(uint32_u *)a1 = 0;
    *(uint32_u *)a2 = 0;
    if (a3 != NULL) {
        if (!(v3 > v4)) {
            v5 = v2 * 0x2c9277b5 + 0xac564b05;
            v6 = (lshr32(v5, (uint8_t)((uint8_t)(v5 >> 28) + 4)) ^ v5) * 0x108ef2d9;
            v7 = a3->f0x9c_32;
            v8 = (uint32_t)((v7 >> 2) + (uint64_t)((v7 << 6) + ((v6 >> 22) ^ v6)) + 0xffffffff9e3779b9) ^ v7;
            v9 = v8 * 0x19660d + 0xa1527d95;
            v10 = v8 * 0x17385ca9 + 0xb0a2aa1f;
            v11 = ((v10 >> 16) ^ v10) * 0x19660d + ((v9 >> 16) ^ v9);
            v12 = as_f32(((v11 >> 9) ^ (v11 >> 25)) | 0x3f800000) + -1.0f;
            *(float_u *)a1 = f32_fma(v12, v3 - a4, a4);
            *(float_u *)a2 = f32_fma(v12, v1 - v4, v4);
        }
    }
    return;
}
