#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1417e1c50.h"
#include "americas/src/sub_story/game/streaming/streaming_140005980.h"
#include "americas/src/sub_story/game/renderer/renderer_140034eb0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140219b80.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/audio/audio_140c40cf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145026720.h"

void sub_1417e1c50(struct s_1417e1c50_0 *a1, uint32_t a2)
{
    struct s_145026b00_0 *v1;
    uint32_t v2;
    uint64_t v3;
    void *v4;

    a1->f0x0_64 = 0;
    a1->f0x450_32 = 0x3f800000;
    sub_140bf2610((void *)a1 + 8);
    v1 = (struct s_145026b00_0 *)a1->f0x440_64;
    v2 = a1->f0x43c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        do {
            sub_145026b00(v1);
            v1 = (void *)v1 + 16;
            v3 = v3 - 16;
        } while (v3 != 0);
        v1 = (struct s_145026b00_0 *)a1->f0x440_64;
    }
    a1->f0x43c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    v4 = (void *)a1 + 1096;
    a1->f0x440_64 = 0;
    a1->f0x438_32 = 0;
    sub_14007b220(v4);
    a1->f0x461_16 = 0;
    sub_1417e1d10(v4);
    sub_14007b2c0(v4);
    a1->f0x44c_32 = a2;
    return;
}

int32_t sub_1417e1d10(struct s_145026b20_0 *a1)
{
    sub_14007b220(a1);
    return sub_140c40cf0(a1);
}
