#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ac4280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1461ce4c8::dtor()
{
    uint16_t v1;
    uint64_t v2, v4;
    void *v3;

    this->vt = ((struct class_1461ce4c8_vtbl *)((void *)&g_1461ce4c8));
    v1 = this->f0x98_16;
    if (v1 != 0) {
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)(this->f0x90_64 + (v2 << 3));
            if (v3 != NULL) {
                VCALL(v3, 0)(v3, 1);
            }
            v2 = v2 + 1;
            if (v1 == v2) break;
        }
    }
    v4 = this->f0x90_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x90_64 = 0;
    this->f0x98_32 = 0;
    return;
}
