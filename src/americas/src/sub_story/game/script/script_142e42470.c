#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142e42470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/network/network_141226960.h"

int8_t sub_142e42470(void *a1)
{
    uint32_t v1, v7, v9, v10;
    void *v2;
    struct s_142e42470_32 *v3;
    uint64_t v4, v6, v8;
    int32_t v5;

    v1 = *(uint32_u *)&g_14a01e7ec;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14a01e7f0;
    v4 = (uint64_t)v1 * 1536 + (uint64_t)v2;
    v3 = *(ptr_u *)&g_14abbe8c8;
    do {
        v5 = *(uint32_u *)(v2 + 1440);
        if (v5 < 1) goto continue_142e424ff;
        v6 = 0;
        do {
            v7 = *(uint32_u *)(v2 + (v6 << 3) + 1312);
            if (v7 == 0x1ffff) {
                v8 = 0;
            } else {
                v9 = v7 & 0x1ffff;
                v10 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v9 << 2));
                if ((~v10 & v3->f0x30_32) != 0) {
                    v8 = 0;
                } else if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
                    v8 = 0;
                } else {
                    v8 = v9 * v3->f0x8_32 + v3->f0x0_64;
                }
            }
            if (v8 == (uint64_t)a1) {
                return 1;
            }
            v6 = v6 + 1;
        } while ((uint64_t)v5 != v6);
    continue_142e424ff:
        v2 = v2 + 1536;
    } while ((uint64_t)v2 != v4);
    return 0;
}
