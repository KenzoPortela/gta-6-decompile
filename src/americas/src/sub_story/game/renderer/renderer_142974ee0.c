#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142974ee0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"

int8_t sub_142974ee0(struct s_142974ee0_0 *a1, uint32_t a2)
{
    uint16_t v1, v8;
    void *v2, *v4, *v9;
    uint64_t v3, v7, v10, v11;
    uint32_t v5;
    struct s_142974ee0_32 *v6;

    v1 = a1->f0x50_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x48_64;
        v3 = (uint32_t)v1 << 2;
        v4 = NULL;
        do {
            if (*(uint32_u *)(v2 + (uint64_t)v4) == a2) {
                return 1;
            }
            v4 = v4 + 4;
        } while (v3 != (uint64_t)v4);
    }
    v5 = a1->f0x5c_32;
    if (v5 == 0) {
        return 0;
    }
    v6 = (struct s_142974ee0_32 *)a1->f0x60_64;
    v7 = ((uint64_t)v5 << 5) + (uint64_t)v6;
    do {
        v8 = v6->f0x18_16;
        if (v8 == 0) goto continue_142974f39;
        v9 = (void *)v6->f0x10_64;
        v10 = (uint32_t)v8 << 2;
        v11 = 0;
        do {
            if (*(uint32_u *)(v9 + v11) == a2) {
                return 1;
            }
            v11 = v11 + 4;
        } while (v10 != v11);
    continue_142974f39:
        v6 = (void *)v6 + 32;
    } while ((uint64_t)v6 != v7);
    return 0;
}
