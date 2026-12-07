#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14205d6a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"

int8_t sub_14205d6a0(struct s_14205d6a0_0 *a1, uint64_t a2)
{
    struct s_14205d6a0_32 *v1;
    int32_t v2;
    void *v3, *v7;
    uint64_t v4, v5, v6;
    uint32_t v8;
    struct s_14205d6a0_34 *v9;

    v1 = (struct s_14205d6a0_32 *)sub_144f1bf10(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x24_32;
    if (v2 < 1) {
        return 0;
    }
    if ((uint32_t)(a2 >> 32) != 0x4e241cb8) {
        return 0;
    }
    v3 = (void *)v1->f0x30_64;
    v4 = (uint64_t)(uint32_t)v2 << 6;
    v5 = v4 + ((uint64_t)(uint32_t)v2 << 7);
    v6 = 0;
    do {
        v7 = v3 + v6;
        v4 = (v4 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)v7 + 16);
        if ((uint8_t)sub_140005970(v4) == 0) goto continue_14205d720;
        v8 = *(uint32_u *)(v7 + 88);
        if ((v8 >> 20) & 1 || (v8 >> 18) & 1) goto continue_14205d720;
        v9 = *(ptr_u *)(v7 + 8);
        if ((v9->f0x18_8 & 1) == 0 && *(uint32_u *)(v7 + 128) == (uint32_t)a2) {
            return 1;
        }
    continue_14205d720:
        v6 = v6 + 192;
    } while (v5 != v6);
    return 0;
}
