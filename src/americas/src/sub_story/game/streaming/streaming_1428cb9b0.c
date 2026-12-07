#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cb9b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140193ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_140194110.h"
#include "americas/src/sub_story/game/streaming/streaming_144f8ea40.h"

void sub_1428cb9b0(uint32_t a1, void *a2, uint64_t a3)
{
    struct s_1428cb9b0_32 *v1;
    void *v2;

    if (*(uint32_u *)&g_149c3e0b4 + 1 >= *(uint32_u *)&g_149c3e0b8) {
        sub_140194110(0);
    }
    v1 = (struct s_1428cb9b0_32 *)sub_144f8eca0();
    v2 = (void *)v1->f0x10_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 74))(v2, v1, a1, a2, a3)   != 0) {
        *(uint32_u *)&g_149c3e0b4 = *(uint32_u *)&g_149c3e0b4 + 1;
        return;
    }
    __trap("bp");
}
