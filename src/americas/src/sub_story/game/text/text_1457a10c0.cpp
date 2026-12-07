#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1457a10c0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac720.h"
#include "americas/src/sub_story/game/streaming/streaming_144cacdb0.h"
#include "americas/src/sub_story/game/streaming/streaming_144cad000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_146720360::dtor()
{
    uint16_t v1, v3;
    uint64_t v2, v5;
    void *v4;

    this->vt = ((struct class_146720360_vtbl *)((void *)&g_146720360));
    v1 = this->f0x40_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(this->f0x38_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x40_16;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    if (this->f0x42_16 != 0) {
        v5 = this->f0x38_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    ((struct class_14671b070 *)((struct class_14671b070 *)this))->dtor(); return;
}
