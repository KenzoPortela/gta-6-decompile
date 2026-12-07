#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3ac60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_14154f9f0.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/renderer/renderer_144403c00.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

int32_t class_146614270::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145224ba0_1 *v1;
    void *v2;
    uint64_t v3;
    struct s_1452e2b10_0 *v4;
    struct s_1452e2b10_0 *v5;
    struct s_1452e2b10_0 *v6;
    struct s_1452e2b10_0 *v7;
    uint8_t local_f8[16];
    uint8_t local_e8[32];
    uint8_t local_c8[80];
    uint8_t local_78[60];
    uint128_t local_28;

    sub_14154f9f0(((struct s_14154f9f0_0 *)(local_f8)));
    *(uint32_u *)&local_78[56] = this->f0x1c_32;
    sub_144fdb1c0(((struct s_140c8d450_0 *)(local_f8)), ((struct s_1400016d0_33 *)(sub_144e6ea00(a2, this->f0x10_32))));
    sub_144fdb1c0(((struct s_140c8d450_0 *)(local_e8)), ((struct s_1400016d0_33 *)(sub_144e6ea00(a2, this->f0x18_32))));
    v1 = (struct s_145224ba0_1 *)sub_144e6ea20(a2, this->f0x14_32);
    if (v1 != NULL) {
        sub_145224ba0(((struct s_1401013c0_1 *)(local_c8)), v1, 1);
        local_28 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_28, local_78);
    }
    v2 = (void *)sub_1415502d0(*(uint32_u *)&local_78[56]);
    v3 = VCALL(v2, 2)(v2, local_f8);
    v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_c8[72]));
    if (v4 != NULL) {
        sub_1452e2b10(v4, *(uint16_u *)&local_c8[64]);
    }
    *(uint64_u *)&local_c8[72] = 0;
    v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_e8[24]));
    if (v5 != NULL) {
        sub_1452e2b10(v5, *(uint16_u *)&local_e8[16]);
    }
    *(uint64_u *)&local_e8[24] = 0;
    v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_e8[8]));
    if (v6 != NULL) {
        sub_1452e2b10(v6, *(uint16_u *)local_e8);
    }
    *(uint64_u *)&local_e8[8] = 0;
    v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_f8[8]));
    if (v7 != NULL) {
        sub_1452e2b10(v7, *(uint16_u *)local_f8);
    }
    return v3;
}
