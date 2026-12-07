#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf9da0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d6edc0.h"
#include "americas/src/sub_story/game/audio/audio_1458fb770.h"

void sub_145bf9da0(struct s_145bf9da0_0 *a1, struct class_14655b9a0 *a2, void *a3)
{
    struct s_145bf9da0_32 *v1;
    uint64_t v2, v3, v4, v7, v8;
    uint8_t v5;
    struct s_145bf9da0_33 *v6;
    uint8_t local_48[41];

    v1 = (struct s_145bf9da0_32 *)a1->f0x0_64;
    *(ptr_u *)&local_48[8] = v1;
    *(ptr_u *)&local_48[16] = a1;
    *(uint64_u *)&local_48[24] = 0;
    *(ptr_u *)&local_48[32] = a1;
    *(uint8_t *)&local_48[40] = 255;
    v2 = a1->f0x18_64;
    *(uint64_u *)local_48 = v2;
    a1->f0x18_64 = (uint64_t)local_48;
    if (v1 == NULL) {
        a1->f0x18_64 = v2;
        return;
    }
    do {
        v3 = v1->f0x0_64;
        v4 = v1->f0x8_64;
        if (v3 == 0) {
            ((fn_t)v4)(a2, a3);
        } else {
            ((fn_t)v4)(v3);
        }
        v5 = *(uint8_t *)&local_48[40];
        if ((v5 & 1) == 0) {
            *(uint8_t *)&local_48[40] = v5 | 1;
            v1 = *(ptr_u *)&local_48[8];
        } else {
            v6 = *(ptr_u *)&local_48[8];
            if (v6 == NULL) {
                v7 = *(uint64_u *)&local_48[16];
                if (((((uint8_t)v7 & 1) == 0) | (v7 < 2)) != 0) {
                    v1 = NULL;
                    continue;
                }
                v8 = v7 & 0xfffffffffffffffe;
                *(uint64_u *)&local_48[16] = v8;
                v1 = *(ptr_u *)v8;
            } else {
                v1 = (struct s_145bf9da0_32 *)v6->f0x10_64;
            }
            *(ptr_u *)&local_48[8] = v1;
        }
    } while ((uint64_t)v1 != *(uint64_u *)&local_48[24]);
    v2 = *(uint64_u *)a1->f0x18_64;
    a1->f0x18_64 = v2;
    return;
}
