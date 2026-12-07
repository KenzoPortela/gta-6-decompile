#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142892820.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_1404e3040.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/script/script_1428927d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a7800 *class_1463a7800::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

int16_t class_1463a7800::vf9(struct s_1404e3040_0 *a2)
{
    uint64_t v1;
    void *v2;
    uint16_t v3;

    if (this->f0x10_16 == 0) {
        sub_1404e33d0(a2, 0, 0);
        return sub_1404e3460(a2);
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(this->f0x8_64 + (v1 << 3));
        VCALL(v2, 9)(v2);
        v3 = this->f0x10_16;
        v1 = v1 + 1;
    } while (v1 < v3);
    return v3;
}

struct class_14659e650 *class_1463a7800__vf11(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a75dc0));
}

void class_1463a7800::dtor()
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;

    this->vt = ((struct class_1463a7800_vtbl *)((void *)&g_1463a7800));
    v1 = this->f0x10_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x8_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    this->f0x10_16 = 0;
    if (this->f0x12_16 != 0) {
        v6 = this->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6); return;
        }
    }
    return;
}
