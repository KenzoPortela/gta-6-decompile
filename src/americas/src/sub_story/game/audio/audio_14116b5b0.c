#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14116b5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140115aa0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/system/system_144e4cc60.h"

void sub_14116b5b0(void *a1)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5, v7, v9, v10;
    void *v6, *v8;
    uint8_t local_48[22];

    v1 = 0;
    do {
        *(uint128_t *)local_48 = 0;
        *(uint64_u *)&local_48[14] = 0;
        sub_14116b690(local_48, __noarg, (uint32_t)v1);
        v2 = sub_140115aa0(local_48, 0x38fff724) * 9;
        v3 = ((v2 >> 11) ^ v2) * 0x8001;
        v4 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v3 % *(uint32_u *)&g_14abcc550) << 2));
        if (v4 == -1) {
            v5 = 0x3fffff;
            goto continue_b5;
        }
        v6 = *(ptr_u *)&g_14abcc538;
        v7 = v4;
        for (;;) {
            v8 = v6 + (uint64_t)v7 * 12;
            if (*(uint32_u *)v8 != v3) goto continue_14116b63a;
            v9 = *(uint32_u *)(v8 + 4);
            if (v9 == -1) {
                v5 = 0x3fffff;
                break;
            }
            v5 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | (v9 & 0x3fffff);
            break;
        continue_14116b63a:
            v10 = *(uint32_u *)(v8 + 8);
            if (v10 == -1) {
                v5 = 0x3fffff;
                break;
            }
            v7 = v10;
        }
    continue_b5:
        *(uint32_u *)(a1 + (v1 << 2) + 0x9620) = v5;
        v1 = v1 + 1;
    } while (v1 != 4800);
    return;
}

void *sub_14116b690(void *a1, ...)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t local_10;
    uint8_t shadow_2[16];

    *(uint64_u *)shadow_2 = r8;
    *(uint64_u *)&shadow_2[8] = r9;
    local_10 = (uint64_t)shadow_2;
    sub_144e4cc60(a1, 22, "%d", shadow_2);
    return a1;
}
