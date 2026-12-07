#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439872f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/task/ai_1404c8360.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

void sub_1439872f0(struct s_1439872f0_0 *a1)
{
    void *v1, *v3;
    struct s_1439872f0_32 *v2;
    uint32_t v4;
    struct s_1404c8360_0 *v5;

    if ((a1->f0x64_8 & 2) == 0) {
        return;
    }
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (sub_1404c8360(v1) != 0) {
        return;
    }
    v2 = (struct s_1439872f0_32 *)sub_144eb3780(*(uint32_u *)(v1 + 156));
    if (v2 == NULL) {
        a1->f0x64_8 = a1->f0x64_8 & 0xfd;
        return;
    }
    v3 = (void *)v2 + 64;
    v4 = 0;
    for (;;) {
        if (v4 >= (uint32_t)sub_144db6280(v2->f0x8_64)) break;
        v5 = (struct s_1404c8360_0 *)sub_144db6390(v3, v4);
        if (v5 != NULL) {
            if (sub_1404c8360(v5) != 0) {
                return;
            }
        }
        v4 = v4 + 1;
    }
    a1->f0x64_8 = a1->f0x64_8 & 0xfd;
    return;
}
