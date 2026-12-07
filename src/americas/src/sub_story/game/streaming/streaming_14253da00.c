#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14253da00.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"

int8_t sub_14253da00(uint32_t a1)
{
    struct s_14253da00_32 *v1;
    uint8_t v2;
    struct s_14253da00_33 *v3;

    v1 = (struct s_14253da00_32 *)sub_1452f7180(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_14253da00_33 *)v1->f0x10_64;
        v2 = (v3->f0x34a_8 & 0xb) != 0;
    }
    return v2;
}
