#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1407a4c20.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"

int32_t sub_1407a4c20(uint16_t a1)
{
    struct s_1407a4c20_32 *v1;
    uint32_t v2, v3;

    v1 = *(ptr_u *)&g_14ab83d78;
    v2 = a1;
    v3 = v1->f0xc_32;
    if (v3 <= v2) {
        if (__builtin_expect(!!(v1->f0x9c_32 + v3 > v2), 0)) {
            return 0;
        }
    }
    return sub_1407a4c70(sub_144f1ba00(v3, v1->f0x10_64, a1));
}

int8_t sub_1407a4c70(void *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = VCALL(a1, 1)(a1, 0x9b3abb7d);
        if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}
