#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf24f0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f90790.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

void sub_145bf24f0(struct s_145bf24f0_0 *a1)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint64_t v3, v4;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 2192;
    v4 = 0;
    for (;;) {
        v5 = v2 + v4;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
            sub_144e3af50(v5 + 52);
            sub_144fefc30(v5 + 48);
        }
        v6 = v5 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
            sub_144e3af50(v5 + 188);
            sub_144fefc30(v5 + 184);
        }
        v7 = v5 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
            sub_144e3af50(v5 + 324);
            sub_144fefc30(v5 + 320);
        }
        v8 = v5 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
            sub_144e3af50(v5 + 460);
            sub_144fefc30(v5 + 456);
        }
        v9 = v5 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
            sub_144e3af50(v5 + 596);
            sub_144fefc30(v5 + 592);
        }
        v10 = v5 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
            sub_144e3af50(v5 + 732);
            sub_144fefc30(v5 + 728);
        }
        v11 = v5 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
            sub_144e3af50(v5 + 868);
            sub_144fefc30(v5 + 864);
        }
        v12 = v5 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
            sub_144e3af50(v5 + 1004);
            sub_144fefc30(v5 + 1000);
        }
        v13 = v5 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
            sub_144e3af50(v5 + 1140);
            sub_144fefc30(v5 + 1136);
        }
        v14 = v5 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
            sub_144e3af50(v5 + 1276);
            sub_144fefc30(v5 + 1272);
        }
        v15 = v5 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
            sub_144e3af50(v5 + 1412);
            sub_144fefc30(v5 + 1408);
        }
        v16 = v5 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
            sub_144e3af50(v5 + 1548);
            sub_144fefc30(v5 + 1544);
        }
        v17 = v5 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
            sub_144e3af50(v5 + 1684);
            sub_144fefc30(v5 + 1680);
        }
        v18 = v5 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
            sub_144e3af50(v5 + 1820);
            sub_144fefc30(v5 + 1816);
        }
        v19 = v5 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
            sub_144e3af50(v5 + 1956);
            sub_144fefc30(v5 + 1952);
        }
        v20 = v5 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
            sub_144e3af50(v5 + 2092);
            sub_144fefc30(v5 + 2088);
        }
        v4 = v4 + 2192;
        if (v3 == v4) break;
    }
    a1->f0x4_32 = 0;
    return;
}
