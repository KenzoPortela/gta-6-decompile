#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145bfe270.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/audio/audio_14196b830.h"
#include "americas/src/sub_story/game/audio/audio_141b9f790.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/audio/audio_1456db4f0.h"
#include "americas/src/sub_story/game/audio/audio_1458b61c0.h"

void sub_145bfe270(void)
{
    struct s_145bfe270_32 *v1;
    struct class_1465f6fc0 *v2;
    struct class_1465f7140 *v3;

    v1 = (struct s_145bfe270_32 *)sub_145bfe3f0();
    v2 = (struct class_1465f6fc0 *)sub_144f97130(864);
    if (v2 != NULL) {
        ((struct class_1465f6fc0 *)(v2))->ctor();
    }
    sub_14196b920(((struct s_14007ee40_0 *)(v1)), 0, ((struct class_1465fa390 *)(v2)), 1);
    sub_145271620(v1->f0x7d4_32, 0, 100, 1000.0f);
    sub_145271620(v1->f0x7d4_32, 0, 104, 1500.0f);
    sub_145271620(v1->f0x7d4_32, 0, 105, 15.0f);
    sub_1452715f0(v1->f0x7d4_32, 0, 106, 5);
    v3 = (struct class_1465f7140 *)sub_144f97130(656);
    if (v3 != NULL) {
        ((struct class_1465f7140 *)(v3))->ctor();
    }
    sub_14196b920(((struct s_14007ee40_0 *)(v1)), 1, ((struct class_1465fa390 *)(v3)), 1);
    sub_1452715f0(v1->f0x7d4_32, 1, 417, 150);
    sub_145271620(v1->f0x7d4_32, 1, 400, -9.0f);
    sub_145271620(v1->f0x7d4_32, 1, 451, 0.0f);
    sub_145271620(v1->f0x7d4_32, 1, 434, -100.0f); return;
}

void *sub_145bfe3f0(void)
{
    int16_t v1;
    struct s_145bfe3f0_32 *v2;

    v1 = *(uint16_u *)&g_14aa3693e;
    if (v1 >= 0) {
        v2 = ((struct s_14003eee0_32 *)(*(ptr_u *)&g_14a924088));
        if (v2->f0x14_32 > (uint32_t)v1) {
            return (void *)((uint64_t)(uint32_t)v1 * 2080 + v2->f0x18_64);
        }
    }
    return NULL;
}
