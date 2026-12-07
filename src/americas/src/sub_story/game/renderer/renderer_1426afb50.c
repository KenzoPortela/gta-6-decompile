#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1426afb50.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14063ade0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1426afb50(struct s_1426afb50_0 *a1, uint64_t a2)
{
    void *v1, *v3, *v8, *v12;
    int32_t v2, v13;
    uint32_t v4;
    uint64_t v5, v10, v11;
    struct s_1426afb50_32 *v6;
    uint16_t v7, v9;

    v1 = (void *)a1 + 336;
    sub_140004b40(v1);
    sub_140004b40(v1);
    v2 = a1->f0x14c_32;
    sub_144d9dab0(v1);
    if (v2 < 1) {
        sub_144d9dab0(v1); return;
    }
    v3 = (void *)a1 + 8;
    v4 = 0;
    do {
        v5 = (uint64_t)a1 + ((uint64_t)v4 << 1) + 300;
        v6 = *(ptr_u *)(v3 + ((uint32_t)*(uint16_u *)v5 << 4) + 8);
        if (v6 == NULL) {
            v4 = v4 + 1;
        } else {
            VCALL(v6, 101)(v6, a2);
            if ((v6->f0x20_8 & 2) != 0) {
                v4 = v4 + 1;
            } else {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 18))(v6, a2)   == 0) {
                    if ((uint8_t)sub_1426afcb0(v6->f0x6e_16) != 0) {
                        v4 = v4 + 1;
                        goto continue_b13;
                    }
                }
                VCALL(v6, 20)(v6);
                v7 = *(uint16_u *)v5;
                v8 = *(ptr_u *)(v3 + ((uint32_t)v7 << 4) + 8);
                if (v8 == NULL) {
                    v9 = v7;
                } else {
                    VCALL(v8, 0)(v8, 1);
                    v9 = *(uint16_u *)v5;
                }
                v10 = (int64_t)(int32_t)a1->f0x14c_32 - 1;
                if ((int32_t)v10 > (int32_t)v4) {
                    v11 = (int32_t)v4;
                    do {
                        v12 = (void *)a1 + (v11 << 1);
                        v11 = v11 + 1;
                        *(uint16_u *)(v12 + 300) = *(uint16_u *)(v12 + 302);
                    } while (v10 != v11);
                }
                a1->f0x14c_32 = v10;
                *(uint16_u *)((void *)a1 + ((uint64_t)v9 << 1) + 266) = a1->f0x108_16;
                a1->f0x108_16 = v9;
            }
        }
    continue_b13:
        sub_140004b40(v1);
        v13 = a1->f0x14c_32;
        sub_144d9dab0(v1);
    } while ((int32_t)v4 < v13);
    sub_144d9dab0(v1); return;
}

int8_t sub_1426afcb0(uint16_t a1)
{
    return *(uint16_u *)&g_1477b1638 <= a1;
}
