#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f34260.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/physics/physics_140655950.h"
#include "americas/src/sub_story/game/audio/audio_1406699b0.h"
#include "americas/src/sub_story/game/audio/audio_1406741c0.h"
#include "americas/src/sub_story/game/system/system_140c9dc20.h"
#include "americas/src/sub_story/game/system/system_142a4c1b0.h"

uint64_t class_1461976a0::vf32(struct s_140101200_32 *a2)
{
    struct s_140f34260_32 *v1;
    void *v2;
    uint128_t v3;
    uint32_t v4;
    uint8_t v5;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_140f34260_32 *)sub_140655950(this->f0x20_32);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x18_64;
        v1 = (struct s_140f34260_32 *)VCALL(v2, 0)(v2, 0xd4084271);
        if ((uint8_t)(uint64_t)v1 != 0) {
            sub_140c9dc90(a2);
            local_28 = *(uint128_t *)(((char *)((void *)this)) + 48);
            sub_140c9dcd0(a2, &local_28);
            v3 = *(uint128_t *)(((char *)((void *)this)) + 64);
            v4 = this->f0x20_32;
            v5 = this->f0x28_8;
            local_38 = 0;
            local_48 = v3;
            v1 = (struct s_140f34260_32 *)sub_140f342f0(a2, v5, v4, 0, ((uint64_t)(&local_38)), ((uint64_t)(&local_48)));
        }
    }
    return (uint64_t)v1;
}

int32_t sub_140f342f0(void *a1, uint8_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v2;
    uint64_t v3;
    uint8_t local_88[57];

    v1 = *(uint128_t *)a6;
    v2 = *(uint128_t *)a5;
    v3 = sub_142a4c220();
    if ((uint8_t)v3 != 0) {
        *(ptr_u *)local_88 = (void *)&g_146315dd0;
        *(uint128_t *)&local_88[16] = v1;
        *(uint128_t *)&local_88[32] = v2;
        *(uint32_u *)&local_88[48] = a3;
        *(uint32_u *)&local_88[52] = a4;
        *(uint8_t *)&local_88[56] = a2;
        v3 = sub_1406699b0(((struct s_1406699b0_0 *)(((char *)(a1)) + 16)), local_88, 64);
    }
    return v3;
}
