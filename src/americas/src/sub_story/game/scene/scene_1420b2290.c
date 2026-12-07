#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1420b2290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140013c30.h"
#include "americas/src/sub_story/game/control/control_1406f9080.h"

int8_t sub_1420b2290(void *a1, uint32_t a2)
{
    void *v1, *v3, *v11, *v12;
    uint32_t v2, v6, v8, v9, v10;
    uint64_t v4, v5, v13;
    struct s_1420b2290_32 *v7;

    v1 = a1 + (uint64_t)a2 * 112;
    v2 = *(uint32_u *)(v1 + 356);
    if (v2 != 0) {
        v3 = v1 + 352;
        v4 = (uint64_t)v2 << 2;
        v5 = 0;
        for (;;) {
            v6 = *(uint32_u *)(v3 + v5 + 8);
            if (v6 != 0x1ffff) {
                v7 = *(ptr_u *)&g_1499fc910;
                v8 = v6 & 0x1ffff;
                v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
                if ((v6 ^ v9) <= 0x1ffff) {
                    v10 = v7->f0x30_32;
                    if ((v9 & v10) == v10) {
                        v11 = (void *)v7->f0x0_64;
                        if (v11 != NULL) {
                            v12 = v11 + v8 * v7->f0x8_32;
                            if (*(uint8_t *)(v12 + 5148) == 0) {
                                v13 = sub_1406f9130(*(uint64_u *)(v12 + 5112));
                                if ((uint8_t)v13 == 0) {
                                    return 1;
                                }
                            }
                        }
                    }
                }
            }
            v5 = v5 + 4;
            if (v4 == v5) {
                return 0;
            }
        }
    }
    return 0;
}
