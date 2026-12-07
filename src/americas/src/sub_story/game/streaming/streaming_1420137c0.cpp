#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1420137c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_14191d380.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

struct class_1463eca40 *class_1463eca40::ctor(uint16_t a2, struct s_140001440_32 *a3)
{
    uint32_t v1;
    struct s_1420137c0_32 *v2;

    this->f0x8_8 = 0;
    this->vt = ((struct class_1463eca40_vtbl *)((void *)&g_1463eca40));
    this->f0x10_32 = 0x1ffff;
    this->f0x14_16 = a2;
    v1 = a3->f0x9c_32;
    v2 = (struct s_1420137c0_32 *)sub_144eb3750(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_144da28f0(v2->f0x9c_32) != 0) {
            this->f0x10_32 = v1;
            this->f0x8_8 = 1;
        }
    }
    return this;
}
