#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14282f810.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/audio/audio_1412c9a00.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/network/network_1416e7390.h"
#include "americas/src/sub_story/game/vfx/vfx_1426d22a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427f9a30.h"
#include "americas/src/sub_story/game/task/ai_14282f360.h"

void sub_14282f810(void)
{
    sub_14282fa00(&g_1478afbf8, 0xba48c34c);
    sub_14282fa00(&g_1478afbf9, 0xa56c37ec);
    sub_14282fa00(&g_1478afbfa, 0x12b1a62c);
    sub_14282fa00(&g_1478afbfb, 0xdd598be0);
    sub_14282fa00(&g_1499aabb0, 0x685fb924);
    sub_14282fa00(&g_1478afbfc, 0xb5c5783);
    sub_14282fa00(&g_149165318, 0xdce38987);
    sub_14282fa00(&g_1478afbfd, 0xc7b6f06a);
    sub_14282fa00(&g_1478afbfe, 0x10a501cd);
    sub_14282fa00(&g_1478afbff, 0x4b58a39c);
    sub_14282fa00(&g_1478afc00, 0x35162f60);
    sub_14282fa00(&g_1478afc01, 0x3ffe520f);
    sub_14282fa00(&g_1478afc02, 0xc863b22d);
    sub_14282fa00(&g_14a9ae1b0, 0x5e27d9d4);
    sub_14282fa00(&g_1478afc03, 0x35647194);
    sub_14282fa00(&g_1478afc04, 0x3b25d9af);
    sub_14282fa00(&g_1478afc05, 0x916d40d8);
    sub_14282fa00(&g_1478afc06, 0x34cb228a);
    sub_14282fa00(&g_1478afc07, 0xa0fa3beb);
    sub_14282fa00(&g_1478afc08, 0x524318d8);
    sub_14282fa00(&g_1478afc09, 0x1c106207);
    sub_14282fa00(&g_1478afc0a, 0xaa8f27b1);
    sub_14282fa00(&g_1478afc0b, 0xc6c7c105);
    sub_14282fa00(&g_1478afc0c, 0x8b2a6cd4);
    sub_14282fa00(&g_1478afc0d, 0x760eec6e);
    sub_14282fa00(&g_1478afc0e, 0xdbc03f2c);
    sub_14282fa00(&g_1478afc0f, 0x2b79beb1);
    sub_14282fa00(&g_1478afc10, 0x34571087); return;
}

void sub_14282fa00(void *a1, uint32_t a2)
{
    uint16_t v1;
    struct s_14282fa00_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    *(uint8_t *)a1 = 255;
    v1 = *(uint16_u *)&g_1478afbf0;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1478afbe8;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 3);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a2 ? v5 : ~v5 + v3;
        v4 = (struct s_14282fa00_32 *)(v7 < a2 ? (uint64_t)v6 + 8 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint64_t)v1 << 3) && v4->f0x0_32 == a2) {
        *(uint8_t *)a1 = v4->f0x4_8;
    }
    return;
}
