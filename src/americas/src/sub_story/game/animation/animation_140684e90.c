#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140684e90.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"

void sub_140684e90(void *a1, void *a2, int32_t a3)
{
    uint64_t rbp;
    uint64_t v1;
    uint32_t v2;
    uint16_t local_34;

    if (a3 < 1) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(uint32_u *)(a2 + (v1 << 2));
        rbp = (rbp & 0xffffffffffff0000) | 0xffff;
        if ((~v2 & 0x1ffff) == 0) goto continue_b4;
        if (__builtin_expect(!!((uint8_t)sub_140684f00(v2, &local_34) != 0), 0)) {
            rbp = local_34;
        }
    continue_b4:
        *(uint16_u *)(a1 + (v1 << 1)) = rbp;
        v1 = v1 + 1;
    } while ((uint32_t)a3 != v1);
    return;
}

int8_t sub_140684f00(uint32_t a1, void *a2)
{
    uint64_t v1, v5, v6;
    uint32_t v2, v8;
    int8_t v3;
    uint16_t v4;
    struct s_140684f00_32 *v7;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return 0;
    }
    v3 = *(uint8_t *)(g_14abbf41b + v1);
    if (v3 != 255) {
        v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
        if (v4 != 0xffff) {
            v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                v7 = *(ptr_u *)&g_14aad4598;
                v8 = (v6 + v4 * *(uint64_u *)(v5 + 8) - v7->f0x0_64) / v7->f0x8_32;
                *(uint32_u *)a2 = v8;
                return 1;
            }
        }
    }
    return 0;
}
