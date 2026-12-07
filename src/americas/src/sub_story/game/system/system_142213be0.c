#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142213be0.h"
#include "americas/src/sub_story/game/network/network_14003bd40.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"

uint64_t sub_142213be0(struct s_142213be0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v3;
    void *v2;

    v1 = a1->f0x8_64;
    v2 = (void *)a1->f0x10_64;
    v3 = (uint64_t)v2 + a3 <= v1 ? a3 : v1 - (uint64_t)v2;
    if (v3 != 0) {
        v2 = (void *)memcpy(v2 + a1->f0x0_64, a2, v3);
        a1->f0x10_64 = a1->f0x10_64 + v3;
    }
    return (uint64_t)v2;
}

uint64_t sub_142213c20(struct s_142213be0_0 *a1, void *a2, ...)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t v1, v2;
    uint64_t local_20;
    uint8_t shadow_2[16];

    *(uint64_u *)shadow_2 = r8;
    *(uint64_u *)&shadow_2[8] = r9;
    local_20 = (uint64_t)shadow_2;
    v1 = sub_14003bd40();
    v2 = __stdio_common_vsprintf(*(uint64_u *)v1 | 2, &g_147134f20, 4096, a2, 0, shadow_2);
    if ((int32_t)v2 >= 1) {
        v2 = sub_142213be0(a1, &g_147134f20, (uint32_t)v2);
    }
    return v2;
}
