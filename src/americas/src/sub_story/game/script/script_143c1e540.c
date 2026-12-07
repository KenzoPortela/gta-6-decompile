#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c1e540.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141fc53d0.h"
#include "americas/src/sub_story/game/script/script_1453c7f30.h"

int32_t sub_143c1e540(uint32_t a1, void *a2)
{
    struct s_143c1e540_32 *v1;
    uint32_t v2, v7;
    struct s_140aeb590_16 *v3, *v9;
    uint64_t v4, v5, v6, v8;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[16];
    uint8_t local_48[24];

    local_5c = a1;
    v1 = (struct s_143c1e540_32 *)sub_141fc53d0(&local_5c, local_48, local_58);
    if (v1 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x5d7ad67a)   == 0) {
        return 0;
    }
    v2 = v1->f0x3c_32;
    v3 = (struct s_140aeb590_16 *)sub_140aeb590(v2, 0, &g_14abc4288);
    *(ptr_u *)a2 = v3;
    v4 = *(uint64_u *)&g_14abce178;
    if (((v4 + 0x1fffff >= (uint64_t)v3) & (v4 <= (uint64_t)v3)) == 1) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)a2 - v5;
        if (((v6 > 0xffffff) | ((uint64_t)a2 < v5)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
            v3 = *(ptr_u *)a2;
        }
    }
    if (((v2 == 0) | (v3 == NULL)) != 0) {
        v7 = 0;
    } else {
        v8 = 0;
        do {
            v9 = *(ptr_u *)a2;
            local_60 = *(uint32_u *)(v1->f0x40_64 + (v8 << 2));
            sub_1453c7f30(v9, (uint32_t)v8, &local_60);
            v8 = v8 + 1;
        } while (v2 != v8);
        v7 = v2;
    }
    return v7;
}
