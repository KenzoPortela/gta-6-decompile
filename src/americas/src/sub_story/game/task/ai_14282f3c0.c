#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14282f3c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4f830.h"
#include "americas/src/sub_story/game/physics/physics_141e12480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427f9a30.h"
#include "americas/src/sub_story/game/task/ai_14282f360.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145a51c80.h"

void sub_14282f3c0(void)
{
    struct s_14056eb30_0 *v1;
    uint64_t v2;
    uint16_t v3;
    struct s_141d4f830_0 *v4;
    uint8_t local_25;
    uint32_t local_24;

    v1 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v1, "common:/data/personaabilities", "meta") != 0) {
        sub_145a51c80(*(uint64_u *)&g_14abcd240); return;
    }
    v2 = *(uint64_u *)&g_1478afbe8;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_1478afbe8 = 0;
    *(uint32_u *)&g_1478afbf0 = 0;
    *(uint8_t *)&g_1478afbe0 = 1;
    local_25 = 0;
    local_24 = 0xba48c34c;
    sub_141e12480(&g_1478afbe0, &local_24, &local_25);
    local_25 = 1;
    local_24 = 0xa56c37ec;
    sub_141e12480(&g_1478afbe0, &local_24, &local_25);
    local_25 = 2;
    local_24 = 0x12b1a62c;
    sub_141e12480(&g_1478afbe0, &local_24, &local_25);
    local_25 = 3;
    local_24 = 0xdd598be0;
    sub_141e12480(&g_1478afbe0, &local_24, &local_25);
    local_25 = 4;
    local_24 = 0x685fb924;
    sub_141e12480(&g_1478afbe0, &local_24, &local_25);
    local_25 = 5;
    local_24 = 0xb5c5783;
    sub_141e12480(&g_1478afbe0, &local_24, &local_25);
    local_25 = 6;
    local_24 = 0xdce38987;
    sub_141e12480(&g_1478afbe0, &local_24, &local_25);
    local_25 = 7;
    local_24 = 0xc7b6f06a;
    sub_141e12480(&g_1478afbe0, &local_24, &local_25);
    local_25 = 8;
    local_24 = 0x10a501cd;
    sub_141e12480(&g_1478afbe0, &local_24, &local_25);
    local_25 = 9;
    local_24 = 0x4b58a39c;
    sub_141e12480(&g_1478afbe0, &local_24, &local_25);
    local_25 = 10;
    local_24 = 0x35162f60;
    sub_141e12480(&g_1478afbe0, &local_24, &local_25);
    local_25 = 11;
    local_24 = 0x3ffe520f;
    sub_141e12480(&g_1478afbe0, &local_24, &local_25);
    local_25 = 12;
    local_24 = 0xc863b22d;
    sub_141e12480(&g_1478afbe0, &local_24, &local_25);
    local_25 = 13;
    local_24 = 0x5e27d9d4;
    sub_141e12480(&g_1478afbe0, &local_24, &local_25);
    local_25 = 14;
    local_24 = 0x35647194;
    sub_141e12480(&g_1478afbe0, &local_24, &local_25);
    local_25 = 15;
    local_24 = 0x3b25d9af;
    sub_141e12480(&g_1478afbe0, &local_24, &local_25);
    local_25 = 16;
    local_24 = 0x916d40d8;
    sub_141e12480(&g_1478afbe0, &local_24, &local_25);
    local_25 = 17;
    local_24 = 0x34cb228a;
    sub_141e12480(&g_1478afbe0, &local_24, &local_25);
    local_25 = 18;
    local_24 = 0xa0fa3beb;
    sub_141e12480(&g_1478afbe0, &local_24, &local_25);
    local_25 = 19;
    local_24 = 0x524318d8;
    sub_141e12480(&g_1478afbe0, &local_24, &local_25);
    local_25 = 20;
    local_24 = 0x1c106207;
    sub_141e12480(&g_1478afbe0, &local_24, &local_25);
    local_25 = 21;
    local_24 = 0xaa8f27b1;
    sub_141e12480(&g_1478afbe0, &local_24, &local_25);
    local_25 = 22;
    local_24 = 0xc6c7c105;
    sub_141e12480(&g_1478afbe0, &local_24, &local_25);
    local_25 = 23;
    local_24 = 0x8b2a6cd4;
    sub_141e12480(&g_1478afbe0, &local_24, &local_25);
    local_25 = 24;
    local_24 = 0x760eec6e;
    sub_141e12480(&g_1478afbe0, &local_24, &local_25);
    local_25 = 25;
    local_24 = 0xdbc03f2c;
    sub_141e12480(&g_1478afbe0, &local_24, &local_25);
    local_25 = 26;
    local_24 = 0x2b79beb1;
    sub_141e12480(&g_1478afbe0, &local_24, &local_25);
    local_25 = 27;
    local_24 = 0x34571087;
    sub_141e12480(&g_1478afbe0, &local_24, &local_25);
    if (*(uint8_t *)&g_1478afbe0 == 0) {
        v3 = *(uint16_u *)&g_1478afbf0;
        if (v3 != 0) {
            v4 = *(ptr_u *)&g_1478afbe8;
            sub_141d4f830(v4, (void *)v4 + ((uint64_t)v3 << 3), v3);
        }
        *(uint8_t *)&g_1478afbe0 = 1;
    }
    return;
}
