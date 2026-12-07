#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140abfad0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/text/text_140343e80.h"
#include "americas/src/sub_story/game/peds/peds_1404b8000.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"

void sub_140abfad0(struct s_140abfae0_0 *a1, struct s_140abfae0_1 *a2)
{
    sub_140abfae0(a1, a2); return;
}

void sub_140abfae0(struct s_140abfae0_0 *a1, struct s_140abfae0_1 *a2)
{
    uint32_t v1, v3, v7, v10, v11, v15, v16, v22, v23, v24, v26;
    uint64_t v2, v4, v8, v9, v13, v14, v17, v19, v20, v21, v25;
    uint8_t v5;
    bool v6;
    int32_t v12, v18;
    void *v27, *v29;
    struct s_140abfae0_33 *v28;
    uint64_t local_80;
    uint64_t local_70;
    uint128_t local_68;
    uint8_t local_58[24];

    v1 = a2->f0x20_32;
    v2 = a2->f0x10_64;
    v3 = a2->f0x18_32;
    v4 = a2->f0x1c_16;
    v5 = v1 - 70;
    v6 = v5 < 15;
    if (!v6) {
        v7 = (uint32_t)(uint8_t)v1 - 94;
        if (v7 <= 30) {
            if (((uint32_t)0x7800003f >> (v7 & 0x1f)) & 1) goto L_b3;
        }
        v8 = v2;
        v9 = v3;
        goto L_b4;
    }
L_b3:
    v8 = (v2 + 3) & 0xfffffffffffffffc;
    v10 = (v3 + 3) & 0xfffffffc;
    a2->f0x10_64 = v8;
    a2->f0x18_32 = v10;
    v9 = v10;
L_b4:
    v11 = a2->f0x0_32;
    if (v11 == 3) {
        v12 = (uint32_t)sub_144d9f3c0((uint8_t)v1);
        if (v12 > 31) {
            if (v12 == 32) {
                v13 = 32;
                v14 = 32;
            } else if (v12 == 64) {
                v13 = 32;
                v14 = 16;
            } else if (v12 != 128) {
                v13 = 1024;
                v14 = 1024;
            } else {
                v13 = 16;
                v14 = 16;
            }
        } else if (v12 == 4) {
            v13 = 128;
            v14 = 64;
        } else if (v12 == 8) {
            v13 = 64;
            v14 = 64;
        } else if (v12 != 16) {
            v13 = 1024;
            v14 = 1024;
        } else {
            v13 = 64;
            v14 = 32;
        }
        v15 = v14 + v9 - 1;
        v16 = -(uint32_t)v13 & (uint32_t)(v13 + v8 - 1);
        v17 = (-(uint32_t)v14 & v15) * (uint32_t)v4 * v16;
    } else if (v11 != 4) {
        v17 = v2 * v3 * v4;
    } else {
        if (v5 > 11 || !(((uint32_t)3591 >> ((uint32_t)v5 & 0x1f)) & 1)) {
            if ((((uint32_t)(uint8_t)v1 - 94 < 6) | ((uint32_t)((uint64_t)(uint8_t)v1 - 73) < 12)) == 0) {
                local_70 = v4;
                v18 = (uint32_t)sub_144d9f3c0((uint8_t)v1);
                if (v18 < 32) {
                    v4 = local_70;
                    if (v18 == 8) {
                        v19 = 16;
                        v20 = 16;
                        v21 = 16;
                    } else if (v18 != 16) {
                        v19 = 512;
                        v20 = 512;
                        v21 = 256;
                    } else {
                        v19 = 16;
                        v20 = 16;
                        v21 = 8;
                    }
                } else {
                    v4 = local_70;
                    if (v18 == 32) {
                        v19 = 16;
                        v20 = 8;
                        v21 = 8;
                    } else if (v18 == 64) {
                        v19 = 8;
                        v20 = 8;
                        v21 = 8;
                    } else if (v18 != 128) {
                        v19 = 512;
                        v20 = 512;
                        v21 = 256;
                    } else {
                        v19 = 8;
                        v20 = 8;
                        v21 = 4;
                    }
                }
            } else {
                v21 = 4;
                v19 = 32;
                v20 = 32;
            }
        } else {
            v21 = 8;
            v19 = 32;
            v20 = 32;
        }
        v22 = v4 + v21 - 1;
        v23 = -(uint32_t)v20 & (uint32_t)(v20 + v9 - 1);
        v24 = -(uint32_t)v19 & (uint32_t)(v19 + v8 - 1);
        v17 = (-(uint32_t)v21 & v22) * v23 * v24;
    }
    v25 = sub_144d9f3c0((uint8_t)v1);
    if ((a2->f0x30_8 & 3) != 0) {
        if (v6) {
            __trap("bp");
        }
        v26 = (uint32_t)(uint8_t)v1 - 94;
        if (v26 <= 30 && ((uint32_t)0x7800003f >> (v26 & 0x1f)) & 1) {
            __trap("bp");
        }
    }
    if (v11 == 4) {
        if (a2->f0x2c_32 == 0) {
            a2->f0x2c_32 = 261;
        }
    }
    if ((a2->f0x30_8 & 3) != 0 || v17 * (uint32_t)v25 > 0x80007) {
        v27 = *(ptr_u *)&g_1475df030;
        v28 = *(ptr_u *)v27;
        local_80 = (uint64_t)local_58;
    } else {
        a2->f0x8_64 = 4096;
        v29 = *(ptr_u *)&g_1475df030;
        ((fn_t)*(uint64_u *)(*(uint64_u *)v29 + 864))(&local_68, v29, 1, 1, a2, local_58);
        *(uint128_u *)a1 = local_68;
        if (a1->f0x8_64 == 4096) {
            if (a1->f0x4_32 == 0) {
                return;
            }
            __trap("bp");
        }
        a2->f0x8_64 = 0;
        v27 = *(ptr_u *)&g_1475df030;
        v28 = *(ptr_u *)v27;
        local_80 = (uint64_t)local_58;
    }
    ((fn_t)v28->f0x360_64)(&local_68, v27, 1, 1, a2);
    *(uint128_u *)a1 = local_68;
    if (a1->f0x4_32 == 0) {
        return;
    }
    __trap("bp");
}
