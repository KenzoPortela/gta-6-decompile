#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140660ae0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/peds/peds_14025c930.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/network/network_1451181c0.h"
#include "americas/src/sub_story/game/network/network_145118230.h"
#include "americas/src/sub_story/game/network/network_145268620.h"

int32_t sub_140660ae0(uint8_t a1, uint64_t a2)
{
    uint64_t rdi;
    uint64_t r8;
    uint32_t v1, v3, v8, v10, v13, v16, v19, v20, v22, v26, v29, v32;
    uint64_t v2, v4, v5, v6, v7, v9, v12, v15, v18, v23, v25, v28, v31, v34;
    struct s_140660ae0_33 *v11;
    struct s_140660ae0_40 *v14;
    struct s_140660ae0_44 *v17;
    struct s_140660ae0_36 *v21;
    struct s_140660ae0_35 *v24;
    struct s_140660ae0_38 *v27;
    struct s_140660ae0_42 *v30;
    struct s_140660ae0_47 *v33;

    v1 = (uint32_t)a2 - 29;
    if (v1 <= 3) {
        switch ((uint64_t)v1) {
        case 0:
            v2 = 0x7cc6c460;
            v3 = (rdi & 0xffffffffffffff00) | 1;
            v4 = sub_1409d3e70(v2, (a2 & 0xffffffffffffff00) | 1);
            break;
        case 1:
            v5 = 0xfa9cfe85;
            v3 = (rdi & 0xffffffffffffff00) | 1;
            v4 = sub_1409d3e70(v5, (a2 & 0xffffffffffffff00) | 1);
            break;
        case 2:
            v6 = 0x19ccdc34;
            v4 = sub_1409d3e70(v6, 0);
            v3 = (rdi & 0xffffffffffffff00) | 1;
            break;
        case 3:
            v7 = 0x749ca150;
            v4 = sub_1409d3e70(v7, 0);
            v3 = (rdi & 0xffffffffffffff00) | 1;
            break;
        default:
            __unreachable();
        }
        if ((uint8_t)v4 == 0) {
            return v3;
        }
        r8 = __clobbered_r8;
    }
    if (a1 != 253) {
        if (a1 == 255) {
            v8 = (uint32_t)sub_145268620();
            if (v8 > 3) {
                return 0;
            }
            v9 = v8;
        } else {
            if (a1 == 254) {
                v10 = *(uint32_u *)(sub_1451181c0(0, __noarg, r8)   + 640);
                if ((uint8_t)sub_1450903f0(v10) != 0) {
                    v11 = (struct s_140660ae0_33 *)sub_1451181c0(0, __noarg, __noarg);
                    if ((uint8_t)sub_1450903f0(v11->f0x280_32) == 0) {
                        v12 = sub_143da3e30((uint32_t)a2);
                    } else {
                        v12 = sub_145118230(v11, (uint32_t)a2);
                    }
                    if ((uint8_t)v12 != 0) {
                        return ((uint64_t)v11 & 0xffffffffffffff00) | 1;
                    }
                }
                v13 = *(uint32_u *)(sub_1451181c0(1, __noarg, __noarg)   + 640);
                if ((uint8_t)sub_1450903f0(v13) != 0) {
                    v14 = (struct s_140660ae0_40 *)sub_1451181c0(1, __noarg, __noarg);
                    if ((uint8_t)sub_1450903f0(v14->f0x280_32) == 0) {
                        v15 = sub_143da3e30((uint32_t)a2);
                    } else {
                        v15 = sub_145118230(v14, (uint32_t)a2);
                    }
                    if ((uint8_t)v15 != 0) {
                        return ((uint64_t)v14 & 0xffffffffffffff00) | 1;
                    }
                }
                v16 = *(uint32_u *)(sub_1451181c0(2, __noarg, __noarg)   + 640);
                if ((uint8_t)sub_1450903f0(v16) != 0) {
                    v17 = (struct s_140660ae0_44 *)sub_1451181c0(2, __noarg, __noarg);
                    if ((uint8_t)sub_1450903f0(v17->f0x280_32) == 0) {
                        v18 = sub_143da3e30((uint32_t)a2);
                    } else {
                        v18 = sub_145118230(v17, (uint32_t)a2);
                    }
                    if ((uint8_t)v18 != 0) {
                        return ((uint64_t)v17 & 0xffffffffffffff00) | 1;
                    }
                }
                v19 = *(uint32_u *)(sub_1451181c0(3, __noarg, __noarg)   + 640);
                if ((uint8_t)sub_1450903f0(v19) != 0) goto L_b51;
                return 0;
            }
            v20 = (int8_t)a1;
            if (a1 > 3) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31b78, 1, __noarg, 486, 0x1691f68d, 2, v20);
                return 0;
            }
            v9 = v20;
        }
        v21 = (struct s_140660ae0_36 *)sub_1451181c0(v9, __noarg, r8);
        if ((uint8_t)sub_1450903f0(v21->f0x280_32) == 0) {
            return sub_143da3e30((uint32_t)a2);
        }
        return sub_145118230(v21, (uint32_t)a2);
    }
    v22 = *(uint32_u *)(sub_1451181c0(0, __noarg, r8)   + 640);
    v23 = sub_1450903f0(v22);
    if ((uint8_t)v23 != 0) {
        v24 = (struct s_140660ae0_35 *)sub_1451181c0(0, __noarg, __noarg);
        if ((uint8_t)sub_1450903f0(v24->f0x280_32) == 0) {
            v25 = sub_143da3e30((uint32_t)a2);
        } else {
            v25 = sub_145118230(v24, (uint32_t)a2);
        }
        if ((uint8_t)v25 == 0) {
            return 0;
        }
    }
    v26 = *(uint32_u *)(sub_1451181c0(1, __noarg, __noarg)   + 640);
    if ((uint8_t)sub_1450903f0(v26) == 0) {
        v3 = v23;
    } else {
        v27 = (struct s_140660ae0_38 *)sub_1451181c0(1, __noarg, __noarg);
        if ((uint8_t)sub_1450903f0(v27->f0x280_32) == 0) {
            v28 = sub_143da3e30((uint32_t)a2);
        } else {
            v28 = sub_145118230(v27, (uint32_t)a2);
        }
        if ((uint8_t)v28 == 0) {
            return 0;
        }
        v3 = ((uint64_t)v27 & 0xffffffffffffff00) | 1;
    }
    v29 = *(uint32_u *)(sub_1451181c0(2, __noarg, __noarg)   + 640);
    if ((uint8_t)sub_1450903f0(v29) != 0) {
        v30 = (struct s_140660ae0_42 *)sub_1451181c0(2, __noarg, __noarg);
        if ((uint8_t)sub_1450903f0(v30->f0x280_32) == 0) {
            v31 = sub_143da3e30((uint32_t)a2);
        } else {
            v31 = sub_145118230(v30, (uint32_t)a2);
        }
        if ((uint8_t)v31 == 0) {
            return 0;
        }
        v3 = ((uint64_t)v30 & 0xffffffffffffff00) | 1;
    }
    v32 = *(uint32_u *)(sub_1451181c0(3, __noarg, __noarg)   + 640);
    if ((uint8_t)sub_1450903f0(v32) == 0) {
        return v3;
    }
L_b51:
    v33 = (struct s_140660ae0_47 *)sub_1451181c0(3, __noarg, __noarg);
    if ((uint8_t)sub_1450903f0(v33->f0x280_32) == 0) {
        v34 = sub_143da3e30((uint32_t)a2);
    } else {
        v34 = sub_145118230(v33, (uint32_t)a2);
    }
    if ((uint8_t)v34 != 0) {
        return ((uint64_t)v33 & 0xffffffffffffff00) | 1;
    }
    return 0;
}
