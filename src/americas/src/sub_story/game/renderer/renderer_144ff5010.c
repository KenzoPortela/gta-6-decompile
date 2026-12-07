#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff5010.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ae60.h"
#include "americas/src/sub_story/game/camera/camera_14013b300.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/physics/physics_144e74b90.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff5200.h"

void sub_144ff5010(struct s_144ff5010_0 *a1, uint128_t a2, uint8_t a3, void *a4)
{
    uint8_t v1, v4, v7, v10;
    uint64_t v2, v3, v6, v9, v11, v12;
    uint32_t v5, v8;
    uint32_t local_a8;
    uint8_t local_a0;
    uint8_t local_98[41];
    uint8_t local_68[12];
    uint8_t local_5c[4];

    a1->f0x410_32 = 0;
    sub_14013b300((void *)a1 + 1080, a1, a3, a2);
    v1 = *(uint8_t *)((void *)a1 + (uint64_t)*(uint8_t *)&g_149e40e88 * 6 + 25);
    if (v1 == 30) {
        v2 = 0;
    } else {
        v2 = *(uint64_u *)((void *)a1 + ((uint64_t)v1 << 3) + 160);
    }
    sub_144ff5200(local_68);
    if (v2 == 0) {
        v3 = (uint64_t)local_68;
    } else {
        v3 = v2 + 232;
    }
    v4 = *(uint8_t *)(v2 != 0 ? v2 + 244 : (uint64_t)local_5c);
    if (v4 == 1) {
        QueryPerformanceCounter(local_98);
        v2 = *(uint64_u *)local_98;
    }
    *(uint8_t *)&local_98[8] = 7;
    *(uint32_u *)local_98 = a2;
    *(uint8_t *)&local_98[24] = 2;
    local_a8 = a2;
    local_a0 = 7;
    *(uint64_u *)&local_98[16] = a3;
    *(uint8_t *)&local_98[40] = 8;
    *(ptr_u *)&local_98[32] = a4;
    v5 = a1->f0x190_32;
    if (v5 != 0) {
        v6 = 0;
        do {
            if ((*(uint8_t *)((void *)a1 + (v6 << 2) + 444) & 4) == 0) goto continue_b9;
            v7 = *(uint8_t *)((void *)a1 + v6 + 408);
            if (v7 == 255 || v7 == 0) {
                sub_144e74b90(*(uint64_u *)((void *)a1 + (v6 << 3) + 160), (__clobbered_rdx & 0xffffffffffffff00) | 2, 0);
            }
        continue_b9:
            v6 = v6 + 1;
        } while (v5 != v6);
        v8 = a1->f0x190_32;
        if (v8 != 0) {
            v9 = 0;
            do {
                if ((*(uint8_t *)((void *)a1 + (v9 << 2) + 444) & 0x10) == 0) goto continue_b16;
                v10 = *(uint8_t *)((void *)a1 + v9 + 408);
                if (v10 == 0 || v10 == 255) {
                    sub_144e74b90(*(uint64_u *)((void *)a1 + (v9 << 3) + 160), (__clobbered_rdx & 0xffffffffffffff00) | 4, 0);
                }
            continue_b16:
                v9 = v9 + 1;
            } while (v8 != v9);
        }
    }
    a1->f0x408_32 = *(uint32_u *)&g_14abbef44;
    a1->f0x414_32 = 0;
    if (v4 != 0) {
        QueryPerformanceCounter(local_98);
        v11 = *(uint64_u *)local_98 - v2;
        v12 = atomic_add64(v3, v11);
    }
    return;
}
