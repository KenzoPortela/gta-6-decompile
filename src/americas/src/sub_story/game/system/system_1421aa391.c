#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1421aa391.h"
#include "americas/src/sub_story/game/frontend/frontend_140daf0d3.h"
#include "americas/src/sub_story/3rdparty/tls/tls_142158e45.h"
#include "americas/src/sub_story/3rdparty/tls/tls_142158e66.h"
#include "americas/src/sub_story/3rdparty/tls/tls_142158f70.h"
#include "americas/src/sub_story/3rdparty/tls/tls_142158fa8.h"
#include "americas/src/sub_story/3rdparty/tls/tls_142159175.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"
#include "americas/src/sub_story/3rdparty/tls/tls_14218ff2c.h"

int32_t sub_1421aa391(struct s_1421aa402_0 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1, v2;
    uint64_t v3, v4;

    v1 = a5;
    v2 = a7;
    v3 = a6;
    if (((v3 == 0) | ((a4 == NULL) | (a3 == NULL) | ((a2 == NULL) | (a1 == NULL)))) == 0) {
        v4 = sub_1421aa402(a1, a2, a3, a4, v1, v3, v2, 0);
    } else {
        v4 = 0xffffff53;
    }
    return v4;
}

int32_t sub_1421aa402(struct s_1421aa402_0 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    uint64_t v1, v4, v6, v7, v8, v12, v13, v16, v18;
    void *v2;
    bool v3;
    uint32_t v5, v10, v14, v15, v19;
    int32_t v9, v11;
    uint8_t v17;
    uint8_t local_c88[16];
    uint8_t local_c78[1040];
    uint8_t local_868[1040];
    uint8_t local_458[1048];

    if (a1->f0x0_16 != 0) {
        if ((a1->f0x8_8 & 1) == 0) {
            return 0xffffff9e;
        }
    }
    v1 = a7;
    v2 = (void *)a6;
    if ((uint32_t)sub_142159175(a1) != 2048) {
        if ((uint32_t)sub_142159175(a1) != 3072) {
            if ((uint32_t)sub_142159175(a1) != 4096) {
                *(uint128_u *)local_c88 = 0;
                if ((uint32_t)sub_142158e66(local_458, local_c78, local_868, 0, *(uint64_u *)local_c88, *(uint64_u *)&local_c88[8]) != 0) {
                    return 0xffffff92;
                }
                v3 = a8 == 0;
                if (!v3) {
                    sub_142158fa8(local_458);
                }
                ((__regs_t (*)(FD_ANYARGS))sub_14215dece)(local_458, a4, a5,   &v4);
                if ((uint32_t)v4 != 0) {
                    v5 = 0xffffff91;
                } else {
                    ((__regs_t (*)(FD_ANYARGS))sub_14215dece)(local_c78, v2, v1,   &v6);
                    if ((uint32_t)v6 != 0) {
                        v5 = 0xffffff91;
                    } else {
                        if (v3) {
                            v7 = sub_14215c7d6(local_c78, local_458, a1, local_868);
                        } else {
                            v8 = sub_142159175(a1->f0x820_16 == 0 ? (uint64_t)a1 : (uint64_t)&a1->f0x820_16);
                            v9 = v8 + 63;
                            v7 = sub_14215b6a2(local_c78, local_458, (uint32_t)((int32_t)(v9 > -1 ? (uint32_t)v9 : (uint32_t)(v8 + 126)) >> 6), a1, local_868);
                        }
                        if ((uint32_t)v7 == 0) {
                            if ((uint32_t)sub_1421592b7(local_868, 1) == 0) {
                                v5 = 0xffffff9e;
                            } else if (v3) {
                                v10 = (uint32_t)sub_14215dfff(local_868, a2);
                                if (v10 != 0) {
                                    v5 = v10;
                                } else {
                                    *(uint32_u *)a3 = (uint32_t)sub_14215dea9(local_868);
                                    v5 = 0;
                                }
                            } else {
                                v5 = (uint32_t)sub_14215e109(local_868, a2, *(uint32_u *)a3);
                            }
                        } else {
                            v5 = 0xffffff90;
                        }
                    }
                }
                sub_142158fa8(local_868);
                sub_142158f70(local_c78);
                sub_142158fa8(local_458);
                return v5;
            }
        }
    }
    v11 = *(uint32_u *)a3;
    if ((uint32_t)sub_142158e45(local_c78) != 0) {
        return 0xffffff92;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_14215dece)(local_c78, v2, v1,   &v12);
    if ((uint32_t)v12 != 0) {
        sub_142158f70(local_c78);
        return 0xffffff91;
    }
    v13 = sub_142159175(a1);
    v14 = a5;
    if ((uint32_t)v13 != 2048) {
        v5 = 0;
    } else {
        v5 = (uint32_t)sub_142193565(local_c78, a4, v14, a1, a2, a3);
    }
    if ((uint32_t)sub_142159175(a1) == 3072) {
        v5 = (uint32_t)sub_142196139(local_c78, a4, v14, a1, a2, a3);
    }
    if ((uint32_t)sub_142159175(a1) == 4096) {
        v5 = (uint32_t)sub_142197e15(local_c78, a4, v14, a1, a2, a3);
    }
    sub_142158f70(local_c78);
    if (v5 != 0) {
        return v5;
    }
    v15 = *(uint32_u *)a3;
    if (v15 == 0) {
        return 0xffffff9e;
    }
    if (v15 == 1 && *(uint8_t *)a2 == 1) {
        return 0xffffff9e;
    }
    if (a8 == 0) {
        return 0;
    }
    *(uint32_u *)a3 = v11;
    if (v11 < 1) {
        return 0;
    }
    v16 = v15 - 1;
    v17 = 255;
    v18 = (uint64_t)(uint32_t)v11 + 1;
    do {
        *(uint8_t *)(a2 + v18 - 2) = v17 & *(uint8_t *)(a2 + (int16_t)v16);
        v18 = v18 - 1;
        v19 = (uint32_t)((int32_t)(int16_t)v16 - 1) >> 31;
        v16 = (uint32_t)(v19 + v16 - 1);
        v17 = v19 - 1;
    } while (v18 > 1);
    return 0;
}
