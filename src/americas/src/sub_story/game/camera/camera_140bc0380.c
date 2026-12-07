#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140bc0380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/stats/stats_140330020.h"
#include "americas/src/sub_story/game/system/system_140488d50.h"
#include "americas/src/sub_story/game/control/control_14060ebc0.h"
#include "americas/src/sub_story/game/physics/physics_14082c960.h"
#include "americas/src/sub_story/game/script/script_14089b770.h"
#include "americas/src/sub_story/game/system/system_1408bc4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad4f60.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad5100.h"
#include "americas/src/sub_story/game/physics/physics_142626830.h"
#include "americas/src/sub_story/game/physics/physics_142626ac0.h"
#include "americas/src/sub_story/game/camera/camera_142626c70.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144e4bb20.h"

uint64_t sub_140bc0380(struct s_140bc0380_0 *a1, uint32_t a2, struct s_140bc0380_2 *a3)
{
    uint32_t v1, v2, v5;
    uint64_t v3, v4;

    v1 = a3->f0x4_32;
    if (v1 != -1) {
        if ((uint32_t)sub_140bc0470(v1) < a2) {
            sub_140bc04d0(v1);
            sub_140bc0530(a3->f0x4_32, a2);
        }
    }
    v2 = a1->f0x54_32;
    v3 = sub_140bc0450(v2);
    if ((uint32_t)v3 >= (uint32_t)((int8_t)a1->f0x15c_8 + (int32_t)(int8_t)a1->f0x15b_8)) {
        v4 = sub_140bc0640(v2);
        if ((uint32_t)v4 == a1->f0x15d_8) {
            v5 = a3->f0x4_32;
            if (v5 == -1) {
                return 0;
            }
            return sub_140bc0750(v5, a1->f0x15b_8 != 0, a1->f0x15c_8 != 0);
        }
    }
    sub_140bc05b0(v2);
    sub_140bc0670(a1->f0x54_32, (uint32_t)(int8_t)a1->f0x15b_8, (uint32_t)(int8_t)a1->f0x15c_8, (uint32_t)(int8_t)a1->f0x15d_8);
    v5 = a3->f0x4_32;
    if (v5 == -1) {
        return 0;
    }
    return sub_140bc0750(v5, a1->f0x15b_8 != 0, a1->f0x15c_8 != 0);
}

int16_t sub_140bc0450(uint32_t a1)
{
    return *(uint16_u *)(*(uint64_u *)&g_14908eff0 + (uint64_t)a1 * 48 + 22);
}

int16_t sub_140bc0470(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_140bc04a0(*(uint16_u *)(*(uint64_u *)&g_14908eff0 + (uint64_t)a1 * 48));
    return v1;
}

int32_t sub_140bc04a0(uint16_t a1)
{
    return sub_140bc04b0(a1);
}

int32_t sub_140bc04b0(uint16_t a1)
{
    return *(uint32_u *)(*(uint64_u *)&g_14908f020 + (uint64_t)a1 * 20 + 12);
}

void sub_140bc04d0(uint32_t a1)
{
    uint64_t v1;
    void *v2;

    sub_140004b40(&g_1476b8e70);
    v1 = *(uint64_u *)&g_14908eff0 + (uint64_t)a1 * 48;
    v2 = (void *)(v1 + 12);
    if (__builtin_expect(!!(*(uint16_u *)v2 != 0), 0)) {
        sub_140ad5100(*(uint16_u *)v1);
        *(uint32_u *)(v1 + 4) = 0;
        *(uint16_u *)v2 = 0;
    }
    sub_144d9dab0(&g_1476b8e70); return;
}

void sub_140bc0530(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    void *v2, *v3;

    sub_140004b40(&g_1476b8e70);
    v1 = *(uint64_u *)&g_14908eff0 + (uint64_t)a1 * 48;
    v2 = (void *)(v1 + 4);
    *(uint32_u *)v2 = 0;
    v3 = (void *)(v1 + 12);
    *(uint16_u *)v3 = 0;
    if ((uint8_t)sub_142626830(*(uint16_u *)v1, a2) == 0) {
        if ((uint8_t)sub_142626830(*(uint16_u *)v1, a2) == 0) {
            sub_144d9dab0(&g_1476b8e70); return;
        }
    }
    *(uint32_u *)v2 = (uint32_t)sub_144e4bb20(a1);
    *(uint16_u *)v3 = a2;
    sub_144d9dab0(&g_1476b8e70); return;
}

void sub_140bc05b0(uint32_t a1)
{
    void *v1, *v3, *v4, *v5;
    uint64_t v2;

    sub_140004b40(&g_1476b8e70);
    v1 = *(ptr_u *)&g_14908eff0;
    v2 = (uint64_t)a1 * 48;
    v3 = v1 + v2;
    v4 = v3 + 14;
    if (__builtin_expect(!!(*(uint16_u *)v4 != 0), 0)) {
        sub_140ad5100(*(uint16_u *)(v3 + 2));
        *(uint32_u *)(v3 + 8) = 0;
        *(uint16_u *)v4 = 0;
        v1 = *(ptr_u *)&g_14908eff0;
    }
    if (__builtin_expect(!!(*(uint32_u *)(v1 + v2 + 16) != 0), 0)) {
        v5 = v3 + 16;
        sub_140ad50d0(*(uint32_u *)v5, *(uint16_u *)(v3 + 20) + (uint32_t)*(uint16_u *)(v3 + 22));
        *(uint64_u *)v5 = 0;
    }
    sub_144d9dab0(&g_1476b8e70); return;
}

int16_t sub_140bc0640(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_140bc04a0(*(uint16_u *)(*(uint64_u *)&g_14908eff0 + (uint64_t)a1 * 48 + 2));
    return v1;
}

void sub_140bc0670(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    void *v1, *v2, *v3, *v4, *v5;
    uint32_t local_2c;

    sub_140004b40(&g_1476b8e70);
    v1 = *(ptr_u *)&g_14908eff0;
    local_2c = 0xffffffff;
    v2 = v1 + (uint64_t)a1 * 48;
    v3 = v2 + 22;
    *(uint16_u *)v3 = 0;
    v4 = v2 + 14;
    *(uint64_u *)v4 = 0;
    if (a4 != 0) {
        v5 = v2 + 2;
        if ((uint8_t)sub_142626930(*(uint16_u *)v5, a4) == 0) {
            if ((uint8_t)sub_142626930(*(uint16_u *)v5, a4) == 0) {
                sub_144d9dab0(&g_1476b8e70); return;
            }
            *(uint16_u *)v4 = a4;
            *(uint32_u *)(v2 + 8) = (uint32_t)sub_140488d50(a1);
            sub_144d9dab0(&g_1476b8e70); return;
        }
        *(uint16_u *)v4 = a4;
        *(uint32_u *)(v2 + 8) = (uint32_t)sub_140488d50(a1);
    }
    if ((a3 | a2) == 0) {
        sub_144d9dab0(&g_1476b8e70); return;
    }
    if ((uint8_t)sub_142626c70(&local_2c, a3 + a2) == 0) {
        sub_144d9dab0(&g_1476b8e70); return;
    }
    *(uint32_u *)(v2 + 16) = local_2c;
    *(uint16_u *)v3 = a2;
    *(uint16_u *)(v2 + 20) = a3;
    sub_144d9dab0(&g_1476b8e70); return;
}

uint64_t sub_140bc0750(uint32_t a1, uint8_t a2, uint8_t a3)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v17, v19, v21, v23, v24, v25, v26,
        v27, v28, v29, v31;
    uint32_t v2, v12;
    uint16_t v16, v18, v20, v22, v30, v32, v33;
    uint8_t local_46;
    uint8_t local_45;
    uint32_t local_44;

    if (__builtin_expect(!!(*(uint8_t *)&g_14908f046 != 1 || *(uint8_t *)&g_149003438 != 1), 1)) {
        return 0;
    }
    v1 = (int64_t)*(int32_u *)&g_14a210d10 * 129308;
    v2 = *(uint32_u *)(g_1490034ac + v1);
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 5172;
        v4 = v1 + (uint64_t)g_1490034a8;
        v5 = v1 + (uint64_t)&g_1490034b0;
        v6 = 0;
        do {
            v7 = v4 + v6;
            if (*(uint32_u *)(v7 + 5144) == a1 && *(uint8_t *)(v7 + 5174) != 0 && *(uint8_t *)(v7 + 5175) == a2 && *(uint8_t *)(v7 + 5176) == a3) {
                return v5 + v6;
            }
            v6 = v6 + 5172;
        } while (v3 != v6);
    }
    v8 = *(uint64_u *)&g_14908eff0 + (uint64_t)a1 * 48;
    if (*(uint16_u *)(v8 + 12) == 0) {
        return 0;
    }
    if (a2 != 0 && *(uint16_u *)(v8 + 22) == 0) {
        return 0;
    }
    if (a3 != 0) {
        if (*(uint16_u *)(v8 + 14) == 0 || *(uint16_u *)(v8 + 20) == 0) {
            return 0;
        }
    }
    local_44 = a1;
    local_46 = a2;
    local_45 = a3;
    sub_140004b40(&g_1476b8e70);
    v9 = *(int32_u *)&g_14a210d10;
    v10 = v9 * 0x1f91c;
    v11 = v10 + (uint64_t)g_1490034ac;
    v12 = *(uint32_u *)v11;
    v13 = v10 + (uint64_t)g_1490034a8;
    if (v12 == *(uint32_u *)v13) {
        v14 = 0;
        sub_144d9dab0(&g_1476b8e70);
        return v14;
    }
    v15 = v9 << 1;
    v16 = *(uint16_u *)(g_14908efe0 + v15);
    v17 = sub_140bc0470(a1);
    if ((uint32_t)sub_140bc0640(a1) + (uint32_t)v17 + v16 <= 399) {
        v18 = *(uint16_u *)(g_14908efe4 + v15);
        v19 = sub_140bc0450(a1);
        if ((uint32_t)sub_142626ac0(a1) + (uint32_t)v19 + v18 <= 399) {
            v20 = *(uint16_u *)v8;
            if ((uint8_t)sub_14089b770(v20) == 0) {
                *(uint32_u *)v11 = v12 + 1;
                v21 = v13 + (uint64_t)v12 * 5172;
                v14 = v21 + 8;
                *(uint32_u *)(v21 + 5144) = a1;
                sub_1408bc4b0(v20);
                *(uint32_u *)(v21 + 5148) = (uint32_t)sub_144e4bb40(*(uint16_u *)v8);
                *(uint32_u *)(v21 + 5152) = *(uint32_u *)(v8 + 16);
                v22 = *(uint16_u *)(v8 + 2);
                *(uint32_u *)(v21 + 5156) = (uint32_t)sub_140488d70(v22);
                v23 = sub_140bc04a0(*(uint16_u *)v8);
                *(uint16_u *)(v21 + 5160) = v23;
                v24 = v21 + 5162;
                *(uint16_u *)v24 = *(uint16_u *)(v8 + 22);
                v25 = sub_140bc04a0(v22);
                v26 = v21 + 5164;
                *(uint16_u *)v26 = v25;
                v27 = v21 + 5166;
                *(uint16_u *)v27 = *(uint16_u *)(v8 + 20);
                v28 = (int64_t)*(int32_u *)&g_14a210d10 << 1;
                v29 = v28 + (uint64_t)g_14908efe0;
                v30 = *(uint16_u *)v29;
                *(uint16_u *)(v21 + 5168) = v30;
                *(uint16_u *)v29 = v30 + (uint32_t)v23;
                v31 = v28 + (uint64_t)g_14908efe4;
                v32 = *(uint16_u *)v31;
                *(uint16_u *)(v21 + 5170) = v32;
                *(uint16_u *)v31 = (uint16_t)(*(uint16_u *)v27 + *(uint16_u *)v24) + (uint32_t)v32;
                v33 = *(uint16_u *)v29;
                *(uint16_u *)(v21 + 5172) = v33;
                *(uint16_u *)v29 = v33 + *(uint16_u *)v26;
                *(uint8_t *)(v21 + 5174) = 1;
                *(uint8_t *)(v21 + 5175) = a2;
                *(uint8_t *)(v21 + 5176) = a3;
                *(uint8_t *)(v21 + 5177) = 0;
                sub_144d9dab0(&g_1476b8e70);
                return v14;
            }
        }
    }
    v14 = 0;
    sub_144d9dab0(&g_1476b8e70);
    return v14;
}
