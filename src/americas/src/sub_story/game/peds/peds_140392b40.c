#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140392b40.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140392c80.h"
#include "americas/src/sub_story/game/network/network_1432402b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"

int8_t sub_140392b40(struct s_140392b40_0 *a1)
{
    uint8_t v1;
    void *v2;
    int64_t v3, v4;

    if (__builtin_expect(!!((uint8_t)sub_140392c10(a1) != 0), 0)) {
        v1 = 0;
    } else {
        v2 = (void *)a1 + 0x2d20;
        if (__builtin_expect(!!((uint8_t)sub_140392bb0(v2) == 0), 0)) {
            if ((uint8_t)sub_143241ad0(v2) == 0) {
                v3 = sub_140392c40(a1);
                return (uint8_t)v3 ^ 1;
            }
        }
        v4 = sub_140392ba0(a1->f0x2d58_32);
        if (__builtin_expect(!!((uint8_t)v4 == 0), 0)) {
            v1 = 1;
        } else {
            v3 = sub_140392c40(a1);
            v1 = (uint8_t)v3 ^ 1;
        }
    }
    return v1;
}

int8_t sub_140392ba0(uint32_t a1)
{
    return a1 == 3;
}

int8_t sub_140392bb0(struct s_140392bb0_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1->f0x30_32 == -1), 1)) {
        v1 = sub_140392be0(a1);
        if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
            return a1->f0x38_32 != 1;
        }
    }
    return 0;
}

int8_t sub_140392be0(void *a1)
{
    uint32_t local_c;

    sub_144f16940(a1 + 52, &local_c);
    return (~local_c & 0xfffffff) != 0;
}

int32_t sub_140392c10(struct s_140392c10_0 *a1)
{
    uint64_t rbx;
    uint32_t v1;

    sub_140004b40(a1);
    v1 = (rbx & 0xffffffffffffff00) | (uint8_t)(a1->f0x2db8_32 == 4);
    sub_144d9dab0(a1);
    return v1;
}

int8_t sub_140392c40(void *a1)
{
    uint64_t v1;

    v1 = sub_140392c80(a1 + 32, 0);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    return sub_140392c80(a1 + 3872, 0);
}
