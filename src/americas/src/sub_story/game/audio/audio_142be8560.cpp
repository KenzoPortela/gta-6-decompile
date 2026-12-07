#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142be8560.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/audio/audio_14290e690.h"
#include "americas/src/sub_story/game/network/network_142be80c0.h"
#include "americas/src/sub_story/game/network/network_142be8550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

struct class_14633faa0 *class_14633faa0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void *class_14633faa0::vf1(void *a2, struct s_142be80f0_2 *a3)
{
    struct class_146600350 *v1;
    uint8_t v2;
    uint32_t v3;
    uint64_t v4, v5, v6;
    uint8_t local_158[16];
    uint8_t local_148[258];

    *(uint16_u *)local_148 = 0;
    *(uint8_t *)&local_148[2] = 1;
    *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_148[72] = 0;
    *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_148[112] = 0;
    *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_148, 1, ((void *)(a3->f0x0_64)));
    sub_144ed0120(local_148, 2, ((void *)(a3->f0x8_64)));
    v1 = (struct class_146600350 *)this->f0x18_64;
    if (v1 == NULL) {
        v2 = 0;
        *(uint8_t *)a2 = v2;
        return a2;
    }
    v3 = a3->f0x34_32;
    if (v3 == 0) {
        *(ptr_u *)local_158 = a3;
        *(uint64_u *)&local_158[8] = 0;
        ((struct class_1465bb870 *)((struct class_1465bb870 *)local_148))->vf6(((uint64_t)(local_158)));
        if ((uint8_t)sub_14519fae0(v1, ((struct s_1400704c0_1 *)(local_148))) == 0) {
            v2 = 0;
            *(uint8_t *)a2 = v2;
            return a2;
        }
        a3->f0x20_64 = 0;
        v4 = 0;
    } else {
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        for (;;) {
            v4 = *(uint64_u *)(((char *)((void *)a3)) + v6 + 56);
            *(ptr_u *)local_158 = a3;
            *(uint64_u *)&local_158[8] = v4;
            ((struct class_1465bb870 *)((struct class_1465bb870 *)local_148))->vf6(((uint64_t)(local_158)));
            if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(this->f0x18_64)), ((struct s_1400704c0_1 *)(local_148))) != 0) break;
            v6 = v6 + 8;
            if (v5 == v6) {
                v2 = 0;
                *(uint8_t *)a2 = v2;
                return a2;
            }
        }
        a3->f0x20_64 = v4;
    }
    v2 = 1;
    *(uint8_t *)a2 = v2;
    return a2;
}

void class_14633faa0::dtor()
{
    void *v1;

    this->vt = ((struct class_14633faa0_vtbl *)((void *)&g_14633faa0));
    v1 = (void *)this->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}
