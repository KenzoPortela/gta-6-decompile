#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1424926a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/system/system_144e39ed0.h"

uint64_t sub_1424926a0(struct s_1424926a0_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint16_t a5)
{
    uint16_t v1;
    uint8_t v2;
    struct s_1424926a0_32 *v3;

    v1 = a5;
    if (__builtin_expect(!!((uint16_t)a4 != v1), 0)) {
        v2 = (a3 == 0) | (a2 == 0);
        if (v2 == 0) {
            v3 = (struct s_1424926a0_32 *)a1->f0x8_64;
            v3->f0x121a4_8 = 1;
            return sub_144e3a600(v3, a4, v1);
        }
        a3 = (a3 & 0xffffffffffffff00) | v2;
    }
    return a3;
}
