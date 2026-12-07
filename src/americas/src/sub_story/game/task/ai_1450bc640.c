#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1450bc640.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/script/script_1400c69e0.h"
#include "americas/src/sub_story/game/physics/physics_140340570.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/audio/audio_1450bc790.h"
#include "americas/src/sub_story/game/frontend/frontend_145229570.h"

int32_t sub_1450bc640(struct s_1450bc640_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t rbx;
    uint32_t v1, v3, v6;
    struct s_1450bc640_32 *v2;
    void *v4, *v7;
    int32_t v5, v9;
    uint64_t v8;

    if (a1->f0x28_16 == 0) {
        v1 = 0;
    } else {
        v2 = (void *)a1 + 24;
        if (__builtin_expect(!!(a3 == 0), 0)) {
            v3 = 0;
            do {
                v4 = *(ptr_u *)(v2->f0x8_64 + ((uint64_t)v3 << 4) + 8);
                if ((uint8_t)sub_1450bc720(v4, a2) != 0) {
                    if ((uint8_t)sub_145229570(v4) != 0) {
                        return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                    }
                }
                v5 = v3 + 1;
                if (v5 < v2->f0x10_16) {
                    v3 = v5;
                } else {
                    v3 = 0;
                    v2 = NULL;
                }
            } while (((v2 != NULL) | (v3 != 0)) != 0);
            v1 = 0;
        } else {
            v6 = 0;
            do {
                v7 = *(ptr_u *)(v2->f0x8_64 + ((uint64_t)v6 << 4) + 8);
                if (__builtin_expect(!!((uint8_t)sub_1450bc720(v7, a2) != 0), 0)) {
                    v8 = sub_145229570(v7);
                    v1 = (rbx & 0xffffffffffffff00) | 1;
                    if ((uint8_t)v8 != 0) {
                        return v1;
                    }
                    if ((uint8_t)sub_1450bc760(v7) != 0) {
                        return v1;
                    }
                }
                v9 = v6 + 1;
                if (v9 < v2->f0x10_16) {
                    v6 = v9;
                } else {
                    v6 = 0;
                    v2 = NULL;
                }
                rbx = 0;
            } while (((v2 != NULL) | (v6 != 0)) != 0);
            v1 = 0;
        }
    }
    return v1;
}

int8_t sub_1450bc720(void *a1, uint64_t a2)
{
    struct s_1450bc720_32 *v1, *v2;

    v1 = *(ptr_u *)(*(uint64_u *)a1 + 40);
    if (__builtin_expect(!!((void *)v1 != sub_144df8430 && (void *)v1 != sub_144df8430), 0)) {
        v2 = (struct s_1450bc720_32 *)((fn_t)v1)(a1, a2, sub_144df8430);
        a2 = (uint32_t)a2;
    } else {
        v2 = a1 + 24;
    }
    return (v2->f0x1c_32 & (uint32_t)a2) != 0;
}

int8_t sub_1450bc760(void *a1)
{
    uint64_t v1;
    struct s_1450bc760_32 *v2;

    v1 = *(uint64_u *)(*(uint64_u *)a1 + 40);
    if (__builtin_expect(!!(v1 != (uint64_t)sub_144df8430), 0)) {
        v2 = (struct s_1450bc760_32 *)((fn_t)v1)(a1, sub_144df8430);
    } else {
        v2 = a1 + 24;
    }
    return sub_1450bc790(v2->f0x22_8);
}
