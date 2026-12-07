#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b0bbb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140369730.h"
#include "americas/src/sub_story/game/renderer/renderer_14049de50.h"
#include "americas/src/sub_story/game/system/system_140abf6f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89510.h"
#include "americas/src/sub_story/game/system/system_1412fe910.h"
#include "americas/src/sub_story/game/camera/camera_1417896e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcdf90.h"
#include "americas/src/sub_story/game/peds/peds_1427a53e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/system/system_1451f1730.h"

int8_t sub_140b0bbb0(void *a1)
{
    bool v1;

    v1 = (uint8_t)sub_140b0bbd0(a1 + 16) == 5;
    return v1;
}

int8_t sub_140b0bbd0(struct s_140b0bbd0_0 *a1)
{
    uint32_t v1, v2, v4, v6;
    uint64_t v3, v5;
    uint8_t v7;

    v1 = ~a1->f0x4c_32;
    if ((v1 & 0x3fffff) != 0 || a1->f0x50_64 != 0) {
        v2 = a1->f0x70_32;
        if (v2 != 0) {
            v3 = sub_1417896e0(v2);
            if (v3 == 0) {
                return 2;
            }
        }
        v4 = a1->f0x78_32;
        if (v4 != -1) {
            v5 = sub_140b0bc50(v4);
            if ((uint8_t)v5 == 0) {
                return 3;
            }
        } else {
            v5 = v4;
        }
        v6 = a1->f0x84_32;
        if (v6 != -1) {
            v5 = sub_140b0bc80(*(uint64_u *)&g_14ab56d70, v6);
            if ((uint8_t)v5 == 0) {
                return 4;
            }
        }
        v7 = 5;
    } else {
        v7 = 1;
    }
    return v7;
}

int8_t sub_140b0bc50(uint32_t a1)
{
    struct s_140b0bc50_32 *v1;

    v1 = (struct s_140b0bc50_32 *)sub_1451f1730(a1);
    if (v1 != NULL) {
        if ((v1->f0x20ac_8 & 1) == 0 || v1->f0x2090_64 != 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_140b0bc80(struct s_140b0bc80_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v12, *v15, *v29, *v30, *v31;
    uint32_t v2, v3, v5, v6, v7, v8, v10, v11, v14, v16, v17, v18, v25, v27, v28, v32, v36;
    uint128_t v9, v13;
    uint64_t v19, v20, v21, v22, v23, v33, v35;
    struct s_140b0bc80_32 *v24;
    struct s_140b0bc80_33 *v26;
    struct s_140b0bc80_34 *v34;
    uint32_t local_24;

    v1 = (void *)a1 + 120;
    sub_140004b40(v1);
    v2 = a1->f0x68_32;
    if (v2 == 0) {
        v3 = 0xffffffff;
        v4 = (void *)a1->f0x70_64;
    } else {
        v5 = v2 - 1;
        v6 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v4 = (void *)a1->f0x70_64;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & v5;
            v12 = v4 + (uint64_t)v11 * 1040;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = v12 + 16;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(v15 + (v17 << 6)) == a2) {
                        v3 = v17 | (v11 << 4);
                        goto break_b9;
                    }
                    v18 = (v16 - 1) & v16;
                    v16 = v18;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                v3 = 0xffffffff;
                break;
            }
            v10 = v11 + 1;
        }
    }
break_b9:
    v19 = (v3 & 0xf) << 6;
    v20 = (uint64_t)(v3 >> 4) * 1040 + (uint64_t)v4;
    sub_144d9dab0(v1);
    v21 = v19 + v20;
    v22 = v3 != -1 ? v21 + 16 : 0;
    if (v3 == -1) {
        return 0;
    }
    if (*(uint8_t *)(v21 + 35) != 1) {
        v23 = sub_140369730(v21 + 52);
    } else {
        v23 = sub_1412fe940(*(uint32_u *)(v22 + 8));
    }
    if ((uint8_t)v23 == 0) {
        return 0;
    }
    v24 = *(ptr_u *)(v21 + 64);
    if (v24 == NULL) {
        return 1;
    }
    v25 = v24->f0x8_32;
    if (v25 == 0x1ffff) {
        return 0;
    }
    v26 = *(ptr_u *)&g_14abb6918;
    v27 = v25 & 0x1ffff;
    v28 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2));
    if ((~v28 & v26->f0x30_32) != 0) {
        return 0;
    }
    if ((v28 & 0x7fe0000) != (v25 & 0xfffe0000)) {
        return 0;
    }
    v29 = (void *)v26->f0x0_64;
    if (v29 == NULL) {
        return 0;
    }
    v30 = v29 + v27 * v26->f0x8_32;
    if ((uint8_t)sub_144ef4040(v30) != 0) {
        return 0;
    }
    if (v24->f0x44_8 <= 2 && v24->f0x60_8 == 0) {
        v31 = (void *)sub_144e76200();
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v31, 16))(v31, 1, 1)   != 0) {
            return 0;
        }
    }
    v32 = *(uint32_u *)(v30 + 156);
    v33 = sub_1450a16e0(v32);
    if (v33 == 0) {
        return 0;
    }
    v34 = (struct s_140b0bc80_34 *)sub_144e23c00(v32);
    if (v34 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_140abf950(v33) == 0) {
        return 1;
    }
    v35 = sub_140c89640(v34->f0x48_32);
    sub_141dcdf90(&local_24, (uint32_t)v35);
    if (v24->f0x5b_8 != 1) {
        return 1;
    }
    v36 = local_24;
    if ((uint16_t)v36 != 0xffff) {
        if ((uint8_t)sub_1427a53e0(v36) != 0) {
            return 1;
        }
    }
    return 0;
}
