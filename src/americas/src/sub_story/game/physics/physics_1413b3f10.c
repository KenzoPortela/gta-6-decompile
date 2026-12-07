#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_140bfd4b0.h"
#include "americas/src/sub_story/game/physics/physics_140bfe200.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b3e70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_1458f2630.h"
#include "americas/src/sub_story/game/scene/scene_145eced20.h"

void sub_1413b3f10(struct s_1413b3f10_0 *a1, struct s_1413b3f10_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v3, v4, v10, v11, v14, v15, v16, v17, v18, v19;
    uint32_t v2, v5, v6, v7, v8;
    void *v9, *v12, *v13, *v20, *v21;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint8_t local_5c[20];
    uint32_t local_48;
    uint32_t local_44;

    *(uint32_u *)local_5c = a4;
    local_60 = a3;
    if (__builtin_expect(!!((uint8_t)sub_140bfe200(a1->f0xec_32, a1->f0xf0_32, 0) != 0), 1)) {
        v1 = a2->f0x100_64;
        if (v1 == 0) {
            return;
        }
        ((fn_t)v1)(((uint64_t)a2 + 15) & 0xfffffffffffffff0); return;
    }
    v2 = a1->f0xfc_32;
    if (v2 != a1->f0xf8_32) {
        v3 = v2;
        v4 = a1->f0x100_64;
        v5 = a3;
        v6 = a4;
    } else {
        local_68 = a3;
        local_64 = a4;
        v7 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = ((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(8, ((uint64_t)v7 << 8) + ((uint64_t)v7 << 3), 0);
        v8 = a1->f0xfc_32;
        if (v8 != 0) {
            v9 = (void *)a1->f0x100_64;
            *(uint64_u *)&local_5c[12] = v4 + 15;
            v10 = ((uint64_t)v8 << 8) + ((uint64_t)v8 << 3);
            *(ptr_u *)&local_5c[4] = v9 + 15;
            v11 = 0;
            do {
                v12 = (void *)(v4 + v11);
                if (v12 == NULL) goto continue_b8;
                v13 = v9 + v11;
                v14 = *(uint64_u *)(v13 + 248);
                if (__builtin_expect(!!(v14 != 0), 1)) {
                    ((fn_t)v14)((*(uint64_u *)&local_5c[12] + v11) & 0xfffffffffffffff0, (*(uint64_u *)&local_5c[4] + v11) & 0xfffffffffffffff0);
                }
                *(uint64_u *)(v12 + 240) = *(uint64_u *)(v13 + 240);
                *(uint64_u *)(v12 + 248) = v14;
                *(uint64_u *)(v12 + 256) = *(uint64_u *)(v13 + 256);
            continue_b8:
                v11 = v11 + 264;
            } while (v10 != v11);
            v15 = 0;
            do {
                v16 = *(uint64_u *)(v9 + v15 + 256);
                if (v16 != 0) {
                    ((fn_t)v16)((*(uint64_u *)&local_5c[4] + v15) & 0xfffffffffffffff0);
                }
                v15 = v15 + 264;
            } while (v10 != v15);
        }
        v17 = a1->f0x100_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        a1->f0x100_64 = v4;
        a1->f0xf8_32 = v7;
        v3 = a1->f0xfc_32;
        v5 = local_68;
        v6 = local_64;
    }
    a1->f0xfc_32 = v3 + 1;
    if (v4 != 0) {
        v18 = (uint32_t)v3;
        v19 = a2->f0xf8_64;
        v20 = (void *)(v4 + ((v18 << 8) + (v18 << 3)));
        if (v19 != 0) {
            ((fn_t)v19)(((uint64_t)v20 + 15) & 0xfffffffffffffff0, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
        }
        *(uint64_u *)(v20 + 240) = a2->f0xf0_64;
        *(uint64_u *)(v20 + 248) = v19;
        *(uint64_u *)(v20 + 256) = a2->f0x100_64;
    }
    if (__builtin_expect(!!(((v6 == 0) | (v5 == 0)) == 0), 0)) {
        local_44 = a1->f0x8_32;
        v21 = (void *)a1->f0x50_64;
        local_48 = ((uint32_t (*)(FD_ANYARGS))VCALL(v21, 1))(v21);
        sub_1413b4200(&local_48, &local_44, local_5c, &local_60);
    }
    v1 = a2->f0x100_64;
    if (v1 == 0) {
        return;
    }
    ((fn_t)v1)(((uint64_t)a2 + 15) & 0xfffffffffffffff0); return;
}

uint64_t sub_1413b4170(struct s_1413b4170_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x30_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        return ((fn_t)v1)(((uint64_t)a1 + 15) & 0xfffffffffffffff0);
    }
    return v1;
}

void sub_1413b4190(struct s_1413b4190_0 *a1, struct s_1413b4190_1 *a2)
{
    uint64_t v1;
    void *v2;

    if (a1 != NULL) {
        v1 = a2->f0x28_64;
        if (__builtin_expect(!!(v1 != 0), 0)) {
            v2 = (void *)(((uint64_t)a1 + 15) & 0xfffffffffffffff0);
            ((fn_t)v1)(v2, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
        }
        a1->f0x20_64 = a2->f0x20_64;
        a1->f0x28_64 = v1;
        a1->f0x30_64 = a2->f0x30_64;
        a1->f0x38_32 = a2->f0x38_32;
    }
    return;
}

void sub_1413b41f0(void *a1, void *a2)
{
    if (a1 != NULL) {
        *(uint32_u *)a1 = *(uint32_u *)a2;
    }
    return;
}

void sub_1413b4200(void *a1, void *a2, void *a3, uint64_t a4)
{
    uint8_t local_38[16];

    sub_140004b40(&g_147ed1580);
    sub_145eced20(local_38, *(uint32_u *)a1, a2, a3, a4);
    sub_1458f2630(local_38);
    sub_144d9dab0(&g_147ed1580);
    return;
}
