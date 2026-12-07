#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1457e4a80.h"
#include "americas/src/sub_story/game/renderer/renderer_14186ab20.h"
#include "americas/src/sub_story/game/renderer/renderer_141964df0.h"
#include "americas/src/sub_story/game/renderer/renderer_141964eb0.h"

void sub_1457e4a80(struct s_1457e4a80_0 *a1, struct s_1457e4a80_1 *a2)
{
    struct s_1457e4a80_32 *v1;
    uint64_t local_18;

    local_18 = 0;
    if (sub_141964eb0(a1->f0x0_64, a2->f0x4_32, &local_18) != 0) {
        return;
    }
    v1 = (struct s_1457e4a80_32 *)local_18;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (!(v1->f0x4_f32 > a2->f0x4_f32)) {
            v1->f0x18_64 = (uint64_t)a2;
        } else {
            v1->f0x10_64 = (uint64_t)a2;
        }
        a1->f0x8_32 = a1->f0x8_32 + 1;
        a2->f0x8_64 = (uint64_t)v1;
    } else {
        a1->f0x0_64 = (uint64_t)a2;
        a1->f0x8_32 = 1;
    }
    return;
}
