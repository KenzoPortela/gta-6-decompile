#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145cecb00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/renderer/renderer_1419ab910.h"
#include "americas/src/sub_story/game/script/script_141fc4730.h"

void sub_145cecb00(struct s_145cecb00_0 *a1, struct class_1464196a0 *a2)
{
    struct s_145cecb00_0 *v1;
    uint32_t v2, v4;
    struct s_145cecb00_32 *v3;

    while ((a1->f0x0_32 & 0xfffffffb) == 0 && a1->f0x48_16 == 1) {
        v1 = (struct s_145cecb00_0 *)sub_140c5f790(*(uint32_u *)a1->f0x40_64);
        if (v1 == NULL) break;
        a1 = v1;
    }
    if (a2 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = *(ptr_u *)&g_14a943ce0;
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    a1->f0x78_32 = v2;
    return;
}
