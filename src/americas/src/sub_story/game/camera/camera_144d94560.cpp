#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144d94560.h"
#include "americas/src/sub_story/game/camera/camera_144d94540.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14674bc00 *class_14674bc00::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    this->vt = (void *)&g_14674bc00;
    v1 = this->f0x12_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x8_64;
        v3 = (uint64_t)v1 * 112;
        v4 = 0;
        do {
            v5 = v2 + v4;
            VCALL(v5, 0)(v5, 0);
            v4 = v4 + 112;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    if (a2 != 0) {
        sub_144d9c130(this, 24);
    }
    return this;
}
