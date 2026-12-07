#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145cb05c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100c00.h"
#include "americas/src/sub_story/game/audio/audio_142568270.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"

uint64_t sub_145cb05c0(struct s_145cb05c0_0 *a1)
{
    struct s_145cb05c0_32 *v1;
    uint64_t v2;
    struct s_145cb05c0_33 *v3;
    struct s_145cb05c0_34 *v4;
    struct s_145cb05c0_35 *v5;

    v1 = (struct s_145cb05c0_32 *)sub_144eaa5a0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    } else {
        v3 = (struct s_145cb05c0_33 *)v1->f0x28_64;
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | ((v1->f0x11c9_8 & 0x20) >> 5);
        if (v3 != NULL) {
            v4 = (struct s_145cb05c0_34 *)v3->f0x28_64;
            if (v4 != NULL) {
                v5 = (struct s_145cb05c0_35 *)v4->f0x10_64;
                if ((v5->f0x364_8 & 2) != 0) {
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (a1->f0x20_8 & 1));
                }
            }
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | 0);
}
