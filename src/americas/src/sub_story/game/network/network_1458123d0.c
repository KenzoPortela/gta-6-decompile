#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458123d0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/network/network_1404e1660.h"
#include "americas/src/sub_story/game/network/network_141921680.h"
#include "americas/src/sub_story/game/network/network_141b5ea70.h"

void sub_1458123d0(struct s_1458123d0_0 *a1, struct s_141921680_1 *a2)
{
    struct s_145812420_1 *v1;
    struct s_145812450_1 *v2;

    sub_141921680(a1, a2);
    v1 = (struct s_145812420_1 *)sub_141b5ea70(a1->f0x4_32);
    if (v1 != NULL) {
        sub_145812420(a2, v1);
    }
    v2 = (struct s_145812450_1 *)sub_1404e1660(a1->f0x8_32);
    if (v2 == NULL) {
        return;
    }
    sub_145812450(a2, v2); return;
}

void sub_145812420(struct s_145812420_0 *a1, struct s_145812420_1 *a2)
{
    a1->f0x0_32 = a2->f0x58_32;
    a1->f0x20_64 = a2->f0x2c_64;
    a1->f0x28_32 = a2->f0x34_32;
    a1->f0x58_32 = a2->f0x38_32;
    return;
}

void sub_145812450(struct s_145812450_0 *a1, struct s_145812450_1 *a2)
{
    uint32_t v1;

    a1->f0x2c_32 = a2->f0x40_32;
    v1 = a2->f0x10_32;
    a1->f0x30_64 = a2->f0x8_64;
    a1->f0x38_32 = v1;
    a1->f0x3c_32 = a2->f0x14_32;
    a1->f0x40_64 = a2->f0x24_64;
    a1->f0x48_64 = a2->f0x2c_64;
    a1->f0x50_64 = a2->f0x1c_64;
    return;
}
