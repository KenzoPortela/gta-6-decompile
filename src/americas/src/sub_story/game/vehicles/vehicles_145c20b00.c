#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145c20b00.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/physics/physics_141e0fd40.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"

void sub_145c20b00(void *a1)
{
    uint32_t v1;
    struct s_145c20b00_32 *v2;
    uint64_t v3, v4, v5, v6;
    uint32_t local_1c;
    uint64_t local_18;

    sub_144f61f00(&local_1c);
    v1 = local_1c;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_145c20b00_32 *)sub_144f61f30(v1);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x344_8 == 7) {
        return;
    }
    v3 = *(uint64_u *)a1;
    v4 = *(uint64_u *)&g_14abce178;
    local_18 = v3;
    if (v4 <= v3 && v4 + 0x1fffff >= v3) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)&local_18 - v5;
        if (((v6 > 0xffffff) | ((uint64_t)&local_18 < v5)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
            v3 = local_18;
        }
    }
    sub_145c20ba0(local_1c, v3);
    return;
}

void sub_145c20ba0(uint32_t a1, uint64_t a2)
{
    uint64_t v1, v2, v3;
    uint64_t local_8;

    v1 = *(uint64_u *)&g_14abce178;
    local_8 = a2;
    if (v1 <= a2 && v1 + 0x1fffff >= a2) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)&local_8 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)&local_8 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
        }
    }
    sub_141e0fd40(a1, &local_8);
    return;
}
