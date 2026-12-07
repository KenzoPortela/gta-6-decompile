#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1458f2e00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/streaming/streaming_1405eb640.h"
#include "americas/src/sub_story/game/peds/peds_1408fc870.h"
#include "americas/src/sub_story/game/renderer/renderer_140a71f30.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f300.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/physics/physics_14525ef70.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"
#include "americas/src/sub_story/game/network/network_145863ec0.h"
#include "americas/src/sub_story/game/peds/peds_1458f2db0.h"

void sub_1458f2e00(struct class_14666dee0 *a1)
{
    uint32_t v1;
    struct s_1458f2e00_33 *v2;

    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    if (a1->f0x108_64 != 0) {
        v1 = 1;
        sub_1458f2e80(a1, v1); return;
    }
    sub_1458f3130(a1);
    if (a1->f0x108_64 != 0) {
        v1 = 1;
    } else {
        v2 = (struct s_1458f2e00_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
        if (__builtin_expect(!!(v2 == NULL || v2->f0x898_64 == 0), 0)) {
            v1 = 2;
        } else {
            v1 = 8 - (uint32_t)((v2->f0x10_8 & 0x20) == 0);
        }
    }
    sub_1458f2e80(a1, v1); return;
}

void sub_1458f2e80(struct class_14666dee0 *a1, uint64_t a2)
{
    if ((uint32_t)a2 < 7 || (uint32_t)(a2 - 8) <= 2) {
        a1->f0xc4_8 = a1->f0xc4_8 | 0x80;
    } else {
        a1->f0xc4_8 = a1->f0xc4_8 & 0x7f;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)a2); return;
}

void sub_1458f2eb0(struct class_14666dee0 *a1)
{
    struct s_1458f2eb0_33 *v1;
    struct s_1458f2eb0_34 *v2;
    uint64_t v3;

    a1->f0x110_8 = a1->f0x110_8 & 0xfd;
    v1 = (struct s_1458f2eb0_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v2 = (struct s_1458f2eb0_34 *)v1->f0x898_64;
        if (__builtin_expect(!!((v1->f0x10_8 & 0x20) != 0 && v2 != NULL), 1)) {
            v3 = 4 - (uint32_t)(uint8_t)sub_14501bf10(v1);
            sub_1458f2e80(a1, v3); return;
        }
        if (v2 != NULL) {
            if ((uint8_t)sub_14525ef70(v2->f0x9c_32) != 0) {
                v3 = 7;
                sub_1458f2e80(a1, v3); return;
            }
        }
    }
    if (a1->f0x108_64 != 0) {
        v3 = 1;
        sub_1458f2e80(a1, v3); return;
    }
    ((void (*)(FD_ANYARGS))sub_1458f3130)(a1, 1);
    v3 = ((uint64_t)(a1->f0x108_64 == 0) << 2) + 1;
    sub_1458f2e80(a1, v3); return;
}

void sub_1458f2f50(struct class_14666dee0 *a1)
{
    struct s_1458f2f50_33 *v1;
    struct s_1450caf90_0 *v2;
    struct class_14666b350 *v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1458f2f50_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        sub_144ecf9b0(); return;
    }
    v2 = (struct s_1450caf90_0 *)v1->f0x898_64;
    if (v2 == NULL) {
        sub_144ecf9b0(); return;
    }
    v3 = (struct class_14666b350 *)sub_14130ca10();
    if (v3 != NULL) {
        ((struct class_14666b350 *)(v3))->ctor(v2, 0, 0);
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v3)), 0);
    sub_144ecf9b0(); return;
}

void sub_1458f2fc0(struct class_14666dee0 *a1)
{
    struct s_1458f2fc0_33 *v1;
    struct s_1458f2fc0_34 *v2;
    struct s_1458f2fc0_35 *v3;
    void *v4;
    uint32_t v5, v6, v7, v9;
    struct s_1458f2fc0_36 *v8;
    struct s_1458f2fc0_37 *v10;
    struct s_1458f2fc0_38 *v11;

    v1 = (struct s_1458f2fc0_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        a1->f0x110_8 = a1->f0x110_8 & 0xfd;
        sub_1458f2e80(a1, 2); return;
    }
    if ((uint8_t)sub_14501bf10(v1) == 0) {
        a1->f0x110_8 = a1->f0x110_8 & 0xfd;
        sub_1458f2e80(a1, 2); return;
    }
    v2 = (struct s_1458f2fc0_34 *)v1->f0x898_64;
    if (v2 == NULL) {
        a1->f0x110_8 = a1->f0x110_8 & 0xfd;
        sub_1458f2e80(a1, 2); return;
    }
    v3 = (struct s_1458f2fc0_35 *)sub_144eb3780(v2->f0x9c_32);
    if (v3 == NULL) {
        a1->f0x110_8 = a1->f0x110_8 & 0xfd;
        sub_1458f2e80(a1, 2); return;
    }
    v4 = ((char *)((void *)v3)) + 64;
    v5 = (uint32_t)sub_144db6280(v3->f0x8_64);
    v6 = v5 + (v5 == 0);
    v7 = 1;
    for (;;) {
        if (v6 == v7) break;
        v8 = (struct s_1458f2fc0_36 *)sub_14503f300(((struct s_1404e0980_0 *)(v4)), v7);
        if (v8 == NULL) goto continue_1458f305a;
        v9 = v8->f0x9c_32;
        if (sub_144dd7510(v9) != 0) goto continue_1458f305a;
        v10 = (struct s_1458f2fc0_37 *)sub_144da10f0(v9);
        if (v10 == NULL) goto continue_1458f305a;
        v11 = (struct s_1458f2fc0_38 *)sub_144f3ea40(((struct class_146628a10 *)(v10->f0x650_64)), 84);
        if (v11 != NULL && (v11->f0xd0_32 & 0x1fc0000) != 0x140000) {
            return;
        }
    continue_1458f305a:
        v7 = v7 + 1;
    }
    a1->f0x110_8 = a1->f0x110_8 & 0xfd;
    sub_1458f2e80(a1, 2); return;
}

void sub_1458f30c0(struct class_14666dee0 *a1)
{
    uint32_t v1, v3;
    struct s_1458f30c0_33 *v2;
    struct s_145863ec0_1 *v4;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_1458f30c0_33 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = (struct s_145863ec0_1 *)v2->f0x898_64;
        if (v4 == NULL) {
            v3 = v1;
        } else {
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_145863ec0(v1, v4, 1, 0, 1))), 0);
            v3 = *(uint32_u *)(a1->f0x10_64 + 156);
        }
    }
    sub_1458f2db0(v3);
    sub_144ecf9b0(); return;
}

void sub_1458f3130(struct class_14666dee0 *a1)
{
    uint32_t v1, v3, v4, v5, v6, v12, v14, v15, v16;
    struct s_1458f3130_32 *v2;
    void *v7, *v9;
    uint64_t v8, v17;
    struct class_146519000 *v10;
    uint16_t v11;
    struct s_1458f3130_33 *v13;
    uint8_t local_138[16];
    uint8_t local_128[258];

    if (__builtin_expect(!!(a1->f0x108_64 != 0), 1)) {
        return;
    }
    v1 = a1->f0x100_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    v6 = v4 & v5;
    if (v6 != v5) {
        return;
    }
    v7 = (void *)v2->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = a1->f0x10_64;
    v9 = ((char *)(v7)) + v3 * v2->f0x8_32;
    *(uint16_u *)local_128 = 0;
    *(uint8_t *)&local_128[2] = 1;
    *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_128[72] = 0;
    *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_128[112] = 0;
    *(v256_u *)&local_128[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_128, 0, ((void *)(v8)));
    if ((uint8_t)sub_1408fc870(((struct s_140090fb0_0 *)(v9)), ((struct s_14004dc20_0 *)(local_128)), ((char *)((void *)a1)) + 260, ((uint64_t)v6 & 0xffffffffffffff00) | 1, 0) == 0) {
        a1->f0x100_32 = 0x1ffff;
        a1->f0x104_16 = 0;
    }
    v10 = (struct class_146519000 *)sub_14130ca10();
    if (v10 != NULL) {
        v12 = a1->f0x100_32;
        v11 = a1->f0x104_16;
        if (__builtin_expect(!!(v12 != 0x1ffff), 0)) {
            v13 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
            v14 = v12 & 0x1ffff;
            v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
            if ((v12 ^ v15) > 0x1ffff || (v16 = v13->f0x30_32, (v15 & v16) != v16)) {
                v17 = 0;
            } else {
                v17 = v14 * v13->f0x8_32 + v13->f0x0_64;
            }
        } else {
            v17 = 0;
        }
        *(uint128_u *)local_138 = 0;
        ((struct class_146519000 *)(v10))->ctor(0, ((void *)(v17)), v11, *(uint64_u *)local_138, __unset(stack_30));
    }
    sub_1454d6430(((char *)((void *)a1)) + 264, ((struct class_1463ca1c0 *)(v10)));
    return;
}
