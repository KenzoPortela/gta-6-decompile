#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141f795b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/system/system_144e39ed0.h"

void sub_141f795b0(struct s_141f795b0_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint16_t a5)
{
    uint16_t v1;
    struct s_141f795b0_32 *v2;

    v1 = a5;
    if (__builtin_expect(!!(a2 == 0 || a3 == 0), 0)) {
        return;
    }
    v2 = (struct s_141f795b0_32 *)a1->f0x8_64;
    v2->f0x121a4_8 = 1;
    sub_144e3a600(v2, a4, v1); return;
}
