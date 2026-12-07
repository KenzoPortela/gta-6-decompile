#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142080a10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/physics/physics_14159ee60.h"

uint64_t sub_142080a10(uint64_t a1, void *a2, void *a3, uint128_t a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1, v2, v4;
    uint128_t v3;
    bool v5, v8;
    uint8_t v6;
    void *v7;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[32];

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a1 >> 16)) {
        v2 = 0;
    } else {
        v2 = *(uint64_u *)v1;
    }
    v3 = *(uint128_t *)a3;
    v4 = sub_140299090(v2);
    if ((uint8_t)v4 == 0) {
        return v4;
    }
    v5 = f32_unordered(as_f32((uint32_t)a4), -1.0f);
    v6 = a6;
    v7 = (void *)a5;
    v8 = f32_lessgreater(as_f32((uint32_t)a4), -1.0f);
    if (!v8 && !v5) {
        a4 = 0x3f800000;
    }
    *(uint128_t *)local_58 = v3;
    *(uint32_u *)&local_58[16] = a4;
    *(uint8_t *)&local_58[20] = v8 | v5;
    *(uint8_t *)&local_58[21] = 1;
    *(uint64_u *)&local_58[24] = 0;
    local_68 = 0;
    local_78 = *(uint128_t *)v7;
    local_88 = *(uint128_t *)a2;
    v4 = sub_14159ee60(a1, &local_88, local_58, &local_78, v6, 0xffffffff00000000, &local_68, 0, 0);
    return v4;
}
