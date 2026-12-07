#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145d4e170.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c5bb0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cd130.h"

void class_1463e9010::vf2()
{
    void *v1;
    uint64_t v2;

    if (this->f0x21_8 == 1 && this->f0x20_8 == 1) {
        v1 = (void *)this->f0x18_64;
        v2 = this->f0x14_32;
        sub_1417c5bb0(v1, ((char *)(v1)) + (v2 << 2), v2);
        this->f0x21_8 = 0;
    }
    return;
}
