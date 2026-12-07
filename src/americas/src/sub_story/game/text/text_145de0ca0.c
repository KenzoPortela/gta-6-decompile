#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145de0ca0.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/text/text_141ac5880.h"
#include "americas/src/sub_story/game/peds/peds_1420098f0.h"
#include "americas/src/sub_story/game/text/text_14221f5b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/text/text_144fc1290.h"

void sub_145de0ca0(struct s_145de0ca0_0 *a1, void *a2, uint64_t a3, struct s_145de0ca0_3 *a4)
{
    uint32_t v1, v12, v16, v19, v20;
    uint16_t v2;
    uint64_t v3, v4, v7, v8, v10, v13, v17, v18;
    float v5;
    int32_t v6;
    void *v9, *v14, *v15;
    uint128_t v11;
    uint32_t local_114;
    uint8_t local_110[32];
    uint64_t local_f0;
    uint8_t local_e8;

    a1->f0x0_32 = 0xff000000;
    *(v256_u *)&a1->f0x4_32 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 17) = v256(0, 0, 0, 0);
    if (a2 == NULL) {
        return;
    }
    v1 = (uint32_t)sub_141ac5880(a2, 124);
    if (v1 < 2) {
        return;
    }
    v2 = *(uint16_u *)a2;
    if (v2 == 0x6766) {
        a1->f0x4_32 = (uint32_t)sub_144fc1290(1, "$font7");
    } else {
        if (v2 != 0x6f66) {
            return;
        }
        if ((int32_t)v1 < 1) {
            a1->f0x4_32 = a4->f0x4_32;
            a1->f0x8_32 = a4->f0x8_32;
        } else {
            local_e8 = 0;
            v3 = ~(uint64_t)v1 + a3;
            if (v3 >= 8) {
                local_114 = 0;
                v4 = (uint64_t)a2 + v1 + 1;
                v5 = 0.0f;
                for (;;) {
                    v6 = (uint32_t)sub_141ac5880(v4, 44);
                    v7 = *(uint64_u *)v4;
                    if (v7 == 0x657a6953746e6f46) {
                        v8 = (int64_t)v6 - 8;
                        *(uint64_u *)local_110 = v4 + 9;
                        if (v6 == 8) {
                            local_e8 = 0;
                        } else {
                            sub_144dac8f0(&local_e8, local_110, v8 > 127 ? 128 : v8);
                        }
                        if ((uint32_t)sub_14221f5b0(&local_e8) != 0) {
                            *(uint64_u *)local_110 = 0;
                            *(uint64_u *)&local_110[16] = 0;
                            *(uint64_u *)&local_110[24] = 15;
                            *(uint8_t *)local_110 = 0;
                            sub_1420098f0(local_110, &local_e8);
                            v9 = (void *)_errno();
                            if (*(uint64_u *)&local_110[24] < 16) {
                                v10 = (uint64_t)local_110;
                            } else {
                                v10 = *(uint64_u *)local_110;
                            }
                            *(uint32_u *)v9 = 0;
                            v11 = strtof(v10, &local_f0);
                            if (v10 == local_f0) {
                                v12 = local_114;
                                a1->f0x8_f32 = v5;
                                a1->f0x4_32 = v12;
                                std__Xinvalid_argument("invalid stof argument");
                            } else if (*(uint32_u *)v9 != 34) {
                                v13 = *(uint64_u *)&local_110[24];
                                v5 = f32_max_x86(as_f32((uint32_t)v11), 0.0f);
                                if (v13 < 16) goto L_b16;
                                v14 = *(ptr_u *)local_110;
                                if (v13 + 1 >= 4096) {
                                    v15 = v14 - 8;
                                    v14 = *(ptr_u *)v15;
                                    if ((uint64_t)v15 - (uint64_t)v14 > 31) break;
                                }
                                sub_144d9c130(v14);
                                goto L_b16;
                            }
                            v16 = local_114;
                            a1->f0x8_f32 = v5;
                            a1->f0x4_32 = v16;
                            std__Xout_of_range("stof argument out of range");
                            break;
                        }
                        v5 = a4->f0x8_f32;
                    } else if (v7 == 0x656d614e746e6f46) {
                        v17 = (int64_t)v6 - 8;
                        *(uint64_u *)local_110 = v4 + 9;
                        if (v6 == 8) {
                            local_e8 = 0;
                        } else {
                            sub_144dac8f0(&local_e8, local_110, v17 > 127 ? 128 : v17);
                        }
                        if ((uint32_t)sub_14221f5b0(&local_e8) == 0) {
                            v18 = a4->f0x4_32;
                        } else {
                            v18 = sub_144fc1290(1, &local_e8);
                        }
                        local_114 = v18;
                    }
                L_b16:
                    if (v6 == -1) goto L_b37;
                    v3 = v3 + ~v6;
                    if (v3 <= 7) goto L_b37;
                    v4 = v6 + v4 + 1;
                }
                v19 = local_114;
                a1->f0x8_f32 = v5;
                a1->f0x4_32 = v19;
                _invalid_parameter_noinfo_noreturn();
            }
            local_114 = 0;
            v5 = 0.0f;
        L_b37:
            v20 = local_114;
            a1->f0x8_f32 = v5;
            a1->f0x4_32 = v20;
        }
    }
    return;
}
