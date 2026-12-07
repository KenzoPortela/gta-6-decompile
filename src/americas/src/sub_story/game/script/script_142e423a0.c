#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142e423a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c3de70.h"

int8_t sub_142e423a0(void *a1)
{
    uint32_t v1, v5, v9, v13, v15, v16;
    struct s_142e423a0_32 *v2;
    struct s_142e423a0_33 *v3;
    uint64_t v4, v11, v12, v14;
    void *v6, *v7, *v10;
    struct s_142e423a0_34 *v8;

    v1 = *(uint32_u *)&g_14a01e7fc;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14a01e800;
    v4 = (uint64_t)v1 * 56 + (uint64_t)v2;
    v3 = *(ptr_u *)&g_14abbe8c8;
    do {
        v5 = v2->f0x24_32;
        if (v5 == 0) goto continue_142e42454;
        v6 = (void *)v2->f0x28_64;
        v7 = v6 + ((uint64_t)v5 << 3);
        do {
            v8 = *(ptr_u *)v6;
            v9 = v8->f0x84_32;
            if (v9 == 0) goto continue_142e4244b;
            v10 = (void *)v8->f0x88_64;
            v11 = (uint64_t)v9 << 2;
            v12 = 0;
            do {
                v13 = *(uint32_u *)(v10 + v12);
                if (v13 == 0x1ffff) {
                    v14 = 0;
                } else {
                    v15 = v13 & 0x1ffff;
                    v16 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v15 << 2));
                    if ((~v16 & v3->f0x30_32) != 0) {
                        v14 = 0;
                    } else if ((v16 & 0x7fe0000) != (v13 & 0xfffe0000)) {
                        v14 = 0;
                    } else {
                        v14 = v15 * v3->f0x8_32 + v3->f0x0_64;
                    }
                }
                if (v14 == (uint64_t)a1) {
                    return 1;
                }
                v12 = v12 + 4;
            } while (v11 != v12);
        continue_142e4244b:
            v6 = v6 + 8;
        } while (v6 != v7);
    continue_142e42454:
        v2 = (void *)v2 + 56;
    } while ((uint64_t)v2 != v4);
    return 0;
}
