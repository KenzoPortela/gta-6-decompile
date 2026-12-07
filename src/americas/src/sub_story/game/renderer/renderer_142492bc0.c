#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142492bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/system/system_144e39ed0.h"

struct s_142492bc0_1 *sub_142492bc0(struct s_142492bc0_0 *a1, struct s_142492bc0_1 *a2, uint64_t a3, uint64_t a4, uint16_t a5, uint16_t a6, uint8_t a7)
{
    uint8_t v1, v4, v6, v8;
    uint16_t v2, v3, v9;
    struct s_142492bc0_32 *v5;
    uint32_t v7;

    v1 = a7;
    v2 = a5;
    v3 = a6;
    if (__builtin_expect(!!(((v2 == v3) | ((a4 == 0) | (a3 == 0))) != 0), 1)) {
        return a2;
    }
    v4 = a2->f0x49_8;
    v5 = (struct s_142492bc0_32 *)a1->f0x8_64;
    v6 = v1 & 1;
    v7 = v4 != 2 ? (uint32_t)v6 : (uint32_t)(uint8_t)(((a3 & 0xffffffffffffff00) | v6) + 2);
    v8 = v4 != 3 ? v7 : (uint32_t)(uint8_t)(v7 + 4);
    if ((v8 & 1) != 0) {
        v9 = 320;
    } else if ((v8 & 2) != 0) {
        v9 = 64;
    } else {
        v9 = ((uint32_t)(v8 < 4) << 7) + 128;
    }
    v5->f0x121a4_8 = 1;
    return sub_144e3a600(v5, v2, v9 | (uint32_t)v3);
}
