#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143600bf0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/script/script_1428c1760.h"
#include "americas/src/sub_story/game/script/script_1428c17f0.h"

void sub_143600bf0(void *a1, struct s_143600bf0_1 *a2)
{
    uint64_t v1, v2;
    void *v3, *v4, *v5, *v7;
    int32_t v6;
    int64_t v8, v10, v11;
    struct s_143600bf0_32 *v9;

    if (a2->f0x8_16 != 7) {
        return;
    }
    v1 = 0;
    do {
        v2 = v1 * 56;
        v3 = (void *)(a2->f0x0_64 + v2);
        *(uint32_u *)v3 = v1;
        v4 = a1 + v1 * 24;
        sub_1428c1760(v3, *(uint32_u *)(v4 + 16));
        v5 = v4 + 8;
        v6 = *(uint32_u *)v5;
        if (v6 < 1) goto L_b6;
        v7 = *(ptr_u *)v4;
        v8 = 0;
        do {
            v9 = *(ptr_u *)(v7 + (v8 << 3));
            if (v9 == NULL) goto continue_143600c4b;
            for (;;) {
                sub_1428c17f0(a2->f0x0_64 + v2, v9->f0x0_32, v9->f0x4_8, v9->f0x5_8, v9->f0x6_8, v9->f0x7_8);
                v9 = (struct s_143600bf0_32 *)v9->f0x8_64;
                if (v9 != NULL) continue;
                v10 = *(int32_u *)v5;
                v11 = (int32_t)v8;
                for (;;) {
                    v8 = v11 + 1;
                    if (v8 >= v10) goto L_b6;
                    v9 = *(ptr_u *)(*(uint64_u *)v4 + (v11 << 3) + 8);
                    if (v9 != NULL) break;
                    v11 = v8;
                }
            }
        continue_143600c4b:
            v8 = v8 + 1;
        } while (v6 != v8);
    L_b6:
        v1 = v1 + 1;
    } while (v1 != 7);
    return;
}
