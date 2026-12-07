#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1450e0870.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_14030bd60.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_14647bb40::ctor_2()
{
    void *v1, *v3, *v6, *v8;
    uint32_t v2, v4, v5, v7, v9, v10;

    this->vt = ((struct class_14647bb40_vtbl *)((void *)&g_14647bb40));
    v1 = (void *)this->f0x30_64;
    v2 = this->f0x2c_32;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint32_u *)v3 = 0;
            this->f0x2c_32 = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 8;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    v6 = (void *)this->f0x20_64;
    v7 = this->f0x1c_32;
    v8 = v6;
    v9 = v7;
    while (v9 != 0) {
        if (*(uint32_u *)v8 != 0) {
            v10 = v9 - 1;
            *(uint32_u *)v8 = 0;
            this->f0x1c_32 = v10;
            v9 = v10;
        }
        v8 = ((char *)(v8)) + 8;
    }
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    ((struct class_14647ba30 *)((struct class_14647ba30 *)this))->ctor_2(); return;
}
