#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141670270.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/task/ai_140a5e540.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f4d30.h"
#include "americas/src/sub_story/game/scene/scene_1416703d0.h"
#include "americas/src/sub_story/game/scene/scene_141670470.h"
#include "americas/src/sub_story/game/network/network_141670590.h"
#include "americas/src/sub_story/game/task/ai_142ad82a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455293a0.h"

void class_146325460::vf1(void *a2)
{
    uint64_t v1, v2;
    uint128_t local_58;
    uint8_t local_40[16];
    uint8_t local_30[32];

    ((struct class_14632a160 *)((struct class_14632a160 *)this))->vf1(a2);
    v1 = this->f0x8_64;
    local_58 = *(uint128_t *)(((char *)(a2)) + 16);
    v2 = ((uint64_t)(sub_1455293a0(v1, &local_58)));
    if (v2 != 0) {
        *(uint64_u *)local_40 = v2;
        *(ptr_u *)local_30 = local_40;
        *(ptr_u *)&local_40[8] = this;
        *(ptr_u *)&local_30[8] = (void *)sub_142ad82a0;
        *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_1413f4d30(this->f0x40_32, this->f0x44_32, this->f0x38_16, a2, ((uint64_t)(local_30)));
    }
    return;
}

uint64_t class_14632a160::vf1(void *a2)
{
    uint64_t v1, v4, v6, v9, v10;
    struct s_1416703d0_0 *v2;
    uint16_t v3, v7;
    void *v5, *v8;
    uint128_t local_48;
    uint128_t local_38;

    this->vt->vf3(this, &local_38, a2);
    v1 = this->f0x8_64;
    local_48 = local_38;
    v2 = (struct s_1416703d0_0 *)sub_1455293a0(v1, &local_48);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = this->f0x18_16;
    if (v3 == 0) {
        v4 = (uint64_t)v2;
    } else {
        v5 = (void *)this->f0x10_64;
        v6 = (uint32_t)v3 << 2;
        do {
            sub_141670590(v2, *(uint32_u *)v5, 1, 0);
            v4 = sub_141670470(((struct s_141670470_0 *)(*(uint64_u *)a2)), v2, v5);
            v5 = ((char *)(v5)) + 4;
            v6 = v6 - 4;
        } while (v6 != 0);
    }
    v7 = this->f0x28_16;
    if (v7 == 0) {
        v2 = (struct s_1416703d0_0 *)v4;
    } else {
        v8 = (void *)this->f0x20_64;
        v9 = (uint32_t)v7 << 2;
        do {
            sub_1416703d0(v2, *(uint32_u *)v8, 1);
            v10 = sub_141670470(((struct s_141670470_0 *)(*(uint64_u *)a2)), v2, v8);
            v8 = ((char *)(v8)) + 4;
            v9 = v9 - 4;
        } while (v9 != 0);
        v2 = (struct s_1416703d0_0 *)v10;
    }
    return (uint64_t)v2;
}
