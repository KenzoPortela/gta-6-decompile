#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_140a03670.h"

struct class_14659e650 *class_14659e650::sub_1411cd930()
{
    this->sub_1411cd950();
    return this;
}

void class_14659e650::sub_1411cd950()
{
    uint16_t v1;
    struct s_140a03670_0 *v2;

    *(uint8_t *)&g_1499a6bc0 = 0;
    if (this->f0x50_8 == 0) {
        v1 = this->f0x60_16;
        if (v1 != 0) {
            v2 = (struct s_140a03670_0 *)this->f0x58_64;
            sub_140a03670(v2, ((struct s_140a03670_0 *)(((char *)((void *)v2)) + ((uint32_t)v1 << 4))), v1);
        }
        this->f0x50_8 = 1;
    }
    return;
}
