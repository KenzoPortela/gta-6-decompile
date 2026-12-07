#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b7eaf0.h"
#include "americas/src/sub_story/game/audio/audio_140008e10.h"
#include "americas/src/sub_story/game/control/control_1406ac220.h"
#include "americas/src/sub_story/game/system/system_141b7ec60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141b7eaf0(struct s_141b7ec60_0 *a1, uint16_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1;
    uint8_t local_a3c[4];
    uint8_t local_a38[24];
    uint8_t local_a18[2496];

    *(uint16_u *)local_a3c = a2;
    *(uint8_t *)&local_a3c[2] = a3;
    *(ptr_u *)&local_a38[16] = local_a18;
    *(uint64_u *)local_a38 = 32;
    *(uint8_t *)&local_a3c[3] = 0;
    *(uint64_u *)local_a18 = 0x8080808080808080;
    *(uint64_u *)&local_a18[8] = 0x8080808080808080;
    *(uint64_u *)&local_a18[80] = 0x8080808080808080;
    *(uint64_u *)&local_a18[88] = 0x8080808080808080;
    *(uint64_u *)&local_a18[160] = 0x8080808080808080;
    *(uint64_u *)&local_a18[168] = 0x8080808080808080;
    *(uint64_u *)&local_a18[240] = 0x8080808080808080;
    *(uint64_u *)&local_a18[248] = 0x8080808080808080;
    *(uint64_u *)&local_a18[320] = 0x8080808080808080;
    *(uint64_u *)&local_a18[328] = 0x8080808080808080;
    *(uint64_u *)&local_a18[400] = 0x8080808080808080;
    *(uint64_u *)&local_a18[408] = 0x8080808080808080;
    *(uint64_u *)&local_a18[480] = 0x8080808080808080;
    *(uint64_u *)&local_a18[488] = 0x8080808080808080;
    *(uint64_u *)&local_a18[560] = 0x8080808080808080;
    *(uint64_u *)&local_a18[568] = 0x8080808080808080;
    *(uint64_u *)&local_a18[640] = 0x8080808080808080;
    *(uint64_u *)&local_a18[648] = 0x8080808080808080;
    *(uint64_u *)&local_a18[720] = 0x8080808080808080;
    *(uint64_u *)&local_a18[728] = 0x8080808080808080;
    *(uint64_u *)&local_a18[800] = 0x8080808080808080;
    *(uint64_u *)&local_a18[808] = 0x8080808080808080;
    *(uint64_u *)&local_a18[880] = 0x8080808080808080;
    *(uint64_u *)&local_a18[888] = 0x8080808080808080;
    *(uint64_u *)&local_a18[960] = 0x8080808080808080;
    *(uint64_u *)&local_a18[968] = 0x8080808080808080;
    *(uint64_u *)&local_a18[1040] = 0x8080808080808080;
    *(uint64_u *)&local_a18[1048] = 0x8080808080808080;
    *(uint64_u *)&local_a18[1120] = 0x8080808080808080;
    *(uint64_u *)&local_a18[1128] = 0x8080808080808080;
    *(uint64_u *)&local_a18[1200] = 0x8080808080808080;
    *(uint64_u *)&local_a18[1208] = 0x8080808080808080;
    *(uint64_u *)&local_a18[1280] = 0x8080808080808080;
    *(uint64_u *)&local_a18[1288] = 0x8080808080808080;
    *(uint64_u *)&local_a18[1360] = 0x8080808080808080;
    *(uint64_u *)&local_a18[1368] = 0x8080808080808080;
    *(uint64_u *)&local_a18[1440] = 0x8080808080808080;
    *(uint64_u *)&local_a18[1448] = 0x8080808080808080;
    *(uint64_u *)&local_a18[1520] = 0x8080808080808080;
    *(uint64_u *)&local_a18[1528] = 0x8080808080808080;
    *(uint64_u *)&local_a18[1600] = 0x8080808080808080;
    *(uint64_u *)&local_a18[1608] = 0x8080808080808080;
    *(uint64_u *)&local_a18[1680] = 0x8080808080808080;
    *(uint64_u *)&local_a18[1688] = 0x8080808080808080;
    *(uint64_u *)&local_a18[1760] = 0x8080808080808080;
    *(uint64_u *)&local_a18[1768] = 0x8080808080808080;
    *(uint64_u *)&local_a18[1840] = 0x8080808080808080;
    *(uint64_u *)&local_a18[1848] = 0x8080808080808080;
    *(uint64_u *)&local_a18[1920] = 0x8080808080808080;
    *(uint64_u *)&local_a18[1928] = 0x8080808080808080;
    *(uint64_u *)&local_a18[2000] = 0x8080808080808080;
    *(uint64_u *)&local_a18[2008] = 0x8080808080808080;
    *(uint64_u *)&local_a18[2080] = 0x8080808080808080;
    *(uint64_u *)&local_a18[2088] = 0x8080808080808080;
    *(uint64_u *)&local_a18[2160] = 0x8080808080808080;
    *(uint64_u *)&local_a18[2168] = 0x8080808080808080;
    *(uint64_u *)&local_a18[2240] = 0x8080808080808080;
    *(uint64_u *)&local_a18[2248] = 0x8080808080808080;
    *(uint64_u *)&local_a18[2320] = 0x8080808080808080;
    *(uint64_u *)&local_a18[2328] = 0x8080808080808080;
    *(uint64_u *)&local_a18[2400] = 0x8080808080808080;
    *(uint64_u *)&local_a18[2408] = 0x8080808080808080;
    *(uint64_u *)&local_a18[2480] = 0x8080808080808080;
    *(uint64_u *)&local_a18[2488] = 0x8080808080808080;
    sub_141b7ec60(a1, local_a3c, local_a38, a4);
    sub_1406ac4a0(local_a38);
    v1 = *(uint64_u *)&local_a38[16];
    if ((uint64_t)local_a18 != v1 && v1 != 0) {
        sub_144d9c130(v1);
    }
    return;
}
