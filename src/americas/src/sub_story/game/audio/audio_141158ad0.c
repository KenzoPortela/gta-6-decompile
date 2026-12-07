#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141158ad0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/scene/scene_140638cb0.h"
#include "americas/src/sub_story/game/peds/peds_1409b15d0.h"
#include "americas/src/sub_story/game/streaming/streaming_143308c00.h"
#include "americas/src/sub_story/game/audio/audio_144edd480.h"

void sub_141158ad0(struct s_141158ae0_1 *a1)
{
    sub_141158ae0(*(uint64_u *)&g_14a922f98, a1); return;
}

void sub_141158ae0(struct class_1463f1b30 *a1, struct s_141158ae0_1 *a2)
{
    void *v1;
    struct s_141158ae0_32 *v2;

    if (a2 == NULL) {
        return;
    }
    if (a2->f0x8_8 != 1) {
        VCALL(a2, 1)(a2, 1); return;
    }
    if (__builtin_expect(!!(a1->f0x2008_32 > 255), 0)) {
        VCALL(a2, 1)(a2, 1); return;
    }
    if ((uint8_t)sub_144edd480() == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2)   == 0) {
            VCALL(a2, 1)(a2, 1); return;
        }
    }
    if (*(uint8_t *)&g_146b08e9a == 1) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 2))(a2)   == 0) {
            VCALL(a2, 1)(a2, 1); return;
        }
    }
    if (a1->f0x1c_32 == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 4))(a2)   == 0) {
            VCALL(a2, 6)(a2);
            VCALL(a2, 1)(a2, 1); return;
        }
    }
    if (__builtin_expect(!!(a1->f0x68_32 == 0), 1)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 5))(a2)   != 0) {
            VCALL(a2, 1)(a2, 1); return;
        }
    }
    a1->f0x2008_32 = a1->f0x2008_32 + 1;
    v1 = (void *)a1 + 5120;
    sub_1433091a0(v1, a2);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 7))(a2)   == 0) {
        v2 = *(ptr_u *)&g_148568a78;
        if (!((float)(int64_t)(uint64_t)v2->f0x10_32 >= (float)(int64_t)(uint64_t)v2->f0xc_32 * 0.75f)) {
            if ((uint32_t)sub_1433091e0(v1) < 192) {
                return;
            }
        }
    }
    a1->f0x2031_8 = 1;
    return;
}
