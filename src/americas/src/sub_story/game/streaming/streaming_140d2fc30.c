#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2fc30.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455350b0.h"

void sub_140d2fc30(struct s_140d2fc30_0 *a1, void *a2)
{
    void *v1;
    uint8_t v2;
    int32_t v3;
    struct s_140d2fc30_32 *v4;
    uint64_t v5, v6, v8;
    struct s_140d2fd10_0 *v7;

    if (a2 == NULL) {
        return;
    }
    v1 = (void *)a1 + 40;
    sub_140004b40(v1);
    v2 = a1->f0x68_8;
    sub_144d9dab0(v1);
    if (__builtin_expect(!!(v2 != 0), 0)) {
        return;
    }
    sub_140004b40(v1);
    v3 = a1->f0x1c_32;
    if (__builtin_expect(!!(v3 < 1), 0)) {
        sub_144d9dab0(v1); return;
    }
    v4 = (struct s_140d2fc30_32 *)a1->f0x20_64;
    v5 = (uint32_t)v3;
    for (;;) {
        v6 = v4->f0x0_64;
        if ((uint8_t)sub_140d2fcf0(v6, a2) != 0) break;
        if (v5 == 1) {
            sub_144d9dab0(v1); return;
        }
        v4 = (void *)v4 + 16;
        v5 = v5 - 1;
    }
    if (v4->f0x8_8 == 1 && v6 != 0) {
        v4->f0x8_8 = 0;
        v7 = *(ptr_u *)&g_14a922bd8;
        v8 = VCALL(a1, 1)(a1, a2);
        sub_140d2fd10(v7, (uint32_t)v8);
    }
    sub_144d9dab0(v1); return;
}

int8_t sub_140d2fcf0(uint64_t a1, uint64_t a2)
{
    return (a1 == a2) & (a1 != 0);
}

void sub_140d2fd10(struct class_146395130 *a1, uint32_t a2)
{
    void *v1, *v2;
    uint32_t v3, v6;
    uint64_t v4, v5, v7;

    v1 = (void *)a1 + 0x7800;
    sub_140004b40(v1);
    v2 = (void *)a1->f0x77f8_64;
    v3 = a1->f0x77f4_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 2;
        v5 = 0;
        do {
            if (*(uint32_u *)(v2 + v5) == a2) {
                sub_144d9dab0(v1); return;
            }
            v5 = v5 + 4;
        } while (v4 != v5);
    }
    if (__builtin_expect(!!(v3 == a1->f0x77f0_32), 0)) {
        v6 = v3 >> 1;
        ((void (*)(FD_ANYARGS))sub_1455350b0)((void *)a1 + 0x77f0, (v3 > 1 ? v6 : 1) + v3, (uint8_t)v6);
        v7 = a1->f0x77f4_32;
        v2 = (void *)a1->f0x77f8_64;
    } else {
        v7 = v3;
    }
    a1->f0x77f4_32 = (uint32_t)v7 + 1;
    *(uint32_u *)(v2 + (v7 << 2)) = a2;
    sub_144d9dab0(v1); return;
}

int8_t sub_140d2fdb0(struct s_140d2fdb0_0 *a1, void *a2)
{
    void *v1, *v13;
    uint8_t v2;
    struct s_140d2fdb0_32 *v3, *v5, *v10;
    uint32_t v4, v8, v9;
    uint64_t v6, v7, v11, v12, v14;
    uint128_t local_48;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (void *)a1 + 40;
    sub_140004b40(v1);
    v2 = a1->f0x68_8;
    sub_144d9dab0(v1);
    if (v2 != 0) {
        return 0;
    }
    sub_140004b40(v1);
    v3 = (struct s_140d2fdb0_32 *)a1->f0x20_64;
    v4 = a1->f0x1c_32;
    if (v4 != 0) {
        v5 = v3;
        v6 = (uint64_t)v4 << 4;
        do {
            if ((uint8_t)sub_140d2fcf0(v5->f0x0_64, a2) == 0) goto continue_140d2fe1e;
            if (v5->f0x8_8 != 0) {
                sub_144d9dab0(v1);
                return 1;
            }
            v5->f0x8_8 = 1;
            sub_144d9dab0(v1);
            return 1;
        continue_140d2fe1e:
            v5 = (void *)v5 + 16;
            v6 = v6 - 16;
        } while (v6 != 0);
    }
    sub_142ebff40(&local_48, a2);
    if (v4 != a1->f0x18_32) {
        v7 = v4;
    } else {
        v8 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        v3 = (struct s_140d2fdb0_32 *)sub_144d9c140(8, (uint64_t)v8 << 4);
        v9 = a1->f0x1c_32;
        if (__builtin_expect(!!(v9 != 0), 0)) {
            v10 = (struct s_140d2fdb0_32 *)a1->f0x20_64;
            v11 = (uint64_t)v9 << 4;
            v12 = 0;
            do {
                v13 = (void *)v3 + v12;
                if (v13 != NULL) {
                    *(uint128_u *)v13 = *(uint128_u *)((void *)v10 + v12);
                }
                v12 = v12 + 16;
            } while (v11 != v12);
            do {
                sub_140433170(v10);
                v10 = (void *)v10 + 16;
                v11 = v11 - 16;
            } while (v11 != 0);
        }
        v14 = a1->f0x20_64;
        if (__builtin_expect(!!(v14 != 0), 0)) {
            sub_144d9c130(v14);
        }
        a1->f0x20_64 = (uint64_t)v3;
        a1->f0x18_32 = v8;
        v7 = a1->f0x1c_32;
    }
    a1->f0x1c_32 = v7 + 1;
    if (v3 == NULL) {
        sub_144d9dab0(v1);
        return 1;
    }
    *(uint128_u *)((void *)v3 + ((uint64_t)(uint32_t)v7 << 4)) = local_48;
    sub_144d9dab0(v1);
    return 1;
}
