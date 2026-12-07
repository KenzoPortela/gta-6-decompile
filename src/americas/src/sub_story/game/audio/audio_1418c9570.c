#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1418c9570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_140844220.h"

void *sub_1418c9570(struct s_1418c9570_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v8;
    uint32_t v4, v6, v7;
    struct s_1418c9570_32 *v5;
    void *v9;

    v1 = a1->f0x74_32;
    if (((a2 != NULL) & (((uint8_t)v1 & 0xfe) == 0)) != 0 || v1 < 1) {
        return NULL;
    }
    v2 = (uint64_t)(uint32_t)v1 * 464;
    v3 = 0;
    do {
        v4 = *(uint32_u *)((void *)a1 + v3 + 224);
        if (v4 == 0x1ffff) goto continue_1418c95f0;
        v5 = *(ptr_u *)&g_14abb6918;
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0 || (v7 & 0x7fe0000) != (v4 & 0xfffe0000)) goto continue_1418c95f0;
        v8 = v5->f0x0_64;
        if (v8 != 0) {
            v9 = (void *)(v8 + v6 * v5->f0x8_32);
            if (v9 != a2) {
                return v9;
            }
        }
    continue_1418c95f0:
        v3 = v3 + 464;
    } while (v2 != v3);
    return NULL;
}
