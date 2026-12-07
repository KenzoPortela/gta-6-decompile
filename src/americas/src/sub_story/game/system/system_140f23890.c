#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f23890.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_140f23740.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"

void sub_140f23890(struct class_14650a3d0 *a1)
{
    struct s_144e510e0_0 *v1;
    uint64_t v2, v6, v7, v8, v10, v11;
    void *v3, *v4, *v5;
    uint32_t v9;

    if (a1->f0x7c_32 != 0) {
        v1 = (void *)a1 + 128;
        v2 = 0;
        do {
            v3 = (void *)v1 + v2 * 40;
            sub_144e71130(*(uint32_u *)(v3 + 24));
            *(uint16_u *)(v3 + 30) = 0;
            *(uint32_u *)(v3 + 32) = 0;
            v4 = *(ptr_u *)v3;
            if (v4 == NULL) goto continue_b7;
            v5 = v3 + 28;
            memset(v4, 0, (uint32_t)*(uint16_u *)v5 << 6);
            if (*(uint16_u *)v5 == 0) goto continue_b7;
            v6 = 0;
            v7 = 42;
            do {
                v6 = v6 + 1;
                v8 = *(uint64_u *)v3 + v7;
                *(uint64_u *)(v8 - 10) = 0xffffffff00000000;
                *(uint8_t *)v8 = 0;
                *(uint16_u *)(v8 - 2) = 0xffff;
                v7 = v7 + 64;
            } while (v6 < *(uint16_u *)v5);
        continue_b7:
            v9 = a1->f0x7c_32;
            v2 = v2 + 1;
        } while (v2 < v9);
        if (v9 != 0) {
            v10 = ((uint64_t)v9 << 3) + ((uint64_t)v9 << 5);
            for (;;) {
                sub_144e510e0(v1);
                v1 = (void *)v1 + 40;
                v11 = v10 - 40;
                if (v10 == 40) break;
                v10 = v11;
            }
        }
    }
    a1->f0x78_64 = 16;
    a1->f0x300_32 = 0;
    return;
}
