#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457e850.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_1406fe730.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14403a310.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457e370.h"
#include "americas/src/sub_story/game/network/network_14511e760.h"

uint64_t class_146633790::vf11(void *a2, void *a3, uint64_t a4)
{
    struct s_14457e850_32 *v1, *v3;
    float v2;
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[32];

    *(v256_u *)local_98 = *(v256_t *)&g_14617a100;
    v1 = ((struct class_1466315c0 *)(*(ptr_u *)a2));
    v2 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v1, 40))(v1));
    *(uint32_u *)local_58 = 0x40000000;
    *(uint128_u *)&local_58[4] = 0;
    *(float_u *)&local_58[20] = v2 + v2;
    *(uint64_u *)&local_58[24] = 0;
    sub_14511e990(((struct s_140185980_3 *)(local_58)), ((struct s_14455fc50_35 *)(local_98)));
    *(v256_u *)local_78 = *(v256_u *)local_58;
    sub_1406fe770(((struct class_1466315c0 *)(*(uint64_u *)a2)), (uint32_t)*(uint8_t *)(this->f0x8_64 + 80) + 15, 1, 1);
    v3 = ((struct class_1466315c0 *)(*(ptr_u *)a2));
    return VCALL(v3, 69)(v3, *(uint64_u *)a3, local_78, a4 + 32, 0xffffffff);
}
