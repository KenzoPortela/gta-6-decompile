#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1444848e0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/script/script_142b03d90.h"
#include "americas/src/sub_story/game/streaming/streaming_142b21d30.h"

int8_t sub_1444848e0(struct s_1444848e0_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = *(uint32_u *)a2;
    v2 = sub_142b05c10(v1);
    if ((uint8_t)v2 != 0) {
        v3 = sub_142b22f30(v1, a1->f0x8_8);
        *(uint16_u *)a1->f0x0_64 = v3;
        v2 = (uint32_t)v2;
    }
    return (uint8_t)v2 ^ 1;
}
