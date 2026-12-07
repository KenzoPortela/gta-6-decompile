#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e9de50.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"

int8_t sub_143e9de50(uint32_t a1, void *a2)
{
    struct s_143e9de50_32 *v1;
    struct s_143e9de50_33 *v2, *v7;
    uint64_t v3, v4, v5, v10;
    uint16_t v6;
    void *v8, *v12;
    uint32_t v9, v11;

    v1 = (struct s_143e9de50_32 *)sub_140b1ed80(*(uint64_u *)&g_14abb75a0, a1);
    if (v1 == NULL) {
        return v1 != NULL;
    }
    v2 = (struct s_143e9de50_33 *)sub_140aeb590(v1->f0x58_16, 0, &g_14abc4288);
    *(ptr_u *)a2 = v2;
    v3 = *(uint64_u *)&g_14abce178;
    if (((v3 + 0x1fffff >= (uint64_t)v2) & (v3 <= (uint64_t)v2)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)a2 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)a2 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
        }
    }
    v6 = v1->f0x58_16;
    if (v6 != 0) {
        v7 = *(ptr_u *)a2;
        v8 = (void *)v1->f0x50_64;
        v9 = v7->f0x10_32;
        v10 = 0;
        v11 = 0;
        do {
            v12 = (void *)(v10 + 1);
            *(uint32_u *)((void *)v7 + v11 + 40) = *(uint32_u *)(v8 + (v10 << 2));
            v10 = (uint64_t)v12;
            v11 = v11 + v9;
        } while (v6 != v10);
    }
    return v1 != NULL;
}
