#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa7270.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/renderer/renderer_1414dd630.h"

int8_t sub_144aa7270(uint64_t a1, uint32_t a2)
{
    struct s_144aa7270_32 *v1;
    uint32_t v2;
    void *v3, *v4, *v12, *v13;
    uint64_t v5, v6, v14;
    uint32_t v7, v8, v10, v11, v15;
    struct s_144aa7270_33 *v9;

    v1 = *(ptr_u *)&g_14a922f18;
    if (((a2 == 0) | (v1 == NULL)) != 0) {
        return 0;
    }
    if (v1->f0x20_8 == 1 && v1->f0x21_8 != 1) {
        v2 = v1->f0x14_32 - 1;
        if (v2 < 0) {
            return 0;
        }
        v4 = *(ptr_u *)&g_14ab83ec0;
        v3 = (void *)v1->f0x18_64;
        v5 = 0;
        v6 = (uint32_t)v2;
        for (;;) {
            v7 = (uint32_t)(v5 + v6) >> 1;
            v8 = *(uint32_u *)(v3 + ((uint64_t)v7 << 2));
            v9 = v4 + v8;
            v10 = *(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32);
            if (__builtin_expect(!!(v10 == a2), 1)) {
                if (v9 == NULL || v9->f0x19_8 != 1) {
                    return 0;
                }
                return v9->f0x28_64 == a1;
            }
            if (v10 > a2) {
                v6 = v7 - 1;
            } else {
                v5 = v7 + 1;
            }
            if ((int32_t)v5 > (int32_t)v6) {
                return 0;
            }
        }
    }
    v11 = v1->f0x14_32;
    if (v11 != 0) {
        v12 = (void *)v1->f0x18_64;
        v13 = *(ptr_u *)&g_14ab83ec0;
        v5 = (uint64_t)v11 << 2;
        v14 = 0;
        do {
            v15 = *(uint32_u *)(v12 + v14);
            v9 = v13 + v15;
            if (*(uint32_u *)((v15 != 0 ? (uint64_t)v9 : (uint64_t)v15) + 32) != a2) goto continue_144aa72cf;
            if (v9 == NULL || v9->f0x19_8 != 1) {
                return 0;
            }
            return v9->f0x28_64 == a1;
        continue_144aa72cf:
            v14 = v14 + 4;
        } while (v5 != v14);
    }
    return 0;
}
