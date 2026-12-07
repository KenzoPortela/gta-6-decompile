#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14006de70.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

void sub_14006de70(void *a1)
{
    memset(a1, 0, 320);
    if ((uint8_t)sub_144df8950(96) == 0) {
        *(v256_u *)a1 = v256(0x6000000060, 0x6000000060, 0x6000000060, 0x6000000060);
        *(v256_u *)(a1 + 32) = v256(0x6000000060, 0x6000000060, 0x6000000060, 0x6000000060);
        *(v256_u *)(a1 + 64) = v256(0x6000000060, 0x6000000060, 0x6000000060, 0x6000000060);
        *(v256_u *)(a1 + 96) = v256(0x6000000060, 0x6000000060, 0x6000000060, 0x6000000060);
        *(v256_u *)(a1 + 128) = v256(0x6000000060, 0x6000000060, 0x6000000060, 0x6000000060);
        *(v256_u *)(a1 + 160) = v256(0x6000000060, 0x6000000060, 0x6000000060, 0x6000000060);
        *(uint64_u *)(a1 + 192) = 0x6000000060;
        *(uint64_u *)(a1 + 200) = 0x6000000060;
        return;
    }
    sub_1424937d0(a1, 52); return;
}
