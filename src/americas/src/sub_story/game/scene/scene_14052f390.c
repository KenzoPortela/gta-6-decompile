#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14052f390.h"
#include "americas/src/sub_story/game/scene/scene_14081cce0.h"
#include "americas/src/sub_story/game/scene/scene_1453063d0.h"

void sub_14052f390(uint16_t a1)
{
    sub_14052f3a0(a1); return;
}

void sub_14052f3a0(uint16_t a1)
{
    if (((uint8_t)a1 & 1) != 0) {
        sub_1453063d0(&g_1499f6fd0);
    }
    if (((uint8_t)a1 & 2) != 0) {
        sub_1453063d0(&g_1499f6ff8);
    }
    if (((uint8_t)a1 & 4) != 0) {
        sub_1453063d0(&g_1499f7020);
        sub_14081cce0(&g_1499f7020);
    }
    if (((uint8_t)a1 & 8) != 0) {
        sub_1453063d0(&g_1499f7048);
    }
    if (((uint8_t)a1 & 0x10) != 0) {
        sub_1453063d0(&g_1499f7070);
        sub_14081cce0(&g_1499f7070);
    }
    if (((uint8_t)a1 & 0x20) != 0) {
        sub_1453063d0(&g_1499f7098);
    }
    if (((uint8_t)a1 & 0x40) != 0) {
        sub_1453063d0(&g_1499f70c0);
    }
    if ((int8_t)a1 <= -1) {
        sub_1453063d0(&g_1499f70e8);
    }
    if ((a1 >> 8) & 1) {
        sub_1453063d0(&g_1499f7110);
    }
    if ((a1 >> 9) & 1) {
        sub_1453063d0(&g_1499f7138);
    }
    if ((a1 >> 10) & 1) {
        sub_1453063d0(&g_1499f7160);
    }
    if ((a1 >> 11) & 1) {
        sub_1453063d0(&g_1499f7188);
    }
    if ((a1 >> 12) & 1) {
        sub_1453063d0(&g_1499f71b0);
    }
    if ((a1 >> 13) & 1) {
        sub_1453063d0(&g_1499f71d8);
    }
    if ((a1 >> 14) & 1) {
        sub_1453063d0(&g_1499f7200); return;
    }
    return;
}
