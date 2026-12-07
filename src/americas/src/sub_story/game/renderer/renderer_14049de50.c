#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14049de50.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/task/ai_1412fea00.h"
#include "americas/src/sub_story/game/network/network_1419e4ba0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144fc59d0.h"
#include "americas/src/sub_story/game/system/system_145002ca0.h"
#include "americas/src/sub_story/game/system/system_1451f1730.h"

int32_t sub_14049de50(struct s_14049de50_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x88_32;
    if (v1 != -1) {
        if ((uint8_t)sub_14049deb0(v1) == 0) {
            return 0;
        }
    }
    v2 = a1->f0x94_32;
    if (v2 != -1) {
        if ((uint8_t)sub_14049e000(*(uint64_u *)&g_14ab56d70, v2) == 0) {
            return 0;
        }
    }
    return sub_144fc59d0((void *)a1 + 176);
}

int32_t sub_14049deb0(uint32_t a1)
{
    struct s_14049deb0_32 *v1;

    v1 = (struct s_14049deb0_32 *)sub_1451f1730(a1);
    if (v1 == NULL || (v1->f0x20ac_8 & 1) == 0) {
        return 0;
    }
    return sub_14049def0(*(uint64_u *)v1->f0x2090_64);
}

int32_t sub_14049def0(struct s_14049df00_0 *a1)
{
    if (a1 != NULL) {
        return sub_14049df00(a1);
    }
    return 0;
}

int32_t sub_14049df00(struct s_14049df00_0 *a1)
{
    uint64_t rbx;
    void *v1, *v4, *v8;
    uint32_t v2, v3, v12, v13;
    uint64_t v5, v6, v7;
    uint8_t v9, v10;
    bool v11;

    v1 = (void *)a1 + 152;
    sub_140004b40(v1);
    if ((uint8_t)sub_145002ca0(a1) == 0) {
        v2 = 0;
        sub_144d9dab0(v1);
        return v2;
    }
    v3 = a1->f0xc_32;
    if (v3 == 0) {
        v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        sub_144d9dab0(v1);
        return v2;
    }
    v4 = (void *)a1->f0x10_64;
    v5 = (uint64_t)v3 << 3;
    v6 = 0;
    v7 = __clobbered_rcx;
    do {
        v8 = *(ptr_u *)(v4 + v6);
        if (v8 == NULL) goto continue_b13;
        if (*(uint8_t *)(v8 + 150) == 5) goto continue_b13;
        v9 = *(uint8_t *)(v8 + 44) & 0xf;
        v10 = lshr8(24, v9);
        v11 = v9 < 5;
        v7 = v9 > 4 ? 0 : (uint32_t)((uint64_t)0x10000 >> ((uint8_t)(((v7 & 0xffffffffffffff00) | v9) << 3) & 0x3f));
        v12 = (uint32_t)*(uint8_t *)(v8 + 76) & 0xf;
        if (v12 - 3 < 2) {
            rbx = (rbx & 0xffffffffffffff00) | 1;
        } else {
            rbx = (rbx & 0xffffffffffffff00) | (v11 & v10);
            if (v12 == 2) {
                v7 = (v7 & 0xffffffffffffff00) | 1;
            }
        }
        v13 = (uint32_t)*(uint8_t *)(v8 + 108) & 0xf;
        if (v13 - 3 < 2) {
            rbx = (rbx & 0xffffffffffffff00) | 1;
        } else if (v13 == 2) {
            v2 = 0;
            sub_144d9dab0(v1);
            return v2;
        }
        if ((uint8_t)rbx == 0 || (uint8_t)v7 != 0) {
            v2 = 0;
            sub_144d9dab0(v1);
            return v2;
        }
        a1 = NULL;
    continue_b13:
        v6 = v6 + 8;
    } while (v5 != v6);
    v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    sub_144d9dab0(v1);
    return v2;
}

int32_t sub_14049e000(struct s_14049e000_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v12, *v15;
    uint32_t v2, v3, v5, v6, v7, v8, v10, v11, v14, v16, v17, v18;
    uint128_t v9, v13;
    uint64_t v19, v20, v21, v22;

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
        return sub_1419e4dd0(v21 + 52);
    }
    return sub_1412fea00(*(uint32_u *)(v22 + 8));
}
