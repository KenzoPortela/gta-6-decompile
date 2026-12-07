#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140fa4160.h"
#include "americas/src/sub_story/game/system/system_144e2f530.h"

void class_146472370::vf1()
{
    sub_140fa4170(this->f0x10_32); return;
}

void sub_140fa4170(uint32_t a1)
{
    uint64_t v1, v2;

    if (a1 != -1) {
        v1 = sub_144e2f900(a1);
        v2 = *(uint64_u *)&g_148d45078 + ((uint64_t)((uint32_t)v1 >> 5) << 2);
        *(uint32_u *)v2 = *(uint32_u *)v2 & rol32(0xfffffffe, (uint8_t)v1 & 0x1f);
    }
    return;
}
