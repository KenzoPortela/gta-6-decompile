#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140a650d0.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/renderer/renderer_140034eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035bb0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/audio/audio_144d9f670.h"
#include "americas/src/sub_story/game/audio/audio_144e59680.h"

void class_1465f5050::vf4()
{
    uint16_t v1;
    uint8_t v2;
    void *v3;
    struct s_144e59e00_0 *v4;
    uint64_t v5;

    v1 = (uint32_t)this->f0x26_16 + 1;
    this->f0x26_16 = v1;
    if (__builtin_expect(!!(v1 > 1), 0)) {
        return;
    }
    if (this->f0x2e0_32 == -1) {
        this->f0x2e0_32 = *(uint32_u *)(*(uint64_u *)&g_14a924088 + 5448);
    }
    v2 = this->f0x2c5_8;
    v3 = ((char *)((void *)this)) + 72;
    if ((uint8_t)(v2 - 1) <= 3) {
        v4 = ((struct s_14005b720_0 *)(*(ptr_u *)&g_14a923120));
        v5 = 0;
        do {
            *(uint16_u *)(((char *)((void *)this)) + (v5 << 1) + 8) = (uint16_t)sub_144e59e00(v4);
            v5 = v5 + 1;
        } while (v2 != v5);
    }
    sub_140a65160(((struct s_140040ec0_0 *)(v3))); return;
}

void sub_140a65160(struct s_140a65160_0 *a1)
{
    uint8_t v1;
    struct s_144e59e00_0 *v2;
    uint64_t v3, v5, v9;
    int32_t v4, v6, v10;
    struct s_144e59e00_0 *v7;
    uint32_t v8, v11;

    v1 = a1->f0x27a_8;
    if (v1 != 0) {
        v2 = ((struct s_14005b720_0 *)(*(ptr_u *)&g_14a923120));
        v3 = sub_144e59e00(v2);
        if (__builtin_expect(!!((uint32_t)v3 == 0xffff), 0)) {
            a1->f0x27e_8 = 1;
            return;
        }
        v4 = a1->f0x25c_32;
        a1->f0x25c_32 = v4 + 1;
        *(uint16_u *)(((char *)((void *)a1)) + ((int64_t)v4 << 1) + 600) = v3;
        if (__builtin_expect(!!(v1 > 32), 0)) {
            v5 = sub_144e59e00(v2);
            if (__builtin_expect(!!((uint32_t)v5 == 0xffff), 0)) {
                a1->f0x27e_8 = 1;
                return;
            }
            v6 = a1->f0x25c_32;
            a1->f0x25c_32 = v6 + 1;
            *(uint16_u *)(((char *)((void *)a1)) + ((int64_t)v6 << 1) + 600) = v5;
        }
    }
    if (__builtin_expect(!!(a1->f0x27b_8 == 0), 1)) {
        sub_140a65240(a1); return;
    }
    v7 = ((struct s_14005b720_0 *)(*(ptr_u *)&g_14a923120));
    v8 = 0;
    for (;;) {
        v9 = sub_144e59e00(v7);
        if ((uint32_t)v9 == 0xffff) {
            a1->f0x27e_8 = 1;
            return;
        }
        v10 = a1->f0x270_32;
        v11 = v8 + 1;
        a1->f0x270_32 = v10 + 1;
        *(uint16_u *)(((char *)((void *)a1)) + ((int64_t)v10 << 1) + 608) = v9;
        if (v11 >= a1->f0x27b_8) break;
        v8 = v11;
    }
    sub_140a65240(a1); return;
}

void sub_140a65240(struct s_140a65240_0 *a1)
{
    int32_t v1, v4;
    uint64_t v2, v3, v5, v6;

    v1 = a1->f0x25c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (int64_t)v1 << 1;
        v3 = 0;
        do {
            sub_144d9f670(*(uint64_u *)(*(uint64_u *)&g_14a923120 + 40), *(uint16_u *)(((char *)((void *)a1)) + v3 + 600));
            v3 = v3 + 2;
        } while (v2 != v3);
    }
    v4 = a1->f0x270_32;
    if (v4 != 0) {
        v5 = (int64_t)v4 << 1;
        v6 = 0;
        for (;;) {
            sub_144d9f670(*(uint64_u *)(*(uint64_u *)&g_14a923120 + 40), *(uint16_u *)(((char *)((void *)a1)) + v6 + 608));
            v6 = v6 + 2;
            if (v5 == v6) break;
        }
    }
    return;
}
