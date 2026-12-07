#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1420f42e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"

void sub_1420f42e0(struct s_1420f42e0_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4;
    uint64_t v5;
    struct s_1420f42e0_32 *v6;
    struct s_1420f42e0_33 *v7;
    void *v8;
    uint8_t local_28[16];
    uint128_t local_18;

    v1 = a1->f0x0_32;
    v2 = a1->f0x4_32;
    v3 = a1->f0x8_32;
    v4 = a1->f0xc_32;
    if ((v1 | v2 | v3) != 0 || v4 != 0) {
        v5 = ((uint64_t)v2 << 32) | v1;
        *(uint64_u *)local_28 = v5;
        *(uint32_u *)&local_28[8] = v3;
        *(uint32_u *)&local_28[12] = v4;
        if (v5 == 0) {
            return;
        }
        v6 = (struct s_1420f42e0_32 *)sub_140d35050(local_28);
        if (v6 != NULL) {
            v7 = (struct s_1420f42e0_33 *)sub_144fe39f0(v6->f0x9c_32);
            if (v7 != NULL) {
                v8 = (void *)sub_1451a56d0(v7->f0x78_64);
                if (v8 != NULL) {
                    local_18 = *(uint128_t *)a2;
                    sub_1452fe170(v8, &local_18);
                }
            }
        }
    }
    return;
}
