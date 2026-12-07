#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb1f70.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb2080.h"
#include "americas/src/sub_story/game/task/ai_1433c6b30.h"
#include "americas/src/sub_story/game/camera/camera_1433e6ee0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"
#include "americas/src/sub_story/game/control/control_145357620.h"

int32_t sub_140fb1f70(struct class_1463fc300 *a1)
{
    uint64_t rbx;
    void *v1;
    uint32_t v2;
    struct s_1433c9b80_2 *v3;
    uint64_t v4;
    uint32_t local_1dc;
    uint8_t local_1d8[128];
    uint8_t local_138[258];

    v1 = (void *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 != NULL) {
        v3 = (struct s_1433c9b80_2 *)sub_140fb2080(v1);
        if (v3 != NULL) {
            sub_1433e6ee0(v1, &local_1dc);
            *(uint16_u *)local_138 = 0;
            *(uint8_t *)&local_138[2] = 1;
            *(v256_u *)&local_138[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_138[72] = 0;
            *(v256_u *)&local_138[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_138[112] = 0;
            *(v256_u *)&local_138[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[226] = v256(0, 0, 0, 0);
            ((struct class_146713e68 *)((struct class_146713e68 *)local_1d8))->ctor(((struct s_1453576a0_0 *)(local_138)));
            sub_140e3bc30(((struct s_140321750_0 *)(a1)), ((struct s_140e3bba0_1 *)(local_138)));
            v2 = (uint32_t)sub_1433c9b80(((struct s_140c3b940_0 *)(((char *)((void *)a1)) + 2016)), local_1dc, v3, ((struct s_14004dc20_0 *)(local_138)));
            *(ptr_u *)local_1d8 = (void *)&g_146713e68;
            *(uint32_u *)&local_1d8[116] = 0;
            v4 = *(uint64_u *)&local_1d8[120];
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
    }
    return v2;
}
