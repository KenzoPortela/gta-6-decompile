#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1421a9aeb.h"
#include "americas/src/sub_story/game/frontend/frontend_140daf0d3.h"
#include "americas/src/sub_story/3rdparty/tls/tls_142158e66.h"
#include "americas/src/sub_story/3rdparty/tls/tls_142158f70.h"
#include "americas/src/sub_story/3rdparty/tls/tls_142159022.h"
#include "americas/src/sub_story/3rdparty/tls/tls_14215912a.h"
#include "americas/src/sub_story/3rdparty/tls/tls_142159175.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"
#include "americas/src/sub_story/3rdparty/tls/tls_14218ff2c.h"

int32_t sub_1421a9aeb(struct s_1421a9aeb_0 *a1, void *a2, uint32_t a3, void *a4, uint32_t a5, uint32_t a6)
{
    uint64_t v1, v2, v8, v10;
    bool v3;
    uint32_t v4, v6, v7, v9, v11;
    uint8_t v5;
    uint128_t local_c68;
    uint8_t local_c58[1040];
    uint8_t local_848[1040];
    uint8_t local_438[1040];

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return 0xffffff53;
    }
    v1 = a3;
    local_c68 = 0;
    if ((uint32_t)sub_142158e66(local_848, local_c58, local_438, 0, __unset(stack_28), __unset(stack_30)) != 0) {
        return 0xffffff92;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_14215dece)(local_848, a2, v1, 0,   &v2);
    v3 = (uint32_t)v2 != 0;
    v4 = (uint32_t)v2 == 0 ? (uint32_t)v2 : 0xffffff91;
    v5 = a4 == NULL;
    if ((v5 | v3) != 0) {
        if (a1->f0x820_16 == 0) {
            if (v3) {
                v6 = 0xffffff91;
                goto L_b13;
            }
        } else {
            v7 = (uint32_t)sub_142159022((void *)a1 + 2080, local_438);
            if (((uint32_t)v2 | v7) != 0) {
                v6 = v7 == 0 ? v4 : 0xffffff92;
                goto L_b13;
            }
        }
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_14215dece)(local_438, a4, a5,   &v8);
        if ((uint32_t)v8 != 0) {
            v6 = 0xffffff91;
            goto L_b28;
        }
    }
    if ((uint32_t)sub_1421592b7(local_848, 2) == -1) {
        v6 = 0xffffff88;
        goto L_b28;
    }
    if ((uint32_t)sub_142159022(a1, local_c58) != 0) {
        v6 = 0xffffff92;
    } else {
        if ((uint32_t)sub_1421593b4(local_c58, 2, local_c58) != 0) {
            v6 = 0xffffff8e;
            goto L_b28;
        }
        v6 = (uint32_t)sub_14215912a(local_848, local_c58) != 1 ? (uint32_t)0 : 0xffffff88;
    L_b13:
        if ((a6 | v6) == 0) {
            if (a4 != NULL || a1->f0x820_16 != 0) {
                v9 = (uint32_t)sub_142159022(a1, local_c58);
                if (((v9 != 0) | v5) != 0) {
                    v6 = v9 == 0 ? v9 : 0xffffff92;
                } else {
                    if ((uint32_t)sub_142159175(a1) != 2048) {
                        if ((uint32_t)sub_142159175(a1) != 3072) {
                            if ((uint32_t)sub_142159175(a1) != 4096) {
                                v10 = sub_14215c7d6(local_848, local_438, local_c58, local_848);
                            } else {
                                v10 = sub_1421972af(local_848, local_438, local_c58, local_848);
                            }
                        } else {
                            v10 = sub_1421955a9(local_848, local_438, local_c58, local_848);
                        }
                    } else {
                        v10 = sub_142191c08(local_848, local_438, local_c58, local_848);
                    }
                    if ((uint32_t)v10 != 0) {
                        v6 = 0xffffff90;
                    } else {
                        v11 = (uint32_t)sub_1421592b7(local_848, 1);
                        v6 = v11 == 0 ? v11 : 0xffffff88;
                    }
                }
            } else {
                v6 = 0;
            }
        }
    }
L_b28:
    sub_142158f70(local_848);
    sub_142158f70(local_c58);
    sub_142158f70(local_438);
    return v6;
}

int32_t sub_1421a9d8e(struct s_1421a9aeb_0 *a1, void *a2, uint32_t a3)
{
    return sub_1421a9aeb(a1, a2, a3, 0, 0, 1);
}
