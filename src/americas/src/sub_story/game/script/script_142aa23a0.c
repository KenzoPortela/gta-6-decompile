#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142aa23a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/control/control_140bbe0c0.h"
#include "americas/src/sub_story/game/audio/audio_142aa1f50.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

void *sub_142aa23a0(void *a1, uint16_t a2, struct s_142aa23a0_2 *a3, void *a4)
{
    void *v1;
    uint64_t v2, v4, v6, v13;
    struct s_142aa23a0_32 *v3;
    uint32_t v5, v7, v8, v9, v11, v12;
    struct s_142aa23a0_33 *v10;

    v1 = (void *)sub_144eb3780(a3->f0x9c_32);
    if (v1 != NULL) {
        v2 = sub_140bbe0c0(v1, a4);
        if ((uint8_t)v2 != 0) {
            return (void *)((v2 & 0xffffffffffffff00) | 1);
        }
    }
    if (a2 == 0) {
        return NULL;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = (uint64_t)((uint32_t)a2 << 4) * 9;
    do {
        v5 = *(uint32_u *)(a1 + 88);
        if (v5 == 0x1ffff) {
            v6 = 0;
        } else {
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v3->f0x30_32) != 0) {
                v6 = 0;
            } else if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                v6 = 0;
            } else {
                v6 = v7 * v3->f0x8_32 + v3->f0x0_64;
            }
        }
        if (v6 != (uint64_t)a4) goto continue_142aa243a;
        v9 = *(uint32_u *)(a1 + 136);
        if (v9 != 0x1ffff) {
            v10 = *(ptr_u *)&g_14abbe8c8;
            v11 = v9 & 0x1ffff;
            v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
            if ((~v12 & v10->f0x30_32) == 0 && (v12 & 0x7fe0000) == (v9 & 0xfffe0000)) {
                v13 = v11 * v10->f0x8_32 + v10->f0x0_64;
                return (void *)((v13 & 0xffffffffffffff00) | (uint8_t)(v13 == (uint64_t)a3));
            }
        }
        v13 = 0;
        return (void *)((v13 & 0xffffffffffffff00) | (uint8_t)(v13 == (uint64_t)a3));
    continue_142aa243a:
        a1 = a1 + 144;
        v4 = v4 - 144;
    } while (v4 != 0);
    return NULL;
}
