#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145213c60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/system/system_144dd9c10.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

void *sub_145213c60(struct s_145213c60_0 *a1)
{
    void *v1, *v7;
    uint32_t v2, v5, v6;
    uint64_t v3, v9;
    struct s_145213c60_34 *v4;
    struct s_145213c60_33 *v8;

    v1 = (void *)a1->f0x1b0_64;
    if (v1 != NULL) {
        return v1;
    }
    v2 = a1->f0x1a4_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
                v6 = v4->f0x30_32;
                if ((v5 & v6) == v6) {
                    v7 = (void *)v4->f0x0_64;
                    if (v7 != NULL) {
                        return sub_1452ccf50(v7 + (uint32_t)v3 * v4->f0x8_32);
                    }
                }
            }
        }
    }
    v8 = *(ptr_u *)(a1->f0x1a8_64 + 48);
    if (v8 == NULL) {
        return NULL;
    }
    v9 = *(uint64_u *)(v8->f0x0_64 + 160);
    if (__builtin_expect(!!(v9 == (uint64_t)class_1465fb190__vf20), 1)) {
        return class_1465fb190__vf20((struct class_1465fb190 *)v8, 0);
    }
    if (v9 != (uint64_t)sub_140004810) {
        return ((fn_t)v9)(v8, 0);
    }
    return NULL;
}
