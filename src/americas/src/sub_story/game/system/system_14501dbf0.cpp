#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14501dbf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_14078d040.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void class_14634d450::ctor()
{
    struct s_1452e2b10_0 *v1;
    struct s_1452e2b10_0 *v2;

    this->vt = ((struct class_14634d450_vtbl *)((void *)&g_14634d450));
    if (this->f0x10_64 != 0) {
        sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)this)) + 8)), 0);
    }
    if (this->f0x20_64 != 0) {
        sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)this)) + 24)), 0);
        v1 = (struct s_1452e2b10_0 *)this->f0x20_64;
        if (v1 != NULL) {
            sub_1452e2b10(v1, this->f0x18_16);
        }
    }
    this->f0x20_64 = 0;
    v2 = (struct s_1452e2b10_0 *)this->f0x10_64;
    if (v2 != NULL) {
        sub_1452e2b10(v2, this->f0x8_16);
    }
    this->f0x10_64 = 0;
    return;
}
