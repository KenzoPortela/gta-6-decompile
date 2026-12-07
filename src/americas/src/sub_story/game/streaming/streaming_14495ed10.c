#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14495ed10.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2e6c0.h"
#include "americas/src/sub_story/game/peds/peds_140de1f70.h"
#include "americas/src/sub_story/game/system/system_1447824e0.h"
#include "americas/src/sub_story/game/audio/audio_144787000.h"

void sub_14495ed10(struct s_14495ed10_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct class_1463ce850 *v1;
    struct s_1447872f0_3 *v2;
    struct s_14495ed10_32 *v3;
    struct s_14495ed10_33 *v4;

    v1 = *(ptr_u *)&g_14a9b1b48;
    v2 = (struct s_1447872f0_3 *)v1->vt->vf13(v1, a3, a4);
    v3 = (struct s_14495ed10_32 *)a1->f0x8_64;
    if (a1->f0x20_8 != 1) {
        sub_144787060((void *)v3 + (uint64_t)v3->f0x648_32 * 48 + 1616, a2, v2); return;
    }
    v4 = (struct s_14495ed10_33 *)VCALL(v3, 1)(v3);
    if (v4 == NULL) {
        return;
    }
    sub_1447824e0(v4->f0x10_64, a2, v2); return;
}

void sub_14495ed90(void *a1)
{
    struct s_14495ed90_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = local_8;
        }
    }
    sub_14495ed10(v3 + 8, v1->f0x8_32, v1->f0x10_32, v1->f0x18_32);
    return;
}
