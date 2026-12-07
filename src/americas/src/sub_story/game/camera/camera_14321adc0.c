#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14321adc0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1429ea0d0.h"
#include "americas/src/sub_story/game/camera/camera_14321c080.h"

int32_t sub_14321adc0(struct s_14321adc0_0 *a1)
{
    struct s_14321adc0_32 *v1;
    uint64_t v2, v3, v4, v5, v7;
    uint32_t v6;
    struct s_14321adc0_33 *v8;
    uint64_t local_10;

    v1 = (struct s_14321adc0_32 *)a1->f0x0_64;
    v3 = v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_14321adc0_32 *)a1->f0x0_64;
        }
    }
    v6 = v1->f0x8_32;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        v7 = 0;
    } else {
        v8 = *(ptr_u *)&g_148012858;
        v7 = (uint8_t)sub_14321c080(v8->f0x0_64, v8->f0x8_16, v6);
    }
    *(uint64_u *)a1->f0x8_64 = v7;
    return v7;
}
