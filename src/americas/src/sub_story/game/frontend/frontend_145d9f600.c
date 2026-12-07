#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145d9f600.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/stats/stats_14034d990.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145d9f600(struct s_145d9f600_0 *a1)
{
    struct s_145d9f600_32 *v1;
    uint32_t v2;
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = (struct s_145d9f600_32 *)a1->f0x0_64;
    v2 = v1->f0x8_32;
    sub_144d9c130(v1);
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    *(uint64_u *)local_48 = 0xc060000000000000;
    *(uint64_u *)&local_48[8] = 0x3dcccccd;
    *(uint64_u *)&local_48[16] = 0xc05333333f99999a;
    *(uint64_u *)&local_48[24] = 0x3f99999a40200000;
    *(uint64_u *)local_68 = 0xc0600000bf99999a;
    *(uint64_u *)&local_68[8] = 0xbf99999a3dcccccd;
    *(uint64_u *)&local_68[16] = 0xc053333300000000;
    *(uint64_u *)&local_68[24] = 0x40200000;
    sub_14034d990(local_48, 0, 0, 0, 0, a1, 0, v2, 0);
    sub_14034d990(local_68, 0, 0, 0, 0, a1, 0, v2, 0);
    return;
}
