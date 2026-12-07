#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142213740.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/system/disableHangInSafeZone.h"

int8_t sub_142213740(void *a1)
{
    if (*(uint8_t *)a1 != 83 || *(uint8_t *)(a1 + 1) != 65) {
        return 0;
    }
    return *(uint8_t *)(a1 + 2) == 0;
}

int8_t sub_142213760(void)
{
    return sub_142213770();
}

int8_t sub_142213770(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_147134ef8;
    return sub_142213740(*(int8_t *)&g_147134f07 < 0 ? (uint64_t)&g_147134ef8 : (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb));
}

int8_t sub_1422137a0(void)
{
    return sub_1422137b0();
}

int8_t sub_1422137b0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_147134ef8;
    return sub_1422137e0(*(int8_t *)&g_147134f07 < 0 ? (uint64_t)&g_147134ef8 : (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb));
}

int8_t sub_1422137e0(void *a1)
{
    uint8_t v1, v3, v4, v6, v10;
    uint32_t v2, v5, v7;
    bool v8;
    void *v9;

    v1 = *(uint8_t *)a1;
    if (v1 != 72) {
        v2 = (uint32_t)v1 - 72;
    } else {
        v3 = *(uint8_t *)(a1 + 1);
        if (v3 != 75) {
            v2 = (uint32_t)v3 - 75;
        } else {
            v2 = *(uint8_t *)(a1 + 2);
        }
    }
    v4 = 1;
    if (v2 == 0) {
        return v4;
    }
    if (v1 != 73) {
        v5 = (uint32_t)v1 - 73;
    } else {
        v6 = *(uint8_t *)(a1 + 1);
        if (v6 != 68) {
            v5 = (uint32_t)v6 - 68;
        } else {
            v5 = *(uint8_t *)(a1 + 2);
        }
    }
    if (v5 == 0) {
        return v4;
    }
    v7 = (uint64_t)v1 - 74;
    if (__builtin_expect(!!(v7 > 12), 1)) {
        if (v1 != 67) goto L_14221385c;
    } else {
        switch ((uint64_t)v7) {
        case 0:
            if (*(uint8_t *)(a1 + 1) != 80) {
                return 0;
            }
            if (*(uint8_t *)(a1 + 2) == 0) {
                return v4;
            }
            return 0;
        case 1: case 2: case 4: case 5: case 7: case 8: case 11:
            goto L_14221385c;
        case 3:
            if (*(uint8_t *)(a1 + 1) != 89) {
                return 0;
            }
            if (*(uint8_t *)(a1 + 2) == 0) {
                return v4;
            }
            return 0;
        case 10:
            if (__builtin_expect(!!(*(uint8_t *)(a1 + 1) == 87 && *(uint8_t *)(a1 + 2) == 0), 1)) {
                return v4;
            }
        case 6:
            if (*(uint8_t *)(a1 + 1) != 72) {
                return 0;
            }
            if (*(uint8_t *)(a1 + 2) == 0) {
                return v4;
            }
            return 0;
        case 9:
            if (*(uint8_t *)(a1 + 1) != 71) {
                return 0;
            }
            if (*(uint8_t *)(a1 + 2) == 0) {
                return v4;
            }
            return 0;
        case 12:
            break;
        default:
            __unreachable();
        }
    }
    if (*(uint8_t *)(a1 + 1) == 78) {
        if (__builtin_expect(!!(*(uint8_t *)(a1 + 2) != 0), 0)) {
            v4 = 0;
        }
    } else {
        v4 = 0;
    }
    return v4;
L_14221385c:
    v8 = v1 != 75;
    if (v8) {
        return 0;
    }
    v9 = a1 + 1;
    if (*(uint8_t *)v9 == 82) {
        v10 = *(uint8_t *)(a1 + 2) == 0;
        if ((v8 | v10) != 0) {
            return v10;
        }
    }
    if (*(uint8_t *)v9 != 80) {
        return 0;
    }
    return *(uint8_t *)(a1 + 2) == 0;
}

int32_t sub_1422138b0(void)
{
    return sub_1422138c0();
}

int32_t sub_1422138c0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_147134ef8;
    return sub_1422138f0(*(int8_t *)&g_147134f07 < 0 ? (uint64_t)&g_147134ef8 : (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb));
}

int32_t sub_1422138f0(void *a1)
{
    uint64_t rbx;
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)"AT";
    v2 = 0;
    v3 = (rbx & 0xffffffffffffff00) | 1;
    do {
        if ((uint32_t)strcmp(a1, v1) == 0) break;
        v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v2 < 51);
        v1 = v1 + 3;
        v2 = v2 + 1;
    } while (v2 != 52);
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
