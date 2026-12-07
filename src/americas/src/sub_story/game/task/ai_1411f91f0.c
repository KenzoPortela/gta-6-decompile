#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1411f91f0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/system/system_14077bb40.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"

void sub_1411f91f0(struct s_1409c7490_0 *a1, uint64_t a2)
{
    sub_1411f9220((void *)a1 + 16, a2);
    sub_1409c7490(a1, (uint32_t)a2); return;
}

void sub_1411f9220(struct s_1411f9220_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_1411f9220_32 *v2;
    uint64_t v3, v4, v5, v8, v9;
    uint8_t v6;
    struct s_1411f9220_33 *v7;
    uint8_t local_40[41];

    v1 = a1->f0x4_32;
    a1->f0x0_32 = v1;
    a1->f0x4_32 = a2;
    if (__builtin_expect(!!(v1 != a2 && ((a2 != 4) & (v1 != 4)) == 0), 0)) {
        a1->f0x33_8 = 1;
    }
    a1->f0x34_32 = *(uint32_u *)&g_14abbef44;
    v2 = (struct s_1411f9220_32 *)a1->f0x10_64;
    *(ptr_u *)&local_40[8] = v2;
    *(ptr_u *)&local_40[16] = (void *)a1 + 16;
    *(uint64_u *)&local_40[24] = 0;
    *(ptr_u *)&local_40[32] = (void *)a1 + 16;
    *(uint8_t *)&local_40[40] = 255;
    v3 = a1->f0x28_64;
    *(uint64_u *)local_40 = v3;
    a1->f0x28_64 = (uint64_t)local_40;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        a1->f0x28_64 = v3;
        return;
    }
    for (;;) {
        v4 = v2->f0x0_64;
        v5 = v2->f0x8_64;
        if (v4 == 0) {
            ((fn_t)v5)(a2);
        } else {
            ((fn_t)v5)(v4, a2);
        }
        v6 = *(uint8_t *)&local_40[40];
        if (__builtin_expect(!!((v6 & 1) == 0), 0)) {
            *(uint8_t *)&local_40[40] = v6 | 1;
            v2 = *(ptr_u *)&local_40[8];
        } else {
            v7 = *(ptr_u *)&local_40[8];
            if (v7 == NULL) {
                v8 = *(uint64_u *)&local_40[16];
                if (__builtin_expect(!!(((((uint8_t)v8 & 1) == 0) | (v8 < 2)) != 0), 0)) {
                    v2 = NULL;
                } else {
                    v9 = v8 & 0xfffffffffffffffe;
                    *(uint64_u *)&local_40[16] = v9;
                    v2 = *(ptr_u *)v9;
                    *(ptr_u *)&local_40[8] = v2;
                }
            } else {
                v2 = (struct s_1411f9220_32 *)v7->f0x10_64;
                *(ptr_u *)&local_40[8] = v2;
            }
        }
        if ((uint64_t)v2 == *(uint64_u *)&local_40[24]) {
            v3 = *(uint64_u *)a1->f0x28_64;
            break;
        }
    }
    a1->f0x28_64 = v3;
    return;
}
