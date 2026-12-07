#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e3ab20.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/system/system_144e39ed0.h"

void sub_144e3ab20(struct s_144e3ab20_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint16_t a5, uint8_t a6)
{
    uint8_t v1, v4, v5, v8;
    uint16_t v2, v9;
    struct s_144e3ab20_32 *v3;
    uint32_t v6, v7;

    v1 = a6;
    v2 = a5;
    if (__builtin_expect(!!(a2 == 0 || a3 == 0 || (uint16_t)a4 == v2), 0)) {
        return;
    }
    v3 = (struct s_144e3ab20_32 *)a1->f0x0_64;
    v4 = v1 & 1;
    v5 = *(uint8_t *)(a1->f0x8_64 + 73);
    v6 = v5 != 2 ? (uint32_t)v4 : (uint32_t)(uint8_t)(((a3 & 0xffffffffffffff00) | v4) + 2);
    v7 = v6 + 4;
    v8 = v5 != 3 ? v6 : (uint32_t)(uint8_t)v7;
    if (__builtin_expect(!!((v8 & 3) != 0), 1)) {
        v9 = v7;
    } else {
        v9 = 256;
        if (v8 <= 3) {
            v3->f0x121a4_8 = 1;
            sub_144e3a600(v3, a4, v9 | (uint32_t)v2); return;
        }
    }
    if (__builtin_expect(!!((v8 & 1) != 0), 1)) {
        v9 = 320;
        v3->f0x121a4_8 = 1;
        sub_144e3a600(v3, a4, v9 | (uint32_t)v2); return;
    }
    v9 = (v8 & 2) == 0 ? ((uint32_t)(v8 < 4) << 7) + 128 : 64;
    v3->f0x121a4_8 = 1;
    sub_144e3a600(v3, a4, v9 | (uint32_t)v2); return;
}
