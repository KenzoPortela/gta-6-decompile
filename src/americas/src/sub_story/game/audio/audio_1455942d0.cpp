#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455942d0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/camera/camera_1452a16c0.h"

void *class_1465ea470::vf29(void *a2, void *a3)
{
    uint32_t v1;
    void *v2;
    uint128_t v3, v4, v5;
    uint128_t local_88;
    uint8_t local_78[12];
    uint8_t local_68[64];

    v1 = *(uint32_u *)sub_144e46d50(a2);
    sub_1452a16c0(((struct class_1465e71e0 *)(this)), local_68, v1);
    local_88 = *(uint128_t *)a2;
    v2 = (void *)sub_144e46d60(local_78, &local_88);
    v3 = *(uint32_u *)local_78;
    v4 = *(uint32_u *)&local_78[4];
    v5 = *(uint32_u *)&local_78[8];
    *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)&local_68[32], v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)&local_68[16], v_fmuladd32x4(*(uint128_t *)local_68, v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)&local_68[48])));
    return v2;
}
