#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1458b3bb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14006a970.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/audio/audio_1400f62e0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e33e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b402d0.h"
#include "americas/src/sub_story/game/camera/camera_140b93b00.h"
#include "americas/src/sub_story/game/task/ai_140bca140.h"
#include "americas/src/sub_story/game/audio/audio_140be4f10.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4b20.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a2580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae2370.h"
#include "americas/src/sub_story/game/text/text_141bcbac0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/text/text_1458b3ee0.h"

void sub_1458b3bb0(struct s_1458b3bb0_0 *a1, uint32_t a2, struct class_146714218 *a3)
{
    struct s_1458b3c10_1 *v1;
    struct s_14126a770_1 *v2;

    v1 = (struct s_1458b3c10_1 *)sub_144dd7510(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_14126a770_1 *)sub_141ae2af0(a2);
        if (v2 != NULL) {
            sub_1458b3c10(a1, v1, v2, a3); return;
        }
    }
    return;
}

void sub_1458b3c10(struct s_1458b3c10_0 *a1, struct s_1458b3c10_1 *a2, struct s_14126a770_1 *a3, struct class_146714218 *a4)
{
    uint64_t v1, v2, v3;

    sub_14126a770(a4, a3);
    a4->f0x5c_32 = 0;
    if (a4->f0x40_32 != 0x130214) {
        a4->f0x40_32 = 0x130214;
    }
    if (__builtin_expect(!!((uint8_t)sub_144edb730(sub_144fa1860(a1->f0x9c_32), 5) != 0), 0)) {
        v1 = ((void * (*)(FD_ANYARGS))sub_144dc4490)(a2->f0x9c_32, 5);
        if (v1 != 0) {
            v2 = v1 + 0x3d38;
            sub_140bca730(v2, 1, 3, 0);
            sub_140bca730(v2, 0, 3, 0);
            sub_140bca730(v2, 11, 3, 0);
            sub_140bca730(v2, 10, 3, 0);
        }
    }
    v3 = sub_144e24670(a2->f0x9c_32);
    if (v3 != 0) {
        sub_1458b3d10(v3 + 304);
    }
    a4->f0xd4_32 = (uint32_t)sub_141bcbe60(a1, a2);
    return;
}

void sub_1458b3d10(struct s_14006a970_0 *a1)
{
    sub_1458b3d80(a1);
    sub_1458b3da0(a1);
    sub_1458b3dc0(a1);
    sub_14006a970(a1, 0);
    sub_1458b3de0(a1);
    sub_1458b3e10(a1);
    sub_1458b3e30(a1);
    sub_1458b3e50(a1);
    sub_1458b3e70(a1);
    sub_1458b3ea0(a1);
    sub_1458b3ec0(a1); return;
}

void sub_1458b3d80(struct s_1458b3d80_0 *a1)
{
    if ((a1->f0x6_8 & 2) != 0) {
        sub_1402fa1a0(a1);
        a1->f0x6_8 = a1->f0x6_8 & 0xfd;
    }
    return;
}

void sub_1458b3da0(struct s_1458b3da0_0 *a1)
{
    if ((int8_t)a1->f0x5_8 <= -1) {
        sub_140ce54b0(a1);
        a1->f0x5_8 = a1->f0x5_8 & 0x7f;
    }
    return;
}

void sub_1458b3dc0(struct s_1458b3dc0_0 *a1)
{
    if ((a1->f0x5_8 & 4) != 0) {
        sub_1413a2ce0(a1);
        a1->f0x5_8 = a1->f0x5_8 & 0xfb;
    }
    return;
}

void sub_1458b3de0(struct s_1458b3de0_0 *a1)
{
    if ((a1->f0x5_8 & 2) != 0) {
        sub_1458b3e00(a1);
        a1->f0x5_8 = a1->f0x5_8 & 0xfd;
    }
    return;
}

void sub_1458b3e00(void *a1)
{
    sub_144dc1d10(a1, 9); return;
}

void sub_1458b3e10(struct s_1458b3e10_0 *a1)
{
    if ((a1->f0x5_8 & 0x20) != 0) {
        sub_140b94380(a1);
        a1->f0x5_8 = a1->f0x5_8 & 0xdf;
    }
    return;
}

void sub_1458b3e30(struct s_1458b3e30_0 *a1)
{
    if ((a1->f0x5_8 & 0x40) != 0) {
        sub_140b40c90(a1);
        a1->f0x5_8 = a1->f0x5_8 & 0xbf;
    }
    return;
}

void sub_1458b3e50(struct s_1458b3e50_0 *a1)
{
    if ((int8_t)a1->f0x4_8 <= -1) {
        sub_140376b00(a1);
        a1->f0x4_8 = a1->f0x4_8 & 0x7f;
    }
    return;
}

void sub_1458b3e70(struct s_1458b3e70_0 *a1)
{
    if ((int8_t)a1->f0x6_8 <= -1) {
        sub_1458b3e90(a1);
        a1->f0x6_8 = a1->f0x6_8 & 0x7f;
    }
    return;
}

void sub_1458b3e90(void *a1)
{
    sub_144dc1d10(a1, 23); return;
}

void sub_1458b3ea0(struct s_1458b3ea0_0 *a1)
{
    if ((a1->f0x7_8 & 2) != 0) {
        sub_1406e3460(a1);
        a1->f0x7_8 = a1->f0x7_8 & 0xfd;
    }
    return;
}

void sub_1458b3ec0(struct s_1458b3ec0_0 *a1)
{
    if ((a1->f0x5_8 & 0x10) != 0) {
        sub_1458b3ee0(a1);
        a1->f0x5_8 = a1->f0x5_8 & 0xef;
    }
    return;
}
