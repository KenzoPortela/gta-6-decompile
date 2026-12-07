#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1406bbfe0.h"
#include "americas/src/sub_story/game/peds/peds_140003c10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/system/system_1406bc060.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"

void sub_1406bbfe0(struct s_1406bbfe0_0 *a1)
{
    struct s_1406bc060_0 *v1;
    struct s_1406bbfe0_32 *v2;
    uint32_t v3;
    uint32_t local_1c;

    v1 = (struct s_1406bc060_0 *)sub_144eaa5a0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1406bbfe0_32 *)sub_1406bc060(v1);
    if (v2 != NULL) {
        v3 = *(uint32_u *)(v2->f0x10_64 + 516);
        if (v3 != 0) {
            sub_140003c10(a1->f0x298_64, &local_1c);
            if (local_1c != v3) {
                sub_1402d9100((void *)a1 + 664, v3, 0xffffffff, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0xffff);
            }
        }
    }
    return;
}
