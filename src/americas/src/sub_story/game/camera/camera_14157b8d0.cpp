#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14157b8d0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/camera/camera_14157ba40.h"

uint64_t class_1465addd0::vf30()
{
    float v1, v4, v5;
    uint128_t v2, v3, v6, v7, v8;
    void *v9;
    uint64_t v10;
    uint8_t local_88[102];

    ((struct class_146719da0 *)((struct class_146719da0 *)local_88))->ctor();
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf31)(this, local_88)   != 0) {
        if (*(uint8_t *)&local_88[101] == 1) {
            v1 = as_f32((uint32_t)as_u128(tanf(this->f0x120_f32 * 0.008726646f)));
            v2 = insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < as_f32(as_u32(v1 + v1) & 0x7fffffff)), 0, 32) & insert128(0x41400000, as_u32(12.0f / v1), 0, 32);
            v3 = ~insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 0.0f), 0, 32) & insert128(0x461c3c00, as_u32(f32_min_x86(9999.0f, as_f32((uint32_t)v2))), 0, 32);
            v4 = *(float_u *)&local_88[80];
            v5 = as_f32((uint32_t)v_select32x4(insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < v4), 0, 32), (uint128_t)as_u32(v4), (uint128_t)as_u32(f32_min_x86(*(float_u *)&local_88[84], as_f32((uint32_t)v3)))));
            if (!(as_f32(as_u32(v5) & 0x7fffffff) > 1e-6f)) {
                v6 = 0x42340000;
            } else {
                v7 = atanf(12.0f / v5);
                v6 = insert128(v7, as_u32(as_f32((uint32_t)v7) * 114.59155f), 0, 32);
            }
            v8 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, as_f32((uint32_t)v6))), 0, 32));
            if (__builtin_expect(!!(!(as_f32((uint32_t)v8) >= 1.0f) || !(130.0f >= as_f32((uint32_t)v8))), 0)) {
                v8 = insert128(0x3f800000, as_u32(f32_max_x86(1.0f, as_f32((uint32_t)v8))), 0, 32);
            }
            this->f0x120_32 = v8;
        }
        if (*(uint8_t *)&local_88[72] == 1) {
            this->f0x140_32 = *(uint32_u *)&local_88[48];
        }
    }
    *(ptr_u *)local_88 = (void *)&g_146719da0;
    *(ptr_u *)&local_88[56] = (void *)&g_14671a010;
    v9 = *(ptr_u *)&local_88[64];
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        v10 = VCALL(v9, 0)(v9, 1);
    } else {
        v10 = (uint64_t)&g_146719da0;
    }
    return v10;
}
