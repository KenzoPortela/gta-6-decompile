#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5f20.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5c00.h"

void sub_142eb5b90(struct s_142eb5b90_0 *a1, struct s_142eb5b90_1 *a2, void *a3, uint8_t a4)
{
    uint32_t v1, v2;

    v1 = a1->f0xec_32;
    if (((v1 - 7 > 0xfffffffd) & ((v1 == 6) | (a4 ^ 1))) != 0) {
        return;
    }
    a1->f0xf0_32 = *(uint32_u *)&g_14ab5d014;
    v2 = *(uint32_u *)a3;
    a1->f0xc8_32 = v2;
    if (a2->f0x4_32 == 0) {
        sub_142eb5c00(a2, v2);
    }
    sub_1408f70c0(a1, 6); return;
}
