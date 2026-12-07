#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141c19160.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/peds/peds_14025c930.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/network/network_1451180d0.h"
#include "americas/src/sub_story/game/network/network_1451181c0.h"
#include "americas/src/sub_story/game/network/network_145118230.h"

int32_t sub_141c19160(uint16_t a1)
{
    uint64_t r8;
    uint32_t v1, v6, v11, v16;
    struct s_141c19160_33 *v2;
    uint64_t v3, v5, v8, v10, v13, v15, v18, v20;
    struct s_141c19160_34 *v4;
    struct s_141c19160_36 *v7;
    struct s_141c19160_37 *v9;
    struct s_141c19160_39 *v12;
    struct s_141c19160_40 *v14;
    struct s_141c19160_42 *v17;
    struct s_141c19160_43 *v19;

    if (!((a1 >> 8) & 1)) {
        return 0xffffffff;
    }
    v1 = *(uint32_u *)(sub_1451181c0(0, __noarg, r8)   + 640);
    if ((uint8_t)sub_1450903f0(v1) != 0) {
        if ((uint8_t)sub_1451180d0(0) != 0) {
            v2 = (struct s_141c19160_33 *)sub_1451181c0(0, __noarg, __noarg);
            if ((uint8_t)sub_1450903f0(v2->f0x280_32) == 0) {
                v3 = sub_143da3e30(37);
            } else {
                v3 = sub_145118230(v2, 37);
            }
            if ((uint8_t)v3 != 0) {
                return 0;
            }
            v4 = (struct s_141c19160_34 *)sub_1451181c0(0, __noarg, __noarg);
            if ((uint8_t)sub_1450903f0(v4->f0x280_32) == 0) {
                v5 = sub_143da3e30(23);
            } else {
                v5 = sub_145118230(v4, 23);
            }
            if ((uint8_t)v5 != 0) {
                return 0;
            }
        }
    }
    v6 = *(uint32_u *)(sub_1451181c0(1, __noarg, __noarg)   + 640);
    if ((uint8_t)sub_1450903f0(v6) != 0) {
        if ((uint8_t)sub_1451180d0(1) != 0) {
            v7 = (struct s_141c19160_36 *)sub_1451181c0(1, __noarg, __noarg);
            if ((uint8_t)sub_1450903f0(v7->f0x280_32) == 0) {
                v8 = sub_143da3e30(37);
            } else {
                v8 = sub_145118230(v7, 37);
            }
            if ((uint8_t)v8 != 0) {
                return 1;
            }
            v9 = (struct s_141c19160_37 *)sub_1451181c0(1, __noarg, __noarg);
            if ((uint8_t)sub_1450903f0(v9->f0x280_32) == 0) {
                v10 = sub_143da3e30(23);
            } else {
                v10 = sub_145118230(v9, 23);
            }
            if ((uint8_t)v10 != 0) {
                return 1;
            }
        }
    }
    v11 = *(uint32_u *)(sub_1451181c0(2, __noarg, __noarg)   + 640);
    if ((uint8_t)sub_1450903f0(v11) != 0) {
        if ((uint8_t)sub_1451180d0(2) != 0) {
            v12 = (struct s_141c19160_39 *)sub_1451181c0(2, __noarg, __noarg);
            if ((uint8_t)sub_1450903f0(v12->f0x280_32) == 0) {
                v13 = sub_143da3e30(37);
            } else {
                v13 = sub_145118230(v12, 37);
            }
            if ((uint8_t)v13 != 0) {
                return 2;
            }
            v14 = (struct s_141c19160_40 *)sub_1451181c0(2, __noarg, __noarg);
            if ((uint8_t)sub_1450903f0(v14->f0x280_32) == 0) {
                v15 = sub_143da3e30(23);
            } else {
                v15 = sub_145118230(v14, 23);
            }
            if ((uint8_t)v15 != 0) {
                return 2;
            }
        }
    }
    v16 = *(uint32_u *)(sub_1451181c0(3, __noarg, __noarg)   + 640);
    if ((uint8_t)sub_1450903f0(v16) == 0) {
        return 0xffffffff;
    }
    if ((uint8_t)sub_1451180d0(3) == 0) {
        return 0xffffffff;
    }
    v17 = (struct s_141c19160_42 *)sub_1451181c0(3, __noarg, __noarg);
    if ((uint8_t)sub_1450903f0(v17->f0x280_32) == 0) {
        v18 = sub_143da3e30(37);
    } else {
        v18 = sub_145118230(v17, 37);
    }
    if ((uint8_t)v18 != 0) {
        return 3;
    }
    v19 = (struct s_141c19160_43 *)sub_1451181c0(3, __noarg, __noarg);
    if ((uint8_t)sub_1450903f0(v19->f0x280_32) == 0) {
        v20 = sub_143da3e30(23);
    } else {
        v20 = sub_145118230(v19, 23);
    }
    if ((uint8_t)v20 != 0) {
        return 3;
    }
    return 0xffffffff;
}
