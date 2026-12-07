#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143efdad0.h"
#include "americas/src/sub_story/game/stats/stats_140b4a300.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1465608e0::dtor()
{
    uint16_t v1;
    uint64_t v2, v4, v5;
    void *v3, *v6;

    this->vt = ((struct class_1465608e0_vtbl *)((void *)&g_1465608e0));
    v1 = this->f0x10_16;
    if (v1 == 0) {
        if (this->f0x12_16 != 0) {
            v2 = this->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = (void *)this->f0x8_64;
    v4 = (uint32_t)v1 << 3;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(((char *)(v3)) + v5);
        if (v6 != NULL) {
            VCALL(v6, 0)(v6, 1);
        }
        v5 = v5 + 8;
    } while (v4 != v5);
    if (this->f0x12_16 != 0) {
        v2 = this->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
