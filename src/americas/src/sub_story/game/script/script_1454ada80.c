#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1454ada80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/audio/audio_140355ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_145206b00.h"
#include "americas/src/sub_story/game/network/network_1454adb30.h"

int32_t sub_1454ada80(struct s_1454ada80_0 *a1, uint8_t a2)
{
    float v1;
    int32_t v2, v3, v8;
    uint64_t v4;
    void *v5;
    uint32_t v6;
    struct s_1454ada80_32 *v7;
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_48;

    v1 = a1->f0x4_f32;
    sub_1454adb30(v1 + -300.0f, v1 + 300.0f, &local_4c, &local_50);
    v2 = local_4c;
    v3 = local_50;
    if (v2 >= v3) {
        v4 = 0;
    } else {
        v5 = *(ptr_u *)&g_14a951d08;
        v6 = v2;
        v4 = ((uint64_t)&local_4c & 0xffffffffffffff00) | 1;
        do {
            v7 = *(ptr_u *)(v5 + ((uint64_t)v6 << 3));
            if ((v7->f0xbc_8 & 1) == 0) goto continue_b2;
            local_48 = *(uint128_t *)a1;
            if ((uint8_t)sub_145206b00(v7, &local_48, a2) != 0) break;
        continue_b2:
            v8 = v6 + 1;
            v4 = (v4 & 0xffffffffffffff00) | (uint8_t)(v8 < v3);
            v6 = v8;
        } while (v6 != (uint32_t)v3);
    }
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}
