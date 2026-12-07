#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14321de20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/system/system_1400708e0.h"
#include "americas/src/sub_story/game/system/system_1401f45a0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/scene/scene_140739230.h"
#include "americas/src/sub_story/game/network/network_141633d30.h"
#include "americas/src/sub_story/game/camera/camera_14321c080.h"
#include "americas/src/sub_story/game/camera/camera_14321c0b0.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"

uint64_t sub_14321de20(struct s_14321de20_0 *a1, uint32_t a2)
{
    uint16_t v1, v4;
    void *v2, *v6;
    uint64_t v3, v5;

    v2 = (void *)a1->f0x0_64;
    v1 = a1->f0x8_16;
    if (__builtin_expect(!!((uint8_t)sub_14321c0b0(v2, v1, a2) != 0), 0)) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_14321c080(v2, v1, a2) != 0), 0)) {
        return 0;
    }
    v3 = sub_14321deb0(*(uint64_u *)&g_14ab5d090, a2);
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = a1->f0x8_16;
        if (v4 == a1->f0xa_16) {
            sub_14582c260(a1, (uint64_t)v4 + 16, v4);
            v5 = a1->f0x8_16;
        } else {
            v5 = v4;
        }
        v6 = (void *)a1->f0x0_64;
        a1->f0x8_16 = v5 + 1;
        *(uint64_u *)(v6 + ((uint64_t)(uint16_t)v5 << 3)) = v3;
        return v3;
    }
    return 0;
}

uint64_t sub_14321deb0(struct s_14321deb0_0 *a1, uint32_t a2)
{
    int32_t v1;
    void *v2;
    uint64_t v3;
    struct s_14321deb0_32 *v4;
    struct s_141633d80_1 *v5;

    v1 = a1->f0x4_32;
    if (v1 >= 1) {
        v2 = (void *)a1->f0x8_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + (v3 << 3));
            if (__builtin_expect(!!(v4 != NULL && v4->f0x40_32 == a2), 1)) {
                v4->f0x60_32 = v4->f0x60_32 + 1;
                return (uint64_t)v4;
            }
            v3 = v3 + 1;
        } while ((uint64_t)v1 != v3);
    }
    v5 = (struct s_141633d80_1 *)sub_140504440(a1->f0x10_64, a1->f0x18_32, a2);
    if (v5 == NULL) {
        return 0;
    }
    return sub_14582b0f0(a1, v5);
}
