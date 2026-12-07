#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14205ab50.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/network/network_14079f5f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/streaming/streaming_145265e00.h"
#include "americas/src/sub_story/game/peds/peds_145298fc0.h"
#include "americas/src/sub_story/game/network/network_1452d2330.h"

void sub_14205ab50(struct s_14205ab50_0 *a1)
{
    uint64_t v1, v4;
    struct s_1452d2330_0 *v2;
    uint32_t v3;
    struct s_14205ab50_32 *v5;
    void *v6;
    uint8_t local_148[32];
    uint8_t local_128[258];

    v1 = a1->f0x8_64;
    if (sub_145265e00(v1) == 0) {
        v2 = (struct s_1452d2330_0 *)a1->f0xe8_64;
        v3 = a1->f0xe4_32;
        if (v3 != 0) {
            v4 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
            do {
                sub_1452d2330(v2);
                v2 = ((struct s_1452d2330_0 *)(((char *)((void *)v2)) + 24));
                v4 = v4 - 24;
            } while (v4 != 0);
            v2 = (struct s_1452d2330_0 *)a1->f0xe8_64;
        }
        a1->f0xe4_32 = 0;
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        a1->f0xe8_64 = 0;
        a1->f0xe0_32 = 0;
    } else {
        *(uint16_u *)local_128 = 0;
        *(uint8_t *)&local_128[2] = 1;
        *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_128[72] = 0;
        *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_128[112] = 0;
        *(v256_u *)&local_128[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[226] = v256(0, 0, 0, 0);
        ((struct class_146300e48 *)((struct class_146300e48 *)local_148))->ctor_31(0);
        sub_144ed0130(((struct s_14002eb40_45 *)(local_128)), local_148);
        sub_14079f760(v1, ((struct s_140126df0_0 *)(local_128)));
        v5 = ((struct s_14079f860_32 *)(*(ptr_u *)&g_14a952388));
        v6 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(v5->f0x80_64)), v5->f0x88_16, 0xaa4896aa);
        if (v6 != NULL) {
            VCALL(v6, 13)(v6, local_128, ((char *)((void *)a1)) + 224, 0);
        }
    }
    return;
}
