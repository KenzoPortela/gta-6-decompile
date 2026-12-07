#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1443e8780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2bd10.h"
#include "americas/src/sub_story/game/audio/audio_1420de200.h"

int8_t sub_1443e8780(struct s_1443e8780_0 *a1, struct s_1443e8780_1 *a2)
{
    struct s_1443e8780_32 *v1;
    uint64_t v2, v5;
    uint16_t v3;
    void *v4;
    uint32_t v6;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_1443e8780_32 *)a2->f0x10_64;
    if ((~v1->f0x348_32 & a1->f0x14_32) != 0 || (~v1->f0x34c_32 & a1->f0x18_32) != 0 || (~v1->f0x350_32 & a1->f0x1c_32) != 0) {
        return 0;
    }
    if ((~v1->f0x354_32 & a1->f0x20_32) != 0 || (~v1->f0x358_32 & a1->f0x24_32) != 0 || (~v1->f0x35c_32 & a1->f0x28_32) != 0 || (~v1->f0x360_32 & a1->f0x2c_32) != 0) {
        return 0;
    }
    if ((~v1->f0x364_32 & a1->f0x30_32) != 0 || (~v1->f0x368_32 & a1->f0x34_32) != 0) {
        return 0;
    }
    v2 = sub_140d2bd10(a2, a1->f0x38_32);
    if ((uint8_t)v2 == 0) {
        return 0;
    }
    v3 = a1->f0x48_16;
    if (v3 == 0) {
        return 1;
    }
    v4 = (void *)a1->f0x40_64;
    v5 = 0;
    do {
        v6 = *(uint32_u *)(v4 + (v5 << 2));
        if (v6 != 0 && a2->f0x20_32 == v6) {
            v2 = v6;
            return 1;
        }
        v5 = v5 + 1;
    } while (v3 != v5);
    return 0;
}
