#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b610d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/task/ai_142ce20a0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/text/text_145b61180.h"

uint64_t class_14635b870::vf20(struct s_145b610d0_1 *a2)
{
    struct s_145b610d0_32 *v1;
    uint32_t v2, v4;
    struct s_145b610d0_33 *v3;
    struct s_145224ba0_1 *v5;
    struct class_14653ad30 *v6;

    v1 = (struct s_145b610d0_32 *)a2->f0x108_64;
    v2 = v1->f0x0_32;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
    if ((~v4 & v3->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) == (v2 & 0xfffe0000)) {
        if (v3->f0x0_64 != 0) {
            v5 = (struct s_145224ba0_1 *)sub_144f200a0(v1->f0x68_32);
            if (v5 != NULL) {
                v6 = (struct class_14653ad30 *)sub_14130ca10();
                ((struct class_14653ad30 *)(v6))->ctor_2(v5);
                sub_145b61170(v6, this->f0x20_32);
                return (uint64_t)v6;
            }
        }
    }
    return 0;
}

void sub_145b61170(struct class_14653ad30 *a1, uint32_t a2)
{
    a1->f0x184_32 = a2;
    return;
}
