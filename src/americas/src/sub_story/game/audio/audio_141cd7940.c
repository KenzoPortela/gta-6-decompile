#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cd7940.h"
#include "americas/src/sub_story/game/script/script_140448320.h"
#include "americas/src/sub_story/game/audio/audio_1419ecd00.h"

void sub_141cd7940(void)
{
    void *v1;
    uint64_t v2;

    *(uint64_u *)&g_149fe5d08 = 127;
    *(uint64_u *)&g_149fe5d00 = 0xffffffff00000000;
    *(uint32_u *)&g_149fe5d10 = 0;
    *(uint32_u *)&g_149fe5d1c = 1000;
    *(uint64_u *)&g_149fe5d28 = 127;
    *(uint64_u *)&g_149fe5d20 = 0xffffffff00000000;
    *(uint32_u *)&g_149fe5d30 = 0;
    *(uint32_u *)&g_149fe5d3c = 1000;
    *(uint64_u *)&g_149fe5d48 = 127;
    *(uint64_u *)&g_149fe5d40 = 0xffffffff00000000;
    *(uint32_u *)&g_149fe5d50 = 0;
    *(uint32_u *)&g_149fe5d5c = 1000;
    *(uint64_u *)&g_149fe5d68 = 127;
    *(uint64_u *)&g_149fe5d60 = 0xffffffff00000000;
    *(uint32_u *)&g_149fe5d70 = 0;
    *(uint32_u *)&g_149fe5d7c = 1000;
    *(uint64_u *)&g_149fe5d88 = 127;
    *(uint64_u *)&g_149fe5d80 = 0xffffffff00000000;
    *(uint32_u *)&g_149fe5d90 = 0;
    *(uint32_u *)&g_149fe5d9c = 1000;
    *(uint64_u *)&g_149fe5da8 = 127;
    *(uint64_u *)&g_149fe5da0 = 0xffffffff00000000;
    *(uint32_u *)&g_149fe5db0 = 0;
    *(uint32_u *)&g_149fe5dbc = 1000;
    *(uint64_u *)&g_149fe5dc8 = 127;
    *(uint64_u *)&g_149fe5dc0 = 0xffffffff00000000;
    *(uint32_u *)&g_149fe5dd0 = 0;
    *(uint32_u *)&g_149fe5ddc = 1000;
    *(uint64_u *)&g_149fe5de8 = 127;
    *(uint64_u *)&g_149fe5de0 = 0xffffffff00000000;
    *(uint32_u *)&g_149fe5df0 = 0;
    *(uint32_u *)&g_149fe5dfc = 1000;
    *(uint64_u *)&g_149fe5e08 = 127;
    *(uint64_u *)&g_149fe5e00 = 0xffffffff00000000;
    *(uint32_u *)&g_149fe5e10 = 0;
    *(uint32_u *)&g_149fe5e1c = 1000;
    *(uint64_u *)&g_149fe5e28 = 127;
    *(uint64_u *)&g_149fe5e20 = 0xffffffff00000000;
    *(uint32_u *)&g_149fe5e30 = 0;
    *(uint32_u *)&g_149fe5e3c = 1000;
    *(uint64_u *)&g_149fe5e48 = 127;
    *(uint64_u *)&g_149fe5e40 = 0xffffffff00000000;
    *(uint32_u *)&g_149fe5e50 = 0;
    *(uint32_u *)&g_149fe5e5c = 1000;
    *(uint64_u *)&g_149fe5e68 = 127;
    *(uint64_u *)&g_149fe5e60 = 0xffffffff00000000;
    *(uint32_u *)&g_149fe5e70 = 0;
    *(uint32_u *)&g_149fe5e7c = 1000;
    *(uint64_u *)&g_149fe5e88 = 127;
    *(uint64_u *)&g_149fe5e80 = 0xffffffff00000000;
    *(uint32_u *)&g_149fe5e90 = 0;
    *(uint32_u *)&g_149fe5e9c = 1000;
    *(uint64_u *)&g_149fe5ea8 = 127;
    *(uint64_u *)&g_149fe5ea0 = 0xffffffff00000000;
    *(uint32_u *)&g_149fe5eb0 = 0;
    *(uint32_u *)&g_149fe5ebc = 1000;
    *(uint64_u *)&g_149fe5ec8 = 127;
    *(uint64_u *)&g_149fe5ec0 = 0xffffffff00000000;
    *(uint32_u *)&g_149fe5ed0 = 0;
    *(uint32_u *)&g_149fe5edc = 1000;
    *(uint64_u *)&g_149fe5ee8 = 127;
    *(uint64_u *)&g_149fe5ee0 = 0xffffffff00000000;
    *(uint32_u *)&g_149fe5ef0 = 0;
    *(uint32_u *)&g_149fe5efc = 1000;
    *(uint64_u *)&g_149fe5f08 = 0;
    *(uint64_u *)&g_149fe5f00 = 0;
    v1 = (void *)&g_149fe5bc0;
    v2 = 0;
    do {
        *(uint64_u *)v1 = sub_1419ecd00();
        *(uint64_u *)&g_149fe5f00 = *(uint64_u *)&g_149fe5f00 | ((uint64_t)1 << ((uint8_t)v2 & 0x3f));
        v1 = v1 + 8;
        v2 = v2 + 1;
    } while (v2 != 40);
    *(uint64_u *)&g_149fe5f08 = *(uint64_u *)&g_149fe5f08 | 1;
    *(uint64_u *)&g_149fe5f08 = *(uint64_u *)&g_149fe5f08 | 2;
    *(uint64_u *)&g_149fe5f08 = *(uint64_u *)&g_149fe5f08 | 4;
    *(uint64_u *)&g_149fe5f08 = *(uint64_u *)&g_149fe5f08 | 8;
    *(uint64_u *)&g_149fe5f08 = *(uint64_u *)&g_149fe5f08 | 0x10;
    *(uint64_u *)&g_149fe5f08 = *(uint64_u *)&g_149fe5f08 | 0x20;
    *(uint64_u *)&g_149fe5f08 = *(uint64_u *)&g_149fe5f08 | 0x40;
    *(uint64_u *)&g_149fe5f08 = *(uint64_u *)&g_149fe5f08 | 0x80;
    *(uint64_u *)&g_149fe5f08 = *(uint64_u *)&g_149fe5f08 | 0x100;
    *(uint64_u *)&g_149fe5f08 = *(uint64_u *)&g_149fe5f08 | 0x200;
    *(uint64_u *)&g_149fe5f08 = *(uint64_u *)&g_149fe5f08 | 0x400;
    *(uint64_u *)&g_149fe5f08 = *(uint64_u *)&g_149fe5f08 | 0x800;
    *(uint64_u *)&g_149fe5f08 = *(uint64_u *)&g_149fe5f08 | 0x1000;
    *(uint64_u *)&g_149fe5f08 = *(uint64_u *)&g_149fe5f08 | 0x2000;
    *(uint64_u *)&g_149fe5f08 = *(uint64_u *)&g_149fe5f08 | 0x4000;
    *(uint64_u *)&g_149fe5f08 = *(uint64_u *)&g_149fe5f08 | 0x8000;
    return;
}
