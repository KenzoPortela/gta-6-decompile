#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429cad30.h"
#include "americas/src/sub_story/game/script/script_1428a13e0.h"
#include "americas/src/sub_story/game/audio/audio_1429c7170.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1429cad80_0 *sub_1429cad30(void)
{
    struct s_1429cad80_0 *v1;

    v1 = (struct s_1429cad80_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (v1 != NULL) {
        sub_1429cad80(v1);
    }
    return v1;
}

void sub_1429cad60(uint64_t a1, struct s_1429cad80_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1429cad80(a2); return;
}

void sub_1429cad70(uint64_t a1, struct s_1428ab0a0_0 *a2)
{
    sub_1428ab0a0(a2); return;
}

struct s_1429cad80_0 *sub_1429cad80(struct s_1429cad80_0 *a1)
{
    sub_1429c8d50(a1);
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    a1->f0x60_32 = 0;
    a1->f0x68_64 = 0;
    a1->f0x70_32 = 0;
    return a1;
}
