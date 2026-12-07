#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794b60.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/peds/peds_14019bbb0.h"
#include "americas/src/sub_story/game/system/system_145358350.h"

int8_t sub_140794b60(struct s_145358350_0 *a1, uint32_t a2, uint64_t a3)
{
    void *v1, *v5, *v8;
    uint64_t v2, v6, v7, v9;
    struct s_140794b60_32 *v3;
    uint32_t v4;
    uint8_t local_38[12];

    v1 = (void *)a1 + 128;
    *(uint64_u *)local_38 = a3;
    v2 = sub_140794bf0(a2);
    v3 = (struct s_140794b60_32 *)sub_140794be0(v1, (uint32_t)v2);
    v4 = v3->f0x4_32;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        return 0;
    }
    v5 = (void *)v3->f0x8_64;
    v6 = (uint64_t)v4 << 3;
    v7 = 0;
    do {
        v8 = *(ptr_u *)(v5 + v7);
        if (v8 != NULL) {
            *(uint32_u *)&local_38[8] = *(uint32_u *)v8;
            v9 = sub_145358350(a1, local_38);
            if (__builtin_expect(!!((uint8_t)v9 != 0), 1)) {
                return 1;
            }
        }
        v7 = v7 + 8;
    } while (v6 != v7);
    return 0;
}

void *sub_140794be0(void *a1, uint32_t a2)
{
    return a1 + ((uint64_t)a2 << 4) + 896;
}

int32_t sub_140794bf0(uint32_t a1)
{
    if (__builtin_expect(!!(a1 == 0xdd9db122), 0)) {
        return 0;
    }
    if (a1 == 0x4f31c2d3) {
        return 1;
    }
    if (a1 == 0x8bc157a3) {
        return 2;
    }
    if (a1 == 0xaa0907b3) {
        return 3;
    }
    return 4;
}
