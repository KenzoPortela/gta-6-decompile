#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14246cc00.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_14246cc00(struct s_14246cc00_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1;
    int32_t v2;
    struct s_14246cc00_32 *v3;
    uint64_t v4;
    uint32_t v5;

    v1 = (void *)a1 + 104;
    sub_140004b40(v1);
    v2 = a1->f0x124_32;
    if (v2 < 1) {
        sub_144d9dab0(v1); return;
    }
    v3 = (void *)a1 + 164;
    v4 = v2;
    do {
        if (v3->f0x4_32 == a3 && v3->f0x0_32 == a2) {
            v5 = v2 - 1;
            a1->f0x124_32 = v5;
            v3->f0x0_64 = *(uint64_u *)((void *)a1 + ((uint64_t)v5 << 3) + 164);
            sub_144d9dab0(v1); return;
        }
        v3 = (void *)v3 + 8;
        v4 = v4 - 1;
    } while (v4 != 0);
    sub_144d9dab0(v1); return;
}
