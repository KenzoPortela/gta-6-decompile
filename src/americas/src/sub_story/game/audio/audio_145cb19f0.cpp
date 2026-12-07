#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145cb19f0.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/audio/audio_14180e2b0.h"
#include "americas/src/sub_story/game/audio/audio_14180e380.h"
#include "americas/src/sub_story/game/audio/audio_14196b830.h"
#include "americas/src/sub_story/game/audio/audio_141b9f790.h"
#include "americas/src/sub_story/game/audio/audio_144eed290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/audio/audio_1458b61c0.h"
#include "americas/src/sub_story/game/audio/audio_1458fbaa0.h"
#include "americas/src/sub_story/game/audio/audio_140279eb0.h"

int32_t sub_145cb19f0(void)
{
    struct s_145cb19f0_32 *v1;
    struct class_1465f6fc0 *v2;

    v1 = (struct s_145cb19f0_32 *)sub_14043bb40(*(uint16_u *)&g_14aa3693c);
    v2 = (struct class_1465f6fc0 *)sub_144f97130(864);
    if (v2 != NULL) {
        ((struct class_1465f6fc0 *)(v2))->ctor();
    }
    sub_14196b920(((struct s_14007ee40_0 *)(v1)), 0, ((struct class_1465fa390 *)(v2)), 15);
    sub_1452715f0(v1->f0x7d4_32, 0, 106, 5);
    sub_145271620(v1->f0x7d4_32, 0, 100, 60.0f);
    sub_145271620(v1->f0x7d4_32, 0, 104, 100.0f);
    return sub_1452715f0(v1->f0x7d4_32, 0, 108, 0);
}

void sub_145cb1ab0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_145cb1ab0_32 *v1;

    v1 = (struct s_145cb1ab0_32 *)((struct class_1465f4800 *)(*(uint64_u *)&g_14a924088))->sub_14180e380(((void *)("SFX Mix")), 16, (a4 & 0xffffffffffffff00) | 1, 0, 0xffffffff);
    *(uint16_u *)&g_14aa36932 = (uint16_t)sub_144eef150(*(uint64_u *)(*(uint64_u *)&g_14a924088 + 24), v1);
    sub_14083fcd0(v1->f0x7d4_32, 2, 1);
    sub_14083fcd0(v1->f0x7d4_32, 4, 1);
    v1->f0x7b8_32 = 0x3f000000;
    sub_14180e2b0(v1, 0, 0, 1, 0xffff, 0xffff);
    return;
}

void sub_145cb1b50(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_145cb1b50_32 *v1;

    v1 = (struct s_145cb1b50_32 *)((struct class_1465f4800 *)(*(uint64_u *)&g_14a924088))->sub_14180e380(((void *)("Speech")), 16, (a4 & 0xffffffffffffff00) | 1, 0, 0xffffffff);
    *(uint16_u *)&g_14aa36934 = (uint16_t)sub_144eef150(*(uint64_u *)(*(uint64_u *)&g_14a924088 + 24), v1);
    sub_14083fcd0(v1->f0x7d4_32, 4, 1);
    v1->f0x7b8_32 = 0x3f000000;
    sub_14180e2b0(v1, 0, 0, 1, 0xffff, 0xffff);
    return;
}

void sub_145cb1be0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_145cb1be0_32 *v1;

    v1 = (struct s_145cb1be0_32 *)((struct class_1465f4800 *)(*(uint64_u *)&g_14a924088))->sub_14180e380(((void *)("Filtered Bandpass")), 4, (a4 & 0xffffffffffffff00) | 1, 0, 0xffffffff);
    *(uint16_u *)&g_14aa3693c = (uint16_t)sub_144eef150(*(uint64_u *)(*(uint64_u *)&g_14a924088 + 24), v1);
    sub_14083fcd0(v1->f0x7d4_32, 2, 1);
    sub_14083fcd0(v1->f0x7d4_32, 4, 1);
    ((struct class_1465f4800 *)(*(uint64_u *)&g_14a924088))->sub_1458fbaa0(v1); return;
}
