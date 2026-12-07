#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457c500.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_1406fe730.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457c030.h"

uint64_t class_1466335c0::vf11(void *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v2, v3, v5;
    float v4, v6, v7, v8;
    struct s_14457c500_33 *v9;
    uint8_t local_a8[128];

    *(v256_u *)&local_a8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    v1 = this->f0x30_32;
    v2 = this->f0x34_32;
    v3 = this->f0x38_32;
    v4 = (float)(int32_t)(v1 > 255 ? 256 : v1) * 0.00390625f;
    v5 = this->f0x3c_32;
    v6 = (float)(int32_t)(v2 > 255 ? 256 : v2) * 0.00390625f;
    v7 = (float)(int32_t)(v3 > 255 ? 256 : v3) * 0.00390625f;
    v8 = (float)(int32_t)(v5 < 256 ? v5 : 256) * 0.00390625f;
    *(float_u *)local_a8 = 1.0f - v4;
    *(float_u *)&local_a8[64] = v4;
    *(float_u *)&local_a8[20] = 1.0f - v6;
    *(float_u *)&local_a8[84] = v6;
    *(float_u *)&local_a8[40] = 1.0f - v7;
    *(float_u *)&local_a8[104] = v7;
    *(float_u *)&local_a8[60] = 1.0f - v8;
    *(float_u *)&local_a8[124] = v8;
    sub_1406fe770(((struct class_1466315c0 *)(*(uint64_u *)a2)), (uint32_t)*(uint8_t *)(this->f0x8_64 + 80) + 15, 1, 1);
    v9 = ((struct class_1466315c0 *)(*(ptr_u *)a2));
    return VCALL(v9, 66)(v9, a3, a4, local_a8);
}
