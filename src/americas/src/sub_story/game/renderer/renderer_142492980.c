#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142492980.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/system/system_144e39ed0.h"

uint64_t sub_142492980(struct s_142492980_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint16_t a5)
{
    uint64_t rax;
    uint16_t v1;
    uint8_t v2;
    uint64_t v3;
    struct s_142492980_32 *v4;

    v1 = a5;
    v2 = a2 == 0;
    v3 = (rax & 0xffffffffffffff00) | v2;
    if (__builtin_expect(!!(((a3 == 0) | v2) != 0), 0)) {
        return v3;
    }
    v4 = (struct s_142492980_32 *)a1->f0x8_64;
    v4->f0x121a4_8 = 1;
    return sub_144e3a600(v4, a4, v1);
}
