#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d329c0.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"

struct class_146523300 *class_146523300::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_48[48];
    uint8_t local_18[16];

    *(uint64_u *)&local_48[39] = 0x6ee0d7decbbd88db;
    *(uint64_u *)&local_48[32] = 0xdbd4cad1c8d8d0ad;
    *(uint8_t *)&local_48[47] = 1;
    v1 = 0xfffffffffffffff1;
    v2 = 160;
    do {
        v3 = (uint64_t)local_48 + v1;
        *(uint8_t *)(v3 + 63) = *(uint8_t *)(v3 + 47) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 0);
    this->vt = ((struct class_146523300_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x12937edf;
    sub_141279100(this, local_18, 1);
    if (*(uint8_t *)&local_48[47] == 1) {
        v4 = 0xfffffffffffffff1;
        do {
            *(uint8_t *)(local_48 + v4 + 63) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_146523300_vtbl *)((void *)&g_146523300));
    return this;
}
