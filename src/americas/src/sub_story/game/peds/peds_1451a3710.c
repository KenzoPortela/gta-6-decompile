#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451a3710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"

int8_t sub_1451a3710(struct s_1451a3710_0 *a1)
{
    uint8_t v1, v2;
    uint64_t v3;
    struct s_1451a3710_32 *v4;
    uint32_t v5, v7, v8;
    struct s_1451a3710_33 *v6;

    v1 = a1->f0xc7_8 & 0xfe;
    if (__builtin_expect(!!(v1 == 2), 0)) {
        v2 = 0;
    } else {
        v3 = *(uint64_u *)&g_14ab760c8;
        if (__builtin_expect(!!(v3 == 0), 1)) {
            v4 = (struct s_1451a3710_32 *)(uint64_t)v1;
            return (a1->f0x25c_8 & 0x10) == 0;
        }
        v4 = (struct s_1451a3710_32 *)a1->f0x0_64;
        if (v4 == NULL) {
            return (a1->f0x25c_8 & 0x10) == 0;
        }
        v5 = v4->f0x4_32;
        v4 = (struct s_1451a3710_32 *)((uint64_t)v5 & 0x1ffff);
        if ((uint64_t)v4 != 0x1ffff) {
            v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
            if (v6 != NULL) {
                v7 = v6->f0x30_32;
                v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v4 << 2));
                if (v3 == ((((v5 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) != 0 ? 0 : v6->f0x8_32 * (uint32_t)(uint64_t)v4 + v6->f0x0_64)) {
                    return 0;
                }
                v4 = NULL;
            }
        }
        v2 = (a1->f0x25c_8 & 0x10) == 0;
    }
    return v2;
}
