#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145acce50.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_141a15e40.h"
#include "americas/src/sub_story/game/scene/scene_141d2b720.h"
#include "americas/src/sub_story/game/audio/audio_1443cb3c0.h"

void class_1465f7340::vf7(struct s_141a15e40_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 == 1510), 1)) {
        if (__builtin_expect(!!(a2->f0x14_16 > 0x4e1f), 1)) {
            sub_1443cb3c0(this, 2); return;
        }
        sub_141d2b720(this, 2, ((struct s_141a15f40_1 *)(((char *)((void *)a2)) + 12))); return;
    }
    if (v1 == 1508) {
        if (__builtin_expect(!!(a2->f0x14_16 > 0x4e1f), 0)) {
            sub_1443cb3c0(this, 1); return;
        }
        sub_141d2b720(this, 1, ((struct s_141a15f40_1 *)(((char *)((void *)a2)) + 12))); return;
    }
    if (__builtin_expect(!!(v1 != 1506), 0)) {
        return;
    }
    if (__builtin_expect(!!(a2->f0x14_16 == 0), 0)) {
        sub_1443cb3c0(this, 0); return;
    }
    sub_141d2b720(this, 0, ((struct s_141a15f40_1 *)(((char *)((void *)a2)) + 12))); return;
}
