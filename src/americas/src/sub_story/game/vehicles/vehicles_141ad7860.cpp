#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad7860.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1b30.h"

struct class_1462a8c80 *class_1462a8c80::ctor()
{
    uint64_t v1, v2, v3;
    uint8_t local_48[47];
    uint8_t local_19[17];

    *(uint64_u *)&local_48[38] = 0x1e6e68757f6f5d37;
    *(uint64_u *)&local_48[32] = 0x5d37787a64727746;
    *(uint8_t *)&local_48[46] = 1;
    v1 = 0;
    do {
        v2 = (uint64_t)local_48 + v1;
        *(uint8_t *)(v2 + 47) = (uint8_t)(v1 + 17) ^ *(uint8_t *)(v2 + 32);
        v1 = v1 + 1;
    } while (v1 != 14);
    this->vt = ((struct class_1462a8c80_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0xb642a9c6;
    sub_141279100(this, local_19, 1);
    if (*(uint8_t *)&local_48[46] == 1) {
        v3 = 0xfffffffffffffff2;
        do {
            *(uint8_t *)(local_48 + v3 + 61) = 0;
            v3 = v3 + 1;
        } while (v3 != 0);
    }
    this->vt = ((struct class_1462a8c80_vtbl *)((void *)&g_1462a8c80));
    this->f0x5c_32 = 0;
    this->f0x64_32 = 0;
    return this;
}
