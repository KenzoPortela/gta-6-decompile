#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142dca5a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/script/script_1400c69e0.h"
#include "americas/src/sub_story/game/audio/audio_1407a9650.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"

void sub_142dca5a0(void *a1)
{
    uint32_t v1, v3, v4, v5, v7;
    struct s_142dca5a0_32 *v2;
    void *v6;
    struct s_1407a9710_0 *v8;
    struct s_142dca5a0_33 *v9;
    uint64_t v10;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    v5 = v4 & 0x7fe0000;
    if (v5 != (v1 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = *(uint32_u *)(v6 + v3 * v2->f0x8_32 + 156);
    v8 = (struct s_1407a9710_0 *)sub_144e59150(v7);
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_142dca5a0_33 *)sub_144ef6380(v7);
    if (v9 == NULL) {
        v10 = 0;
    } else {
        v10 = ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)((v9->f0x18_8 & 0x30) != 0);
    }
    sub_1407a9710(v8, 256, v10); return;
}
