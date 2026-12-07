#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14036cfa0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_144370580.h"
#include "americas/src/sub_story/game/audio/audio_1443705c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/control/control_145359120.h"

void sub_14036cfa0(struct s_14036cfa0_0 *a1, struct s_14036cfa0_1 *a2)
{
    void *v1, *v3;
    uint32_t v2, v5;
    uint64_t v4;

    v1 = (void *)a1 + 1088;
    sub_140004b40(v1);
    v2 = a1->f0x394_32;
    v3 = (void *)a1->f0x398_64;
    if (__builtin_expect(!!((uint8_t)sub_145359120(v2, v3, a2) != 0), 1)) {
        sub_144d9dab0(v1); return;
    }
    if (v2 == a1->f0x390_32) {
        sub_14036d190((void *)a1 + 912, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v4 = a1->f0x394_32;
        v3 = (void *)a1->f0x398_64;
    } else {
        v4 = v2;
    }
    a1->f0x394_32 = v4 + 1;
    if (v3 != NULL) {
        *(ptr_u *)(v3 + ((uint64_t)(uint32_t)v4 << 3)) = a2;
        v5 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
    }
    sub_144d9dab0(v1); return;
}

void sub_14036d050(struct s_14036d050_0 *a1, struct s_14036d120_1 *a2)
{
    uint8_t local_49;
    uint8_t local_48[16];
    uint8_t local_38[32];

    *(ptr_u *)local_48 = &local_49;
    *(ptr_u *)&local_48[8] = a2;
    *(ptr_u *)local_38 = local_48;
    local_49 = 0;
    *(ptr_u *)&local_38[8] = (void *)sub_144370580;
    *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_14036d0c0(a1->f0x4_32, a1->f0x8_64, local_38);
    if (local_49 == 0) {
        sub_14036d120(a1, a2);
    }
    return;
}

void sub_14036d0c0(uint32_t a1, void *a2, struct s_14036d0c0_2 *a3)
{
    uint64_t rbp;
    uint64_t v1, v2, v3, v4, v5, v6;

    if (a1 == 0) {
        return;
    }
    v1 = ((uint64_t)a1 << 3) - 8;
    v2 = 0;
    for (;;) {
        v3 = *(uint64_u *)(a2 + v2);
        v4 = a3->f0x0_64;
        v5 = a3->f0x8_64;
        if (v4 == 0) {
            rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v1 == v2);
            v6 = ((fn_t)v5)(v3);
        } else {
            rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v1 == v2);
            v6 = ((fn_t)v5)(v4, v3);
        }
        if (((uint8_t)v6 | (uint8_t)rbp) != 0) break;
        v2 = v2 + 8;
    }
    return;
}

void sub_14036d120(struct s_14036d120_0 *a1, struct s_14036d120_1 *a2)
{
    uint32_t v1, v4;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == a1->f0x0_32), 0)) {
        sub_1443705c0(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v3 != NULL) {
        *(ptr_u *)(v3 + ((uint64_t)(uint32_t)v2 << 3)) = a2;
        v4 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
    }
    return;
}

void sub_14036d190(struct s_14036d190_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v6, *v7, *v11;
    uint32_t v2, v10;
    uint64_t v4, v5, v8;
    struct s_14036d190_32 *v9;

    if (__builtin_expect(!!(a2 < 21), 0)) {
        v1 = (void *)a1 + 16;
    } else {
        v1 = (void *)sub_144d9c140(8, (uint64_t)a2 << 3);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = v1 + v5;
            if (v6 != NULL) {
                v7 = v3 + v5;
                *(uint64_u *)v6 = *(uint64_u *)v7;
                *(uint64_u *)v7 = 0;
            }
            v5 = v5 + 8;
        } while (v4 != v5);
        v8 = 0;
        do {
            v9 = *(ptr_u *)(v3 + v8);
            if (v9 == NULL) goto continue_b9;
            v10 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
            if (__builtin_expect(!!(v10 == 1), 0)) {
                VCALL(v9, 0)(v9, 1);
            }
        continue_b9:
            v8 = v8 + 8;
        } while (v4 != v8);
    }
    v11 = (void *)a1->f0x8_64;
    if (((v11 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v11)) == 0) {
        sub_144d9c130(v11);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
