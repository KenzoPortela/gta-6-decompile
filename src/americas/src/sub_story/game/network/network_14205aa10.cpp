#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14205aa10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/network/network_14079f5f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_145298fc0.h"

void sub_14205aa10(struct s_14205aa10_0 *a1)
{
    struct s_14205aa10_32 *v1;
    void *v2;
    uint8_t local_140[32];
    uint8_t local_120[258];

    if ((a1->f0x44_32 & 9) == 8) {
        *(uint16_u *)local_120 = 0;
        *(uint8_t *)&local_120[2] = 1;
        *(v256_u *)&local_120[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_120[72] = 0;
        *(v256_u *)&local_120[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_120[112] = 0;
        *(v256_u *)&local_120[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[226] = v256(0, 0, 0, 0);
        ((struct class_146300e48 *)((struct class_146300e48 *)local_140))->ctor_31(0);
        sub_144ed0130(((struct s_14002eb40_45 *)(local_120)), local_140);
        sub_14079f760(a1->f0x8_64, ((struct s_140126df0_0 *)(local_120)));
        v1 = ((struct s_14079f860_32 *)(*(ptr_u *)&g_14a952388));
        v2 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(v1->f0x80_64)), v1->f0x88_16, 0x224a628d);
        if (v2 != NULL) {
            VCALL(v2, 13)(v2, local_120, ((char *)((void *)a1)) + 464, 0);
        }
    }
    return;
}
