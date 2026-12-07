#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c11250.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/script/script_140610620.h"
#include "americas/src/sub_story/game/script/script_14171fd00.h"
#include "americas/src/sub_story/game/script/script_1419056f0.h"
#include "americas/src/sub_story/game/script/script_144d93450.h"
#include "americas/src/sub_story/game/script/script_144d93520.h"
#include "americas/src/sub_story/game/script/script_144d935d0.h"
#include "americas/src/sub_story/game/script/script_144d93650.h"
#include "americas/src/sub_story/game/script/script_144d936e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/script/script_145e90390.h"

void sub_144c11250(void *a1, uint64_t a2)
{
    uint64_t v1, v2, v3;
    uint8_t local_18[8];

    if ((uint32_t)a2 <= 22) {
        switch ((uint64_t)(uint32_t)a2) {
        case 0:
            v1 = sub_144f97130(64);
            if (v1 == 0) {
                *(uint64_u *)a1 = v1;
                return;
            }
            *(v256_u *)v1 = v256(0, 0, 0, 0);
            *(v256_u *)(v1 + 32) = v256(0, 0, 0, 0);
            *(ptr_u *)v1 = (void *)&g_1466fdb70;
            *(uint64_u *)a1 = v1;
            return;
        case 1:
            v2 = (uint64_t)local_18;
            v3 = (a2 & 0xffffffffffffff00) | 2;
            break;
        case 2:
            v2 = (uint64_t)local_18;
            v3 = (a2 & 0xffffffffffffff00) | 1;
            break;
        case 3:
            v2 = (uint64_t)local_18;
            v3 = (a2 & 0xffffffffffffff00) | 3;
            break;
        case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15:
            __trap("bp");
        case 16:
            sub_1419056f0(local_18);
            v2 = (uint64_t)local_18;
            v1 = *(uint64_u *)v2;
            *(uint64_u *)a1 = v1;
            return;
        case 17:
            sub_14171fd00(local_18);
            v2 = (uint64_t)local_18;
            v1 = *(uint64_u *)v2;
            *(uint64_u *)a1 = v1;
            return;
        case 18:
            sub_144c11380(local_18);
            v2 = (uint64_t)local_18;
            v1 = *(uint64_u *)v2;
            *(uint64_u *)a1 = v1;
            return;
        case 19:
            sub_14582c400(local_18);
            v2 = (uint64_t)local_18;
            v1 = *(uint64_u *)v2;
            *(uint64_u *)a1 = v1;
            return;
        case 20:
            sub_144c11430(local_18);
            v2 = (uint64_t)local_18;
            v1 = *(uint64_u *)v2;
            *(uint64_u *)a1 = v1;
            return;
        case 21:
            sub_144c114e0(local_18);
            v2 = (uint64_t)local_18;
            v1 = *(uint64_u *)v2;
            *(uint64_u *)a1 = v1;
            return;
        case 22:
            sub_144c11590(local_18);
            v2 = (uint64_t)local_18;
            v1 = *(uint64_u *)v2;
            *(uint64_u *)a1 = v1;
            return;
        default:
            __unreachable();
        }
        sub_145e90390(((void *)(v2)), v3);
        v1 = *(uint64_u *)v2;
        *(uint64_u *)a1 = v1;
        return;
    }
    v1 = sub_144f97130(64);
    if (v1 != 0) {
        *(uint128_t *)v1 = 0;
        *(ptr_u *)v1 = (void *)&g_1466fdbb0;
        *(v256_u *)(v1 + 16) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 32) = v256(0, 0, 0, 0);
        *(uint64_u *)a1 = v1;
        return;
    }
    v1 = 0;
    *(uint64_u *)a1 = v1;
    return;
}

void sub_144c11380(void *a1)
{
    struct class_1466fdb10 *v1;
    void *v2;
    uint64_t v3, v4;
    struct class_14674b0a0 *v5;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    sub_144d93450(&local_30);
    sub_140433170(&local_28);
    v1 = (struct class_1466fdb10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 == NULL) {
        v2 = (void *)local_28;
        *(uint64_u *)a1 = 0;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 1);
        }
    } else {
        v3 = local_30;
        v4 = local_28;
        local_30 = 0;
        local_18 = v3;
        local_20 = v4;
        ((struct class_1466fdb10 *)(v1))->ctor(1, &local_20, &local_18);
        *(ptr_u *)a1 = v1;
    }
    v5 = (struct class_14674b0a0 *)local_30;
    if (v5 == NULL) {
        return;
    }
    v5->vt->vf0(v5, 1); return;
}

void sub_144c11430(void *a1)
{
    struct class_1466fdb10 *v1;
    struct class_14674b100 *v2;
    uint64_t v3, v4;
    struct class_14674b190 *v5;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    sub_144d93650(&local_30);
    sub_144d93520(&local_28);
    v1 = (struct class_1466fdb10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 == NULL) {
        v2 = (struct class_14674b100 *)local_28;
        *(uint64_u *)a1 = 0;
        if (v2 != NULL) {
            v2->vt->vf0(v2, 1);
        }
    } else {
        v3 = local_30;
        v4 = local_28;
        local_30 = 0;
        local_18 = v3;
        local_20 = v4;
        ((struct class_1466fdb10 *)(v1))->ctor(3, &local_20, &local_18);
        *(ptr_u *)a1 = v1;
    }
    v5 = (struct class_14674b190 *)local_30;
    if (v5 == NULL) {
        return;
    }
    v5->vt->vf0(v5, 1); return;
}

void sub_144c114e0(void *a1)
{
    struct class_1466fdb10 *v1;
    struct class_14674b130 *v2;
    uint64_t v3, v4;
    struct class_14674b1c0 *v5;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    sub_144d936e0(&local_30);
    sub_144d935d0(&local_28);
    v1 = (struct class_1466fdb10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 == NULL) {
        v2 = (struct class_14674b130 *)local_28;
        *(uint64_u *)a1 = 0;
        if (v2 != NULL) {
            v2->vt->vf0(v2, 1);
        }
    } else {
        v3 = local_30;
        v4 = local_28;
        local_30 = 0;
        local_18 = v3;
        local_20 = v4;
        ((struct class_1466fdb10 *)(v1))->ctor(1, &local_20, &local_18);
        *(ptr_u *)a1 = v1;
    }
    v5 = (struct class_14674b1c0 *)local_30;
    if (v5 == NULL) {
        return;
    }
    v5->vt->vf0(v5, 1); return;
}

void sub_144c11590(void *a1)
{
    struct class_14674b1f0 *v1;

    v1 = (struct class_14674b1f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 8) = v256(0, 0, 0, 0);
        v1->vt = ((struct class_14674b1f0_vtbl *)((void *)&g_14674b1f0));
        v1->f0x40_64 = 0;
    }
    *(ptr_u *)a1 = v1;
    return;
}
