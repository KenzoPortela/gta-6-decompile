#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430eede0.h"
#include "americas/src/sub_story/game/stats/stats_140b44b60.h"
#include "americas/src/sub_story/game/renderer/renderer_140b44bd0.h"
#include "americas/src/sub_story/game/weapons/weapons_1430ecc70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1463ccb30::dtor()
{
    uint16_t v1;
    uint64_t v2, v3, v4;

    this->vt = ((struct class_1463ccb30_vtbl *)((void *)&g_1463ccb30));
    v1 = this->f0x12_16;
    if (v1 == 0) {
        return;
    }
    v2 = this->f0x8_64;
    v3 = (uint64_t)v1 * 9 + (uint64_t)v1 * 18 + v1;
    v4 = 0;
    do {
        sub_1430ee510(((struct s_14025f410_0 *)(v2 + v4)));
        v4 = v4 + 28;
    } while (v3 != v4);
    if (v2 != 0) {
        sub_144d9c130(v2); return;
    }
    return;
}
