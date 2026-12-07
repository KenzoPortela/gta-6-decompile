#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142532d00.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/system/system_14246e7c0.h"
#include "americas/src/sub_story/game/audio/audio_1425395a0.h"
#include "americas/src/sub_story/game/camera/camera_142539760.h"

uint64_t sub_142532d00(struct s_142532d00_0 *a1, struct s_142532d00_1 *a2, struct s_1425395a0_2 *a3)
{
    int32_t v1;
    int64_t v2, v3;
    uint32_t v4;
    void *v5, *v6;
    uint64_t v7, v8;

    v1 = a1->f0x4_32 - 1;
    if (v1 < 0) {
        v2 = (uint32_t)v1;
    } else {
        v3 = (uint32_t)v1;
        for (;;) {
            if ((uint8_t)sub_141019100(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + (v3 << 3)) + 24), a2->f0x20_32) != 0) {
                sub_1425395a0(a1, (uint32_t)v3, a3);
            }
            v2 = v3 - 1;
            if (v3 > 0) {
                v3 = v2;
            } else {
                break;
            }
        }
    }
    v4 = a2->f0x2c_32;
    if (v4 != 0) {
        v5 = (void *)a2->f0x30_64;
        v6 = (void *)a1 + 32;
        v7 = (uint64_t)v4 << 3;
        v8 = 0;
        do {
            v2 = sub_142539760(*(uint32_u *)(*(uint64_u *)(v5 + v8) + 32), v6);
            v8 = v8 + 8;
        } while (v7 != v8);
    }
    return v2;
}

uint64_t sub_142532d90(void *a1, struct s_142532d00_1 *a2)
{
    struct s_1425395a0_2 *v1;

    v1 = *(ptr_u *)a1;
    sub_14246e7c0((void *)v1 + 1184, a2);
    return sub_142532d00((void *)v1 + 1872, a2, v1);
}
