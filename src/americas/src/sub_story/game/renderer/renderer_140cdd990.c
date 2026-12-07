#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1406ccf10.h"
#include "americas/src/sub_story/game/audio/audio_140addfd0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"

void sub_140cdd990(struct s_140cdd9b0_0 *a1, uint8_t a2)
{
    sub_140cdd9f0(a1, a2);
    sub_140cdd9b0(a1); return;
}

void sub_140cdd9b0(struct s_140cdd9b0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x484_32;
    if (v1 != 0) {
        sub_140addfd0(*(uint64_u *)&g_14a9b3e18, 5, v1);
    }
    a1->f0x484_32 = 0;
    return;
}

void sub_140cdd9f0(struct s_140cdd9f0_0 *a1, uint8_t a2)
{
    uint8_t v1, v3;
    uint16_t v2;
    uint64_t v4;
    uint32_t v5, v7;
    struct s_140cdd9f0_32 *v6;
    uint32_t local_34;
    uint8_t local_30[32];

    if (a1->f0x480_32 == 0) {
        a1->f0x480_32 = 0;
        return;
    }
    v1 = a1->f0x488_8;
    if (v1 == 0) {
        a1->f0x480_32 = 0;
        return;
    }
    v2 = a1->f0x48a_16;
    v3 = a1->f0x489_8;
    *(uint8_t *)local_30 = v1;
    *(uint8_t *)&local_30[1] = v3;
    *(uint16_u *)&local_30[2] = v2;
    ((int32_t (*)(FD_ANYARGS))sub_1406ccf10)(local_30, v3, (uint8_t)v2);
    a1->f0x488_32 = 0;
    if (a2 == 0) {
        a1->f0x480_32 = 0;
        return;
    }
    v4 = a1->f0x10_64;
    if (v4 == 0) {
        v5 = 0x1ffff;
    } else {
        v6 = *(ptr_u *)&g_14abb6918;
        v7 = (uint32_t)((v4 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v5 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
    }
    local_34 = v5;
    *(ptr_u *)local_30 = &local_34;
    *(ptr_u *)&local_30[8] = (void *)sub_14306ba40;
    *(ptr_u *)&local_30[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_30);
    a1->f0x480_32 = 0;
    return;
}
