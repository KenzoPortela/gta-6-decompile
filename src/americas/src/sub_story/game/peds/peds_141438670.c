#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141438670.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"

int32_t sub_141438670(struct class_14665f830 *a1, void *a2)
{
    struct s_141438670_32 *v1;
    uint32_t v2, v3;

    *(uint8_t *)a2 = 1;
    if (__builtin_expect(!!((a1->f0x35d_8 & 8) != 0), 0)) {
        *(uint8_t *)a2 = 0;
        return 6;
    }
    if (__builtin_expect(!!(a1->f0x68_32 == 0), 0)) {
        *(uint8_t *)a2 = 0;
        return 0;
    }
    v1 = (struct s_141438670_32 *)a1->f0x20_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        *(uint8_t *)a2 = 0;
        return 0;
    }
    v2 = v1->f0xd0_32;
    if (__builtin_expect(!!((v2 & 0x7ff) == 207), 0)) {
        return 4;
    }
    v3 = (int32_t)(v2 << 21) >> 21;
    if (__builtin_expect(!!(v3 == 398), 1)) {
        return 3;
    }
    if (v3 == 403) {
        return 5;
    }
    *(uint8_t *)a2 = 0;
    return 0;
}
