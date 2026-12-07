#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14195ae20.h"
#include "americas/src/sub_story/game/physics/physics_140067750.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/audio/audio_1406602a0.h"
#include "americas/src/sub_story/game/script/script_141044ef0.h"
#include "americas/src/sub_story/game/script/script_141044f30.h"
#include "americas/src/sub_story/game/physics/physics_140067880.h"

void class_146370990::vf19(struct s_14195ae20_1 *a2, struct s_1406604a0_0 *a3)
{
    struct s_14195ae20_32 *v1;
    uint16_t v2;
    uint8_t v3;
    uint32_t v4;
    uint64_t v5, v6, v19;
    void *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v16, *v17, *v18, *v20;
    uint128_t v14, v15, v21;
    uint128_t local_138;
    uint8_t local_128[32];
    uint128_t local_108;
    uint8_t local_f8[64];
    uint8_t local_b8[96];

    v1 = (struct s_14195ae20_32 *)a2->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x20_16;
    if (v2 == 0) {
        return;
    }
    sub_141044f30(((struct s_140082520_32 *)(local_b8)));
    v3 = this->f0x40_8;
    if (v3 != 1) {
        return;
    }
    v4 = 2 - (uint32_t)v3;
    *(uint64_u *)&local_128[24] = (uint64_t)((uint32_t)v2 << 4) * 5;
    v5 = 0;
    v6 = 0;
    do {
        *(v256_u *)local_f8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_f8 = 0x3f800000;
        *(uint32_u *)&local_f8[20] = 0x3f800000;
        *(uint32_u *)&local_f8[40] = 0x3f800000;
        v7 = *(ptr_u *)(a2->f0x8_64 + 24);
        v8 = ((char *)(v7)) + v5;
        if (*(uint32_u *)(((char *)(v8)) + 72) != v4) goto continue_b11;
        v9 = ((char *)(v8)) + 8;
        v10 = *(ptr_u *)v9;
        if (v10 != NULL) {
            v11 = ((char *)(v7)) + v6 * 80 + 8;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 8))(v10)   == 0) {
                v12 = *(ptr_u *)v9;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 10))(v12)   == 0) {
                    v13 = *(ptr_u *)v9;
                    VCALL(v13, 12)(v13, &local_108, local_128);
                    v14 = *(uint128_t *)local_128;
                    v15 = local_108;
                    goto L_b9;
                }
            }
            v16 = *(ptr_u *)v9;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 21))(v16, local_f8)   == 0) goto continue_b11;
            v17 = *(ptr_u *)v9;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v17, 17))(v17, &local_138)   == 0) goto continue_b11;
            v18 = *(ptr_u *)v9;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 8))(v18)   != 0) {
                v19 = 0;
                goto L_b10;
            }
            local_138 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), local_138);
            v19 = 2;
            goto L_b10;
        }
        v11 = ((char *)(v8)) + 16;
        v20 = *(ptr_u *)v11;
        if (v20 == NULL) goto continue_b11;
        local_108 = *(uint128_t *)(((char *)(v20)) + 144);
        *(uint128_t *)local_128 = *(uint128_t *)(*(uint64_u *)v11 + 160);
        v14 = *(uint128_t *)local_128;
        v15 = local_108;
    L_b9:
        v21 = v_fmul32x4(v_fsub32x4(v14, v15), u128(0x3f0000003f000000, 0x3f0000003f000000));
        local_138 = v21;
        *(uint128_t *)&local_f8[48] = v_fadd32x4(v21, v15);
        v19 = 1;
    L_b10:
        sub_141044ef0(((struct s_140082520_32 *)(local_b8)), local_f8, &local_138, v19);
        ((struct class_1463720d0 *)(this))->sub_1406602a0(((struct s_140660330_0 *)(local_b8)), *(uint64_u *)v11, a3);
    continue_b11:
        v5 = v5 + 80;
        v6 = v6 + 1;
    } while (*(uint64_u *)&local_128[24] != v5);
    return;
}
