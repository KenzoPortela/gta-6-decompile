#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/tls/tls_14218f85f.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/physics/physics_1406529a0.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"
#include "americas/src/sub_story/3rdparty/tls/tls_14218f82d.h"
#include "americas/src/sub_story/game/system/system_1421a4868.h"
#include "americas/src/sub_story/game/system/system_1421a4895.h"
#include "americas/src/sub_story/game/system/system_1421a535b.h"

int32_t sub_14218f85f(uint32_t a1, void *a2, uint32_t a3, struct s_1421a696d_1 *a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    uint64_t v1, v6;
    int32_t v2, v3, v4, v5;

    v1 = a6;
    v2 = a7;
    v3 = a5;
    v4 = (uint32_t)sub_14218f82d(a1);
    if ((int32_t)v4 >= 0) {
        if (__builtin_expect(!!(v4 > v3), 0)) {
            return 0xffffff7c;
        }
        v5 = a1 - 3;
        if (__builtin_expect(!!(v5 > 14), 1)) {
            return 0xffffff53;
        }
        switch ((uint64_t)v5) {
        case 0:
            v6 = sub_14218f99c(a2, a3, a4, v1, v2);
            return v6;
        case 1:
            break;
        case 2: case 7: case 8: case 9: case 10:
            return 0xffffff18;
        case 3:
            v6 = sub_14218fa76(a2, a3, a4, v1, v2);
            return v6;
        case 4:
            v6 = sub_14218fae3(a2, a3, a4, v1, v2);
            return v6;
        case 5:
            v6 = sub_14218fb50(a2, a3, a4, v1, v2);
            return v6;
        case 6:
            v6 = sub_14218f99c(a2, a3, a4, v1, v2);
            if ((uint32_t)v6 != 0) {
                return v6;
            }
            a4 = (void *)a4 + 16;
            break;
        case 11: case 12:
            return 0xffffff53;
        case 13:
            v6 = sub_14218fbbd(a2, a3, a4, v1, v2);
            return v6;
        case 14:
            v6 = sub_14218fc2a(a2, a3, a4, v1, v2);
            return v6;
        default:
            __unreachable();
        }
        v6 = sub_14218fa09(a2, a3, a4, v1, v2);
        return v6;
    }
    return (uint64_t)v4;
}

int32_t sub_14218f99c(void *a1, uint32_t a2, void *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v2, v3;
    uint8_t local_88[104];

    v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1421a4868)(local_88, a4, (uint8_t)a5);
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (uint32_t)sub_1421a4895(local_88, a1, a2);
        if (v3 != 0) {
            v2 = v3;
        } else {
            v2 = (uint32_t)sub_1421a5271(local_88, a3);
        }
        sub_140004380();
    }
    return v2;
}

int32_t sub_14218fa09(void *a1, uint32_t a2, struct s_1421a696d_1 *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v2, v3;
    uint8_t local_88[104];

    v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1421a5420)(local_88, a4, (uint8_t)a5);
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (uint32_t)sub_1421a5454(local_88, a1, a2);
        if (v3 != 0) {
            v2 = v3;
        } else {
            v2 = (uint32_t)sub_1421a696d(local_88, a3);
        }
        sub_140004380();
    }
    return v2;
}

int32_t sub_14218fa76(void *a1, uint32_t a2, void *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v2, v3;
    uint8_t local_a8[136];

    v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_14216dd90)(local_a8, a4, (uint8_t)a5);
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (uint32_t)sub_14216ddc0(local_a8, a1, a2);
        if (v3 != 0) {
            v2 = v3;
        } else {
            v2 = (uint32_t)sub_14216df9f(local_a8, a3);
        }
        sub_14216e21f(local_a8);
    }
    return v2;
}

int32_t sub_14218fae3(void *a1, uint32_t a2, void *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v2, v3;
    uint8_t local_108[232];

    v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1421a72b5)(local_108, a4, (uint8_t)a5);
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (uint32_t)sub_1421a6c85(local_108, a1, a2);
        if (v3 != 0) {
            v2 = v3;
        } else {
            v2 = (uint32_t)sub_1421a7041(local_108, a3);
        }
        sub_1421a6f63(local_108);
    }
    return v2;
}

int32_t sub_14218fb50(void *a1, uint32_t a2, void *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v2, v3;
    uint8_t local_108[232];

    v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1421a6bb0)(local_108, a4, (uint8_t)a5);
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (uint32_t)sub_1421a6c85(local_108, a1, a2);
        if (v3 != 0) {
            v2 = v3;
        } else {
            v2 = (uint32_t)sub_1421a6ee9(local_108, a3);
        }
        sub_1421a6f63(local_108);
    }
    return v2;
}

int32_t sub_14218fbbd(void *a1, uint32_t a2, void *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v2, v3;
    uint8_t local_108[232];

    v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1421a6bf7)(local_108, a4, (uint8_t)a5);
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (uint32_t)sub_1421a6c85(local_108, a1, a2);
        if (v3 != 0) {
            v2 = v3;
        } else {
            v2 = (uint32_t)sub_1421a7356(local_108, a3);
        }
        sub_1421a73d0(local_108);
    }
    return v2;
}

int32_t sub_14218fc2a(void *a1, uint32_t a2, void *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v2, v3;
    uint8_t local_108[232];

    v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1421a6c3e)(local_108, a4, (uint8_t)a5);
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (uint32_t)sub_1421a6c85(local_108, a1, a2);
        if (v3 != 0) {
            v2 = v3;
        } else {
            v2 = (uint32_t)sub_1421a73d5(local_108, a3);
        }
        sub_1421a73d0(local_108);
    }
    return v2;
}

int32_t sub_14218fc97(uint32_t a1, void *a2, uint32_t a3, struct s_1421a696d_1 *a4, uint32_t a5)
{
    return sub_14218f85f(a1, a2, a3, a4, a5, 0, 0xfffffffe);
}

void sub_14218fd41(void *a1, uint32_t a2)
{
    int32_t v1;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    v1 = a2 - 3;
    if (v1 > 14) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        sub_140004380();
        break;
    case 1:
        sub_140004380();
        break;
    case 2: case 7: case 8: case 9: case 10:
        return;
    case 3:
        sub_14216e21f(a1);
        break;
    case 4:
        sub_1421a6f63(a1);
        break;
    case 5:
        sub_1421a6f63(a1);
        break;
    case 6: case 11: case 12:
        return;
    case 13:
        sub_1421a73d0(a1);
        break;
    case 14:
        sub_1421a73d0(a1);
        break;
    default:
        __unreachable();
    }
    return;
}

int32_t sub_14218fda4(struct s_14218fda4_0 *a1, uint32_t a2)
{
    int32_t v1, v2;

    if (a1 == NULL) {
        return 0xffffff53;
    }
    a1->f0xe0_32 = a2;
    v1 = a2 - 3;
    a1->f0xe8_64 = 0;
    if (v1 > 14) {
        return 0xffffff53;
    }
    switch ((uint64_t)v1) {
    case 0:
        return ((int32_t (*)(FD_ANYARGS))sub_1421a4868)(a1, 0, 254, 254);
    case 1:
        return ((int32_t (*)(FD_ANYARGS))sub_1421a5420)(a1, 0, 254, 254);
    case 2: case 7: case 8: case 9: case 10:
        v2 = 0xffffff18;
        break;
    case 3:
        return ((int32_t (*)(FD_ANYARGS))sub_14216dd90)(a1, 0, 254, 254);
    case 4:
        return ((int32_t (*)(FD_ANYARGS))sub_1421a72b5)(a1, 0, 254, 254);
    case 5:
        return ((int32_t (*)(FD_ANYARGS))sub_1421a6bb0)(a1, 0, 254, 254);
    case 6: case 11: case 12:
        v2 = 0xffffff53;
        break;
    case 13:
        return ((int32_t (*)(FD_ANYARGS))sub_1421a6bf7)(a1, 0, 254, 254);
    case 14:
        return ((int32_t (*)(FD_ANYARGS))sub_1421a6c3e)(a1, 0, 254, 254);
    default:
        __unreachable();
    }
    return v2;
}

int32_t sub_14218fdb2(struct s_14216ddc0_0 *a1, uint32_t a2, void *a3, uint32_t a4)
{
    int32_t v1, v2;

    if (a1 == NULL) {
        return 0xffffff53;
    }
    if (((a3 == NULL) & (a4 != 0)) != 0) {
        return 0xffffff53;
    }
    v1 = a2 - 3;
    if (v1 > 14) {
        return 0xffffff53;
    }
    switch ((uint64_t)v1) {
    case 0:
        return sub_1421a4895(a1, a3, a4);
    case 1:
        return sub_1421a5454(a1, a3, a4);
    case 2: case 7: case 8: case 9: case 10:
        v2 = 0xffffff18;
        break;
    case 3:
        return sub_14216ddc0(a1, a3, a4);
    case 4:
        return sub_1421a6c85(a1, a3, a4);
    case 5:
        return sub_1421a6c85(a1, a3, a4);
    case 6: case 11: case 12:
        v2 = 0xffffff53;
        break;
    case 13:
        return sub_1421a6c85(a1, a3, a4);
    case 14:
        return sub_1421a6c85(a1, a3, a4);
    default:
        __unreachable();
    }
    return v2;
}

int32_t sub_14218fe3a(struct s_14216df9f_0 *a1, uint32_t a2, struct s_1421a696d_1 *a3)
{
    int32_t v1, v2;

    if (__builtin_expect(!!(((a3 == NULL) | (a1 == NULL)) != 0), 1)) {
        return 0xffffff53;
    }
    v1 = a2 - 3;
    if (__builtin_expect(!!(v1 > 14), 1)) {
        return 0xffffff53;
    }
    switch ((uint64_t)v1) {
    case 0:
        return sub_1421a5271(a1, a3);
    case 1:
        return sub_1421a696d(a1, a3);
    case 2: case 7: case 8: case 9: case 10:
        v2 = 0xffffff18;
        break;
    case 3:
        return sub_14216df9f(a1, a3);
    case 4:
        return sub_1421a7041(a1, a3);
    case 5:
        return sub_1421a6ee9(a1, a3);
    case 6: case 11: case 12:
        v2 = 0xffffff53;
        break;
    case 13:
        return sub_1421a7356(a1, a3);
    case 14:
        return sub_1421a73d5(a1, a3);
    default:
        __unreachable();
    }
    return v2;
}

int32_t sub_14218fea7(void *a1, uint32_t a2, void *a3)
{
    return sub_14218f99c(a1, a2, a3, 0, 0xfffffffe);
}

int32_t sub_14218fec1(void *a1, uint32_t a2, struct s_1421a696d_1 *a3)
{
    return sub_14218fa09(a1, a2, a3, 0, 0xfffffffe);
}

int32_t sub_14218fedb(void *a1, uint32_t a2, void *a3)
{
    return sub_14218fa76(a1, a2, a3, 0, 0xfffffffe);
}

int32_t sub_14218fef5(void *a1, uint32_t a2, void *a3)
{
    return sub_14218fb50(a1, a2, a3, 0, 0xfffffffe);
}

int32_t sub_14218ff0f(void *a1, uint32_t a2, void *a3)
{
    return sub_14218fae3(a1, a2, a3, 0, 0xfffffffe);
}
