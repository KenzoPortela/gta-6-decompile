#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141de8eb0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/network/network_1404e0f50.h"
#include "americas/src/sub_story/game/network/network_141191500.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/physics/physics_144fcb2d0.h"
#include "americas/src/sub_story/game/network/network_1452d5b70.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145534890.h"

void *sub_141de8eb0(struct s_141de8eb0_0 *a1)
{
    uint64_t v1, v5, v7, v8, v10, v13;
    uint32_t v2, v11;
    uint16_t v3;
    bool v4;
    void *v6, *v9, *v12;
    uint8_t local_88[64];

    v1 = a1->f0x1d68_64;
    if (v1 != 0) {
        return (void *)(v1 != 0 ? v1 : (uint64_t)&g_14678d1bb);
    }
    v2 = a1->f0x18e0_32;
    *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    v3 = a1->f0x1964_16;
    v4 = v2 == 1;
    v5 = v4 ? (uint64_t)"https" : (uint64_t)"http";
    if (v3 != 0) {
        sub_145534890(local_88, ":%d", v3);
    }
    v6 = (void *)a1 + 6372;
    v7 = strlen(v6);
    v8 = strlen(local_88);
    v9 = (void *)a1 + 6502;
    v10 = strlen(v9);
    v11 = sub_144db6ef0(a1->f0x1d8c_32) + ((uint32_t)v8 + (uint32_t)v7 + (uint32_t)v10 + v4) + 9;
    v12 = (void *)sub_141191590(a1->f0x1e10_64, v11);
    a1->f0x1d68_64 = (uint64_t)v12;
    if (v12 == NULL) {
        v1 = 0;
    } else {
        v13 = sub_1452d5b70(a1->f0x1d70_64, a1->f0x1d8c_32);
        sub_144fcb2d0(v12, v11, "%s://%s%s%s%s", v5, v6, local_88, v9, v13);
        v1 = a1->f0x1d68_64;
    }
    return (void *)(v1 != 0 ? v1 : (uint64_t)&g_14678d1bb);
}
