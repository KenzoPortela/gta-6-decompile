#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142218a00.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce7020.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_142218a00(struct s_142218a00_0 *a1, uint32_t a2, struct s_142218a00_2 *a3)
{
    void *v1, *v3, *v7;
    uint64_t v2, v5, v6, v8, v9, v10;
    uint32_t v4;
    uint64_t local_48;

    v1 = (void *)a1 + 24;
    v2 = a2;
    sub_140004b40(v1);
    if ((uint8_t)a2 == 0) {
        v3 = (void *)a1 + 176;
        if (v3 == a3) {
            v4 = (v2 & 0xffffffffffffff00) | 4;
            sub_141ce7020(a1, v4);
            return sub_144d9dab0(v1);
        }
        v5 = a1->f0x110_64;
        if (v5 != 0) {
            ((fn_t)v5)(((uint64_t)a1 + 191) & 0xfffffffffffffff0);
        }
        v6 = a3->f0x58_64;
        v7 = (void *)a1 + 272;
        v8 = 256;
        v9 = 264;
        v4 = (v2 & 0xffffffffffffff00) | 4;
    } else {
        v3 = (void *)a1 + 72;
        if (v3 == a3) {
            v4 = (v2 & 0xffffffffffffff00) | 2;
            sub_141ce7020(a1, v4);
            return sub_144d9dab0(v1);
        }
        v10 = a1->f0xa8_64;
        if (v10 != 0) {
            ((fn_t)v10)(((uint64_t)a1 + 87) & 0xfffffffffffffff0);
        }
        v6 = a3->f0x58_64;
        v7 = (void *)a1 + 168;
        v8 = 152;
        v9 = 160;
        v4 = (v2 & 0xffffffffffffff00) | 2;
    }
    if (v6 != 0) {
        local_48 = (uint64_t)v7;
        ((fn_t)v6)(((uint64_t)v3 + 15) & 0xfffffffffffffff0, ((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    *(uint64_u *)((void *)a1 + v8) = a3->f0x50_64;
    *(uint64_u *)((void *)a1 + v9) = v6;
    *(uint64_u *)v7 = a3->f0x60_64;
    sub_141ce7020(a1, v4);
    return sub_144d9dab0(v1);
}
