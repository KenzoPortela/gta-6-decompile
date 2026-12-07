#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443f0070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"

void *sub_1443f0070(struct s_1443f0070_0 *a1)
{
    struct s_1443f0070_32 *v1;
    uint32_t v2, v4, v5;
    struct s_1443f0070_33 *v3;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = (struct s_1443f0070_32 *)sub_145226dc0(a1->f0x9c_32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x660_32;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            return (void *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    return NULL;
}
