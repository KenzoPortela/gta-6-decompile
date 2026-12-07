#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140434bc0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/peds/peds_140435310.h"

int32_t sub_140434bc0(struct s_140434bc0_0 *a1)
{
    uint64_t rax;
    struct s_140434bc0_32 *v1;
    uint64_t v2;

    if (a1->f0x8_8 == 0) {
        v1 = (struct s_140434bc0_32 *)a1->f0x0_64;
        if (v1 == NULL) {
            v2 = 0;
        } else {
            v2 = sub_140435310(v1->f0x30_32, v1, 1);
            a1->f0x8_8 = v2;
        }
    } else {
        v2 = (rax & 0xffffffffffffff00) | 1;
    }
    return v2;
}
