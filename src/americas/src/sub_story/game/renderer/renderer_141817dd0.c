#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141817dd0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/renderer/renderer_141817e90.h"
#include "americas/src/sub_story/game/peds/peds_14546c500.h"

int8_t sub_141817dd0(uint32_t a1, uint32_t a2, struct s_141817dd0_2 *a3, void *a4)
{
    struct s_141817dd0_32 *v1;
    uint16_t v2;
    uint32_t v3, v6, v9, v14;
    void *v4, *v7, *v10, *v11;
    uint64_t v5, v8, v12, v15;
    uint8_t v13;

    v1 = (struct s_141817dd0_32 *)sub_141817e90(sub_14546c500(), a1, a2, a4);
    if (v1 != NULL) {
        v2 = v1->f0x8_16;
        v3 = a3->f0x18_32;
        if (v3 != 0) {
            v4 = (void *)a3->f0x10_64;
            v5 = 0;
            for (;;) {
                if (v2 != 0) {
                    v6 = *(uint32_u *)(v4 + (v5 << 2));
                    v7 = (void *)v1->f0x0_64;
                    v8 = 0;
                    do {
                        if (*(uint32_u *)(v7 + (v8 << 2)) == v6) {
                            return 0 & 1;
                        }
                        v8 = v8 + 1;
                    } while (v2 != v8);
                }
                v5 = v5 + 1;
                if (v5 == v3) break;
            }
        }
        v9 = a3->f0x8_32;
        if (v9 != 0) {
            if (v2 == 0) {
                return 0 & 1;
            }
            v10 = (void *)v1->f0x0_64;
            v11 = (void *)a3->f0x0_64;
            v12 = 0;
            v13 = 0;
            for (;;) {
                v14 = *(uint32_u *)(v11 + (v12 << 2));
                v15 = 0;
                do {
                    if (*(uint32_u *)(v10 + (v15 << 2)) == v14) {
                        v13 = 1;
                        break;
                    }
                    v15 = v15 + 1;
                } while (v2 != v15);
                v12 = v12 + 1;
                if (v12 == v9) {
                    return v13 & 1;
                }
            }
        }
        v13 = 1;
    } else {
        v13 = a3->f0x8_32 == 0;
    }
    return v13 & 1;
}
