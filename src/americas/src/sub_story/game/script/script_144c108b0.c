#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c108b0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/script/script_144c10210.h"

int32_t sub_144c108b0(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v3, v4, v5, v7, v8, v9, v10;
    void *v6;
    uint32_t v11;
    uint32_t local_2c;
    uint64_t local_28;
    uint64_t local_20;

    local_2c = a1;
    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(uint64_u *)a2;
    local_20 = v2;
    if (((v1 + 0x1fffff >= v2) & (v1 <= v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_20 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_20 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    v5 = sub_144c10210(&local_20);
    if (v5 == 0) {
        return 0xffffffff;
    }
    v6 = (void *)sub_142aa6c00(*(uint64_u *)&g_14ab739c0, &local_2c);
    if (v6 == NULL) {
        return 0xffffffff;
    }
    v7 = *(uint64_u *)a2;
    v8 = *(uint64_u *)&g_14abce178;
    local_28 = v7;
    if (((v8 + 0x1fffff >= v7) & (v8 <= v7)) == 1) {
        v9 = *(uint64_u *)&g_14abce1e8;
        v10 = (uint64_t)&local_28 - v9;
        if (((v10 > 0xffffff) | ((uint64_t)&local_28 < v9)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v10 >> 9)) = 1;
            v7 = local_28;
        }
    }
    v11 = (uint32_t)sub_142aa4770(v6, v7, v5);
    return v11;
}
