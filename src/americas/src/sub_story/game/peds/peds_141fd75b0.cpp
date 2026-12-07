#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fd75b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb6ec0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

void *class_146306300::vf1(uint64_t a2)
{
    struct class_146306300 *self = this;
    uint32_t v1;
    struct class_146306300 *v2;
    uint64_t v3;
    struct class_146600350 *v4;
    uint8_t local_128[258];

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
    sub_144ed0120(local_128, 0, ((void *)(a2)));
    v1 = self->f0x4c_32;
    if (v1 == 0) {
        return ((char *)((void *)self)) + 8;
    }
    v2 = (struct class_146306300 *)self->f0x50_64;
    v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 6);
    for (;;) {
        v4 = (struct class_146600350 *)(uint64_t)v2->vt;
        if (v4 == NULL) break;
        if ((uint8_t)sub_14519fae0(v4, ((struct s_1400704c0_1 *)(local_128))) != 0) break;
        if (v3 == 72) {
            return ((char *)((void *)self)) + 8;
        }
        v2 = ((struct class_146306300 *)(((char *)((void *)v2)) + 72));
        v3 = v3 - 72;
    }
    self = v2;
    return ((char *)((void *)self)) + 8;
}
