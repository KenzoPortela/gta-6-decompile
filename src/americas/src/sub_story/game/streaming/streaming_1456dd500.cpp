#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dd500.h"
#include "americas/src/sub_story/game/task/ai_1402b7e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/audio/audio_14087add0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462fd890 *class_1462fd890::vf0(uint32_t a2)
{
    this->sub_1456dd530();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

void class_1462fd890::sub_1456dd530()
{
    uint16_t v1;
    void *v2, *v5, *v9;
    uint64_t v3, v6, v7, v8, v10;
    uint32_t v4;

    v1 = this->f0xc_16;
    if (v1 != 0xffff) {
        sub_1456dd5f0(((struct s_1456dd5f0_0 *)(*(uint64_u *)&g_1498d4b30)), v1);
        this->f0xc_16 = 0xffff;
    }
    v2 = (void *)this->f0x10_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = this->f0x18_64;
        if (v3 != -1) {
            VCALL(v2, 18)(v2, v3);
        }
        v4 = this->f0x4c_32;
        if (v4 != 0) {
            v5 = (void *)this->f0x50_64;
            v6 = (uint64_t)v4 << 3;
            v7 = 0;
            for (;;) {
                v8 = *(uint64_u *)(((char *)(v5)) + v7);
                if (v8 != -1) {
                    v9 = (void *)this->f0x10_64;
                    VCALL(v9, 18)(v9, v8);
                }
                v7 = v7 + 8;
                if (v6 == v7) break;
            }
        }
        this->f0x10_64 = 0;
    }
    this->f0x4c_32 = 0;
    v10 = this->f0x50_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 56))); return;
}

void sub_1456dd5f0(struct s_1456dd5f0_0 *a1, uint16_t a2)
{
    uint16_t v1;
    uint64_t v2;

    v1 = atomic_add16((uint64_t)&a1->f0x2_16, 0xffff);
    if (__builtin_expect(!!(a2 < 1000), 0)) {
        v2 = ((uint32_t)a2 << 3) + a1->f0x10_64;
    } else {
        v2 = ((uint64_t)((uint32_t)a2 - 1000) << 3) + a1->f0x20_64;
    }
    *(uint64_u *)v2 = 0;
    return;
}
