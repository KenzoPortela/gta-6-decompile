#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140e76630.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/text/text_141497230.h"
#include "americas/src/sub_story/game/text/text_145f3bb50.h"

void *sub_140e76630(struct s_140e76630_0 *a1, uint64_t a2)
{
    void *v1;
    struct s_145f3bb50_0 *v2;
    int64_t v3;
    bool v4;
    uint64_t local_18;

    local_18 = a2;
    if (a1->f0x40_64 <= a2) {
        if (a1->f0x8_64 > a2 || a1->f0x10_64 < a2) {
            v1 = (void *)a1 + 24;
        } else {
            v2 = (struct s_145f3bb50_0 *)a1->f0x58_64;
            v3 = sub_145f3bb50(v2, &local_18);
            v4 = v3 > -1;
            v1 = (void *)(v4 ? (v4 ? (uint64_t)v2 + v3 * 56 + 32 : 0) + 8 : (uint64_t)a1 + 24);
        }
    } else {
        v1 = (void *)((a2 << 5) + a1->f0x38_64);
    }
    return v1;
}
