#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145daa6d0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf2cb0.h"
#include "americas/src/sub_story/game/script/script_143c20ab0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_145daa6d0(void *a1)
{
    uint64_t v1, v4, v5, v6, v8;
    uint16_t v2;
    struct s_140aeb590_16 *v3;
    uint32_t v7;
    uint8_t local_50[12];
    uint64_t local_40;
    uint8_t local_38[32];

    *(uint16_u *)&local_50[8] = 0;
    v1 = sub_144d9c140(4, 1024);
    *(uint16_u *)&local_50[10] = 256;
    *(uint64_u *)local_50 = v1;
    *(ptr_u *)local_38 = &local_40;
    local_40 = (uint64_t)local_50;
    *(ptr_u *)&local_38[8] = (void *)sub_143c20ab0;
    *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_141bf2cb0(147, local_38, sub_140004380, sub_1401167b0);
    v2 = *(uint16_u *)&local_50[8];
    v3 = (struct s_140aeb590_16 *)sub_140aeb590(v2, 0, &g_14abc4288);
    *(ptr_u *)a1 = v3;
    v4 = *(uint64_u *)&g_14abce178;
    if (v4 <= (uint64_t)v3 && v4 + 0x1fffff >= (uint64_t)v3) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)a1 - v5;
        if (((v6 > 0xffffff) | ((uint64_t)a1 < v5)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
            v3 = *(ptr_u *)a1;
        }
    }
    if (v2 == 0 || v3 == NULL) {
        v7 = 0;
    } else {
        memcpy((void *)v3 + 40, *(uint64_u *)local_50, (uint64_t)v2 << 2);
        v7 = v2;
    }
    if (*(uint16_u *)&local_50[10] != 0) {
        v8 = *(uint64_u *)local_50;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    return v7;
}
