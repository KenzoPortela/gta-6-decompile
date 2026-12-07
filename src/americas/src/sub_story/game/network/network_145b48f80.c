#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b48f80.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/script/script_1453c6320.h"
#include "americas/src/sub_story/game/renderer/renderer_145543660.h"

int32_t sub_145b48f80(struct s_145b48f80_0 *a1)
{
    uint64_t rbx;
    uint64_t v1, v2, v3;

    if (a1->f0x8_16 != 0) {
        v1 = 0;
        v2 = (rbx & 0xffffffffffffff00) | 1;
        v3 = 0;
        for (;;) {
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)sub_145b48fd0(a1->f0x0_64 + v1));
            v3 = v3 + 1;
            if (v3 >= a1->f0x8_16) {
                return v2;
            }
            v1 = v1 + 40;
        }
    }
    return (rbx & 0xffffffffffffff00) | 1;
}

int8_t sub_145b48fd0(struct s_145b48fd0_0 *a1)
{
    void *v1;
    uint32_t v2;
    struct s_145543660_0 *v3;
    uint64_t v4;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (void *)a1 + 24;
    sub_144f16940(v1, &local_20);
    if ((~local_20 & 0xfffffff) == 0) {
        sub_144f16940(v1, &local_20);
        v2 = ~local_20;
        return (v2 & 0xfffffff) != 0;
    }
    if (a1->f0x20_64 != 0) {
        sub_144f16940(v1, &local_20);
        v2 = ~local_20;
        return (v2 & 0xfffffff) != 0;
    }
    sub_144f16940(v1, &local_1c);
    sub_1453c6320(&local_20, local_1c);
    v3 = *(ptr_u *)sub_14003b530(&g_14ab42e88, local_20);
    if (v3 == NULL) {
        v4 = a1->f0x20_64;
    } else {
        v4 = sub_145543660(v3, a1->f0x0_32);
        a1->f0x20_64 = v4;
    }
    if (v4 == 0) {
        return 0;
    }
    sub_144f16940(v1, &local_20);
    v2 = ~local_20;
    return (v2 & 0xfffffff) != 0;
}
