#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140676a30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140225460.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"

int8_t sub_140676a30(struct s_140676a30_0 *a1, struct s_144fe0120_0 *a2)
{
    uint32_t v1, v3, v4, v5;
    struct s_140676a30_32 *v2;
    void *v6, *v7;
    uint64_t v8;

    v1 = a1->f0xbc_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    v5 = v4 & 0x7fe0000;
    if (v5 == (v1 & 0xfffe0000)) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            v7 = v6 + v3 * v2->f0x8_32;
            if (*(uint8_t *)(v7 + 48) == 3) {
                v8 = sub_144fe0120(a2, v7, 1, ((uint64_t)v5 & 0xffffffffffffff00) | 1, 1, 1);
                return (uint8_t)v8 ^ 1;
            }
        }
    }
    return 0;
}
