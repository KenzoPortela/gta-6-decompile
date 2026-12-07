#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14068ac60.h"
#include "americas/src/sub_story/game/script/script_14021fd30.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_1404be3f0.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/script/script_14068adf0.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ecf6c0.h"
#include "americas/src/sub_story/game/peds/peds_145405380.h"

void sub_14068ac60(struct s_14068ac60_0 *a1)
{
    uint64_t v1, v2, v5, v6, v9, v10;
    struct s_140892300_0 *v3;
    uint32_t v4, v8;
    struct s_145405e00_0 *v7;

    sub_144ecf6c0(((struct s_140799f90_1 *)(((char *)((void *)a1)) + 96)));
    a1->f0x54_32 = 0;
    v1 = a1->f0x58_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    a1->f0x44_32 = 0;
    v2 = a1->f0x48_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    v3 = (struct s_140892300_0 *)a1->f0x38_64;
    v4 = a1->f0x34_32;
    if (v4 != 0) {
        v5 = (uint64_t)v4 * 272 + (uint64_t)v3;
        do {
            sub_140892300(v3, 0x89bdd2b5);
            ((struct class_146683f40 *)((struct class_146683f40 *)((uint64_t)v3 + 128)))->dtor();
            sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)v3)) + 112)));
            v3 = ((struct s_14021ff90_2 *)(((char *)((void *)v3)) + 272));
        } while ((uint64_t)v3 != v5);
        v3 = (struct s_140892300_0 *)a1->f0x38_64;
    }
    a1->f0x34_32 = 0;
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    a1->f0x24_32 = 0;
    v6 = a1->f0x28_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    v7 = (struct s_145405e00_0 *)a1->f0x18_64;
    v8 = a1->f0x14_32;
    if (v8 != 0) {
        v9 = (uint64_t)v8 * 360;
        do {
            sub_145405e00(v7);
            v7 = ((struct s_1404be3f0_0 *)(((char *)((void *)v7)) + 360));
            v9 = v9 - 360;
        } while (v9 != 0);
        v7 = (struct s_145405e00_0 *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x4_32 = 0;
    v10 = a1->f0x8_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
