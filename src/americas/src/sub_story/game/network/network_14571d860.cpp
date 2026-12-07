#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14571d860.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"

void class_1465f6400::sub_14571d860()
{
    uint32_t v1;

    v1 = this->f0x184_32;
    if (v1 != 0x1ffff) {
        sub_140e95450(v1);
        this->f0x184_32 = 0x1ffff;
    }
    this->f0x188_32 = 0;
    return;
}
