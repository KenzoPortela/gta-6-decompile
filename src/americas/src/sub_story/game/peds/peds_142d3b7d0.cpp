#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d3b7d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/task/ai_142d2f2f0.h"
#include "americas/src/sub_story/game/peds/peds_142d3b760.h"
#include "americas/src/sub_story/game/peds/peds_142d3bc10.h"
#include "americas/src/sub_story/game/peds/peds_143c97440.h"

uint64_t class_146372830::vf5(struct s_140001440_32 *a2, struct s_140004ce0_1 *a3, uint64_t a4)
{
    uint32_t v1, v4;
    void *v2, *v5, *v8;
    struct s_142d3b7d0_32 *v3;
    uint64_t v6, v7, v9;
    uint8_t v10;
    uint8_t local_61;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[24];

    v1 = a2->f0x9c_32;
    *(uint64_u *)&local_58[16] = a4;
    *(ptr_u *)&local_58[8] = a2;
    v2 = (void *)sub_140de5ee0(v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_142d3b7d0_32 *)sub_142d2f2f0(((void *)(a3->f0x0_64)), a3->f0x8_32);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = v3->f0x1c_32;
    if (v4 == 0) {
        return (uint64_t)v3;
    }
    v5 = (void *)v3->f0x20_64;
    v6 = (uint64_t)v4 << 3;
    v7 = 0;
    do {
        v8 = *(ptr_u *)(((char *)(v5)) + v7);
        v9 = VCALL(v8, 1)(v8, 0xf6b29a99);
        if ((uint8_t)v9 == 0) goto continue_b7;
        *(uint64_u *)local_58 = 0;
        local_5c = 0;
        local_60 = 0;
        local_61 = 0;
        v9 = sub_142d3bc10(((struct class_1463726f0 *)(this)), v8, a3, local_58, ((uint64_t)(&local_5c)), ((uint64_t)(&local_60)), ((uint64_t)(&local_61)));
        if ((uint8_t)v9 != 0) {
            v10 = ((uint8_t (*)(FD_ANYARGS))VCALL(v8, 67))(v8);
            v9 = sub_143c99860(v2, *(uint64_u *)&local_58[16], ((struct s_1400016d0_33 *)(*(uint64_u *)local_58)), ((struct s_14003d350_38 *)(*(uint64_u *)&local_58[8])), local_5c, local_60, local_61, v10);
        }
    continue_b7:
        v7 = v7 + 8;
    } while (v6 != v7);
    return v9;
}
