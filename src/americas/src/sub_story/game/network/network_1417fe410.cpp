#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417fe410.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/network/network_140283d30.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/control/control_140d04cd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/text/text_1412aedc0.h"
#include "americas/src/sub_story/game/network/network_1417fe340.h"
#include "americas/src/sub_story/game/network/network_1417fe8f0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

void sub_1417fe410(struct s_14066a280_0 *a1, struct s_1417fe410_1 *a2, struct s_1417fe410_2 *a3, int32_t a4)
{
    struct s_1417fe410_32 *v1;
    uint128_t v2;
    uint8_t local_48[40];

    if (a4 >= 1) {
        v1 = (struct s_1417fe410_32 *)((void * (*)(FD_ANYARGS))sub_14066a280)(a1, 0x80bc30e6, a3->f0x20_32, 0,   &v2);
        if (v1 != NULL) {
            *(uint128_t *)local_48 = v_eq32x4(v2, v2);
            *(uint64_u *)&local_48[16] = 0;
            *(uint32_u *)&local_48[24] = 0;
            sub_1417fe4a0(((void *)(a2->f0x18_64)));
            sub_1417fe540(((void *)(v1->f0x0_64)), v1->f0x8_16, ((struct s_1417fe540_2 *)(local_48)));
            sub_1417fe340(((void *)(a2->f0x18_64)));
            if ((*(uint8_t *)&local_48[24] & 0x40) != 0) {
                sub_140eaec00(((struct s_14041f4b0_38 *)(local_48)), ((struct s_140595c10_1 *)(*(uint64_u *)&local_48[32])));
            }
        }
    }
    return;
}

uint64_t sub_1417fe4a0(void *a1)
{
    return VCALL(a1, 47)(a1);
}

uint64_t class_14663e450::vf47(struct s_140596900_2 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint64_t local_40;
    uint8_t local_38[16];

    sub_1412aee80(((struct class_14663e220 *)(*(uint64_u *)(*(uint64_u *)(this->f0x88_64 + 584) + 208))), &local_40);
    v1 = local_40;
    *(uint32_u *)local_38 = 0;
    *(uint64_u *)&local_38[8] = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(local_38)), ((void *)(v1)));
    sub_140596900(this, ((struct s_140596900_1 *)(local_38)), a2);
    v2 = *(uint32_u *)local_38;
    if ((v2 & 0x1e) < 10) {
        v3 = v2;
    } else if ((v2 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(local_38,   &v3);
    } else {
        v3 = sub_145282af0(((struct s_14041fc70_0 *)(local_38)));
    }
    return v3;
}

void sub_1417fe540(void *a1, uint16_t a2, struct s_1417fe540_2 *a3)
{
    uint128_t xmm6;
    uint64_t v1, v2;
    void *v3;
    uint8_t local_78[28];
    uint8_t local_58[16];

    if (a2 == 0) {
        return;
    }
    v1 = (uint32_t)a2 << 3;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(((char *)(a1)) + v2);
        if (v3 != NULL) {
            VCALL(v3, 1)(v3, local_58);
            *(uint128_t *)local_78 = v_eq32x4(xmm6, xmm6);
            *(uint64_u *)&local_78[16] = 0;
            *(uint32_u *)&local_78[24] = 4;
            sub_1417fe8f0(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 8) + 24) + 952))), ((void *)(a3->f0x20_64)), ((struct s_140ea9c60_1 *)(local_78)));
            VCALL(v3, 5)(v3, a3);
        }
        v2 = v2 + 8;
    } while (v1 != v2);
    return;
}
