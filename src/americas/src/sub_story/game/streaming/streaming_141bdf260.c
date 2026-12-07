#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdf260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

void *sub_141bdf260(uint32_t a1, uint32_t a2)
{
    struct s_141bdf260_32 *v1;
    uint32_t v2, v3, v7, v8;
    void *v4;
    uint64_t v5;
    struct s_141bdf260_33 *v6;

    if (a1 != 0x1ffff) {
        v1 = *(ptr_u *)&g_14abb6918;
        v2 = a1 & 0x1ffff;
        v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
        if ((~v3 & v1->f0x30_32) == 0) {
            if ((v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
                v4 = (void *)v1->f0x0_64;
                if (v4 != NULL) {
                    v5 = sub_144dd7510(*(uint32_u *)(v4 + v2 * v1->f0x8_32 + 156));
                    if (v5 != 0) {
                        return (void *)v5;
                    }
                }
            }
        }
    }
    if (a2 != 0x1ffff) {
        v6 = *(ptr_u *)&g_14abbe8c8;
        v7 = a2 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) == 0 && (v8 & 0x7fe0000) == (a2 & 0xfffe0000)) {
            return (void *)(v7 * v6->f0x8_32 + v6->f0x0_64);
        }
    }
    return NULL;
}
