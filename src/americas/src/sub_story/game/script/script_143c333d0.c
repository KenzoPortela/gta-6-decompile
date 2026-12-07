#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c333d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/stats/stats_140d9ec30.h"
#include "americas/src/sub_story/game/system/system_1418cff50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14271a2b0.h"
#include "americas/src/sub_story/game/peds/peds_143018f50.h"
#include "americas/src/sub_story/game/peds/peds_1440b0530.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"

int8_t sub_143c333d0(struct s_140d15620_1 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v5, v6, v12;
    uint64_t v3, v11, v13;
    struct s_143c333d0_32 *v4;
    void *v7, *v8;
    struct s_1440b12b0_0 *v9;
    struct s_143c333d0_33 *v10;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = *(uint32_u *)&g_14abbef40 - 500;
    if ((uint8_t)sub_140d9ec30(a2, 217, a3, v1, 0) != 0) {
        sub_14271a2b0(a2, &local_2c, 217);
        v2 = local_2c;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
            if (v4 != NULL) {
                v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
                    v6 = v4->f0x30_32;
                    if ((v5 & v6) == v6) {
                        v7 = (void *)v4->f0x0_64;
                        if (v7 != NULL) {
                            v8 = v7 + (uint32_t)v3 * v4->f0x8_32;
                            if (*(uint8_t *)(v8 + 48) == 2) {
                                v9 = (struct s_1440b12b0_0 *)sub_144fc0920(*(uint32_u *)(v8 + 156));
                                if (v9 != NULL) {
                                    sub_1418d02b0(&local_30, a1);
                                    v10 = (struct s_143c333d0_33 *)sub_1440b12b0(v9);
                                    if (v10 != NULL) {
                                        v11 = sub_140d15620(v10, a1);
                                        if ((uint8_t)v11 != 0) {
                                            return (v11 & 0xffffffffffffff00) | 1;
                                        }
                                        v12 = local_30;
                                        if (v12 != 0 && v12 == v10->f0x20_32) {
                                            v11 = v12;
                                            return (v11 & 0xffffffffffffff00) | 1;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v11 = sub_140d9ec30(a2, 228, a3, v1, 0);
    if ((uint8_t)v11 != 0) {
        return (v11 & 0xffffffffffffff00) | 1;
    }
    v11 = sub_140d9ec30(a2, 236, a3, v1, 0);
    if ((uint8_t)v11 != 0) {
        return (v11 & 0xffffffffffffff00) | 1;
    }
    v11 = sub_140d9ec30(a2, 112, a3, v1, 0);
    if ((uint8_t)v11 != 0) {
        return (v11 & 0xffffffffffffff00) | 1;
    }
    v11 = sub_140d9ec30(a2, 189, a3, v1, 0);
    if ((uint8_t)v11 != 0) {
        return (v11 & 0xffffffffffffff00) | 1;
    }
    v11 = sub_140d9ec30(a2, 191, a3, v1, 0);
    if ((uint8_t)v11 != 0) {
        return (v11 & 0xffffffffffffff00) | 1;
    }
    v11 = sub_140d9ec30(a2, 29, a3, v1, 0);
    if ((uint8_t)v11 == 0) {
        v13 = sub_140d9ec30(a2, 7, a3, v1, 0);
        return v13;
    }
    return (v11 & 0xffffffffffffff00) | 1;
}
