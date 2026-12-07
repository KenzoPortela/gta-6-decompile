#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14120dee0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f7c0.h"
#include "americas/src/sub_story/game/stats/stats_1403504e0.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/control/control_141a1fc30.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

void *sub_14120dee0(struct s_1403504e0_0 *a1)
{
    struct s_141a1fce0_0 *v1;
    struct s_14120dee0_33 *v2;
    struct s_14120dee0_32 *v3;
    uint64_t v4;
    uint8_t local_30[36];

    *(ptr_u *)local_30 = (void *)&g_1466220f0;
    *(uint32_u *)&local_30[32] = 0;
    *(uint64_u *)&local_30[8] = 0xe4df46d500000000;
    *(uint8_t *)&local_30[16] = 0;
    if (__builtin_expect(!!((uint8_t)sub_1403504e0(a1, 0x207c15eb, local_30) != 0), 0)) {
        v1 = *(ptr_u *)&g_148568330;
        if (v1 != NULL) {
            v2 = (struct s_14120dee0_33 *)sub_141a1fce0(v1, *(uint32_u *)&local_30[32]);
            if (v2 != NULL) {
                return v2->f0x19_8 != 0 ? (void *)v2 : NULL;
            }
        }
    } else {
        v3 = (struct s_14120dee0_32 *)sub_1450e13c0(a1);
        if (__builtin_expect(!!(v3 != NULL), 1)) {
            v4 = sub_14120df70(v3->f0x28_64, v3->f0x38_64);
            return (void *)v4;
        }
    }
    return NULL;
}

uint64_t sub_14120df70(struct s_14120df70_0 *a1, uint64_t a2)
{
    if (__builtin_expect(!!(a2 == 0), 1)) {
        a2 = a1->f0x108_64;
    }
    return a2;
}
