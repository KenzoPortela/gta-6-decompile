#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143644610.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/audio/audio_1406d1e00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141148da0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae9640.h"

int8_t class_146483d40__vf1(uint64_t a1, struct s_143644610_1 *a2, void *a3)
{
    struct s_143644610_33 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5, v7;
    struct s_143644610_34 *v6;
    struct s_143644610_35 *v8;
    uint8_t v9, v11, v13;
    uint16_t v10;
    uint128_t v12;

    v1 = *(ptr_u *)(sub_1406d1f40(a2->f0x10_64) + 32);
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v3 + v5);
            if (v6 == NULL) goto continue_b5;
            v7 = VCALL(v6, 0)(v6, 0x5c496c1e);
            if ((uint8_t)v7 == 0) goto continue_b5;
            v8 = (struct s_143644610_35 *)v6->f0x28_64;
            v9 = 1;
            v10 = v8->f0x10_16;
            v11 = v8->f0x804_8 & 0x40;
            if (((v10 == 4) & (v11 == 0)) != 0 || (((uint32_t)v10 & 0xfffb) == 0 && v11 == 0)) {
                return v9 & 0;
            }
            ((void (*)(FD_ANYARGS))sub_141148da0)(v8,   &v12);
            *(uint32_u *)a3 = v12;
            v9 = 1;
            return v9 & 1;
        continue_b5:
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_b6:
        v1 = (struct s_143644610_33 *)v1->f0x28_64;
        if (v1 == NULL) {
            v9 = 0;
            v13 = __clobbered_rcx;
            break;
        }
    }
    return v9 & v13;
}
