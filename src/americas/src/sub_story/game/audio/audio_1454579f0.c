#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1454579f0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/control/control_140329920.h"
#include "americas/src/sub_story/game/scene/scene_140539770.h"
#include "americas/src/sub_story/game/audio/audio_14439e780.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_1454579f0(void *a1)
{
    uint32_t v1;

    sub_140004b40(&g_149ab15c8);
    if (a1 == NULL) {
        v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 255;
    } else if (*(uint64_u *)&g_149ab14c8 == (uint64_t)a1) {
        v1 = 0;
    } else if (*(uint64_u *)&g_149ab14d0 == (uint64_t)a1) {
        v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    } else if (*(uint64_u *)&g_149ab14d8 == (uint64_t)a1) {
        v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 2;
    } else if (*(uint64_u *)&g_149ab14e0 == (uint64_t)a1) {
        v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 3;
    } else if (*(uint64_u *)&g_149ab14e8 == (uint64_t)a1) {
        v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 4;
    } else if (*(uint64_u *)&g_149ab14f0 == (uint64_t)a1) {
        v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 5;
    } else if (*(uint64_u *)&g_149ab14f8 == (uint64_t)a1) {
        v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 6;
    } else if (*(uint64_u *)&g_149ab1500 == (uint64_t)a1) {
        v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 7;
    } else if (*(uint64_u *)&g_149ab1508 == (uint64_t)a1) {
        v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 8;
    } else if (*(uint64_u *)&g_149ab1510 == (uint64_t)a1) {
        v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 9;
    } else if (*(uint64_u *)&g_149ab1518 == (uint64_t)a1) {
        v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 10;
    } else if (*(uint64_u *)&g_149ab1520 == (uint64_t)a1) {
        v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 11;
    } else if (*(uint64_u *)&g_149ab1528 == (uint64_t)a1) {
        v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 12;
    } else if (*(uint64_u *)&g_149ab1530 == (uint64_t)a1) {
        v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 13;
    } else if (*(uint64_u *)&g_149ab1538 == (uint64_t)a1) {
        v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 14;
    } else if (*(uint64_u *)&g_149ab1540 == (uint64_t)a1) {
        v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 15;
    } else if (*(uint64_u *)&g_149ab1548 == (uint64_t)a1) {
        v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 16;
    } else if (*(uint64_u *)&g_149ab1550 == (uint64_t)a1) {
        v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 17;
    } else if (*(uint64_u *)&g_149ab1558 == (uint64_t)a1) {
        v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 18;
    } else if (*(uint64_u *)&g_149ab1560 == (uint64_t)a1) {
        v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 19;
    } else if (*(uint64_u *)&g_149ab1568 == (uint64_t)a1) {
        v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 20;
    } else if (*(uint64_u *)&g_149ab1570 == (uint64_t)a1) {
        v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 21;
    } else if (*(uint64_u *)&g_149ab1578 == (uint64_t)a1) {
        v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 22;
    } else if (*(uint64_u *)&g_149ab1580 == (uint64_t)a1) {
        v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 23;
    } else if (*(uint64_u *)&g_149ab1588 == (uint64_t)a1) {
        v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 24;
    } else if (*(uint64_u *)&g_149ab1590 == (uint64_t)a1) {
        v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 25;
    } else if (*(uint64_u *)&g_149ab1598 == (uint64_t)a1) {
        v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 26;
    } else if (*(uint64_u *)&g_149ab15a0 == (uint64_t)a1) {
        v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 27;
    } else if (*(uint64_u *)&g_149ab15a8 == (uint64_t)a1) {
        v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 28;
    } else if (*(uint64_u *)&g_149ab15b0 == (uint64_t)a1) {
        v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 29;
    } else if (*(uint64_u *)&g_149ab15b8 == (uint64_t)a1) {
        v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 30;
    } else {
        v1 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(-(int32_t)(*(uint64_u *)&g_149ab15c0 != (uint64_t)a1) | 0x1f);
    }
    sub_144d9dab0(&g_149ab15c8);
    return v1;
}
