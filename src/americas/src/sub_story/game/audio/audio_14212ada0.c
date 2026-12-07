#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14212ada0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"

void sub_14212ada0(struct s_140015390_0 *a1, struct s_14212ada0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_14212ada0_32 *v1;
    uint32_t v2;
    uint64_t local_10;

    v1 = (struct s_14212ada0_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        v2 = a5;
        local_10 = 0xffffffff00000000;
        if ((uint8_t)sub_140015380(a1, a3, v2, &local_10) != 0) {
            v1->f0x110_64 = local_10;
        }
    }
    return;
}
