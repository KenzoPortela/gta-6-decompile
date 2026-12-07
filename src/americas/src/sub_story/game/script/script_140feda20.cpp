#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140feda20.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/task/ai_144f9e650.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cf5c0.h"
#include "americas/src/sub_story/game/audio/audio_1453a58f0.h"

void class_146679610::vf2(struct s_140004ce0_1 *a2)
{
    uint32_t v1;
    int32_t v2;
    struct s_140feda20_32 *v3;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;

    v1 = a2->f0x8_32;
    if (v1 != 0x10005) {
        v2 = v1;
    } else {
        v3 = (struct s_140feda20_32 *)this->f0x8_64;
        v4 = v3->f0x28_64;
        ((fn_t)this->f0x30_64)(v4, v3, this->f0x40_32, this->f0x38_64);
        ((fn_t)this->f0x48_64)(v4, this->f0x8_64, this->f0x58_32, this->f0x50_64);
        ((fn_t)this->f0x60_64)(v4, this->f0x8_64, this->f0x70_32, this->f0x68_64);
        ((fn_t)this->f0x78_64)(v4, this->f0x8_64, this->f0x88_32, this->f0x80_64);
        ((fn_t)this->f0x90_64)(v4, this->f0x8_64, this->f0xa0_32, this->f0x98_64);
        ((fn_t)this->f0xa8_64)(v4, this->f0x8_64, this->f0xb8_32, this->f0xb0_64);
        ((fn_t)this->f0xc0_64)(v4, this->f0x8_64, this->f0xd0_32, this->f0xc8_64);
        ((fn_t)this->f0xd8_64)(v4, this->f0x8_64, this->f0xe8_32, this->f0xe0_64);
        ((fn_t)this->f0xf0_64)(v4, this->f0x8_64, this->f0x100_32, this->f0xf8_64);
        ((fn_t)this->f0x108_64)(v4, this->f0x8_64, this->f0x118_32, this->f0x110_64);
        ((fn_t)this->f0x120_64)(v4, this->f0x8_64, this->f0x130_32, this->f0x128_64);
        ((fn_t)this->f0x138_64)(v4, this->f0x8_64, this->f0x148_32, this->f0x140_64);
        ((fn_t)this->f0x150_64)(v4, this->f0x8_64, this->f0x160_32, this->f0x158_64);
        ((fn_t)this->f0x168_64)(v4, this->f0x8_64, this->f0x178_32, this->f0x170_64);
        v2 = a2->f0x8_32;
    }
    if (__builtin_expect(!!(v2 < 16777216), 0)) {
        if (__builtin_expect(!!(v2 != 786458 && v2 != 851994), 1)) {
            return;
        }
        v5 = this->f0x30_64;
        if (v5 == (uint64_t)sub_1453a5bc0 || v5 == (uint64_t)sub_144f9e650 || v5 == (uint64_t)sub_1451cf5c0) {
            ((fn_t)v5)(*(uint64_u *)(*(uint64_u *)a2->f0x0_64 + 40), this->f0x8_64, this->f0x40_32, this->f0x38_64);
        }
        v6 = this->f0x48_64;
        if (v6 == (uint64_t)sub_1453a5bc0 || v6 == (uint64_t)sub_144f9e650 || v6 == (uint64_t)sub_1451cf5c0) {
            ((fn_t)v6)(*(uint64_u *)(*(uint64_u *)a2->f0x0_64 + 40), this->f0x8_64, this->f0x58_32, this->f0x50_64);
        }
        v7 = this->f0x60_64;
        if (v7 == (uint64_t)sub_1453a5bc0 || v7 == (uint64_t)sub_144f9e650 || v7 == (uint64_t)sub_1451cf5c0) {
            ((fn_t)v7)(*(uint64_u *)(*(uint64_u *)a2->f0x0_64 + 40), this->f0x8_64, this->f0x70_32, this->f0x68_64);
        }
        v8 = this->f0x78_64;
        if (v8 == (uint64_t)sub_1453a5bc0 || v8 == (uint64_t)sub_144f9e650 || v8 == (uint64_t)sub_1451cf5c0) {
            ((fn_t)v8)(*(uint64_u *)(*(uint64_u *)a2->f0x0_64 + 40), this->f0x8_64, this->f0x88_32, this->f0x80_64);
        }
        v9 = this->f0x90_64;
        if (v9 == (uint64_t)sub_1453a5bc0 || v9 == (uint64_t)sub_144f9e650 || v9 == (uint64_t)sub_1451cf5c0) {
            ((fn_t)v9)(*(uint64_u *)(*(uint64_u *)a2->f0x0_64 + 40), this->f0x8_64, this->f0xa0_32, this->f0x98_64);
        }
        v10 = this->f0xa8_64;
        if (v10 == (uint64_t)sub_1453a5bc0 || v10 == (uint64_t)sub_144f9e650 || v10 == (uint64_t)sub_1451cf5c0) {
            ((fn_t)v10)(*(uint64_u *)(*(uint64_u *)a2->f0x0_64 + 40), this->f0x8_64, this->f0xb8_32, this->f0xb0_64);
        }
        v11 = this->f0xc0_64;
        if (v11 == (uint64_t)sub_1453a5bc0 || v11 == (uint64_t)sub_144f9e650 || v11 == (uint64_t)sub_1451cf5c0) {
            ((fn_t)v11)(*(uint64_u *)(*(uint64_u *)a2->f0x0_64 + 40), this->f0x8_64, this->f0xd0_32, this->f0xc8_64);
        }
        v12 = this->f0xd8_64;
        if (v12 == (uint64_t)sub_1453a5bc0 || v12 == (uint64_t)sub_144f9e650 || v12 == (uint64_t)sub_1451cf5c0) {
            ((fn_t)v12)(*(uint64_u *)(*(uint64_u *)a2->f0x0_64 + 40), this->f0x8_64, this->f0xe8_32, this->f0xe0_64);
        }
        v13 = this->f0xf0_64;
        if (v13 == (uint64_t)sub_1453a5bc0 || v13 == (uint64_t)sub_144f9e650 || v13 == (uint64_t)sub_1451cf5c0) {
            ((fn_t)v13)(*(uint64_u *)(*(uint64_u *)a2->f0x0_64 + 40), this->f0x8_64, this->f0x100_32, this->f0xf8_64);
        }
        v14 = this->f0x108_64;
        if (v14 == (uint64_t)sub_1453a5bc0 || v14 == (uint64_t)sub_144f9e650 || v14 == (uint64_t)sub_1451cf5c0) {
            ((fn_t)v14)(*(uint64_u *)(*(uint64_u *)a2->f0x0_64 + 40), this->f0x8_64, this->f0x118_32, this->f0x110_64);
        }
        v15 = this->f0x120_64;
        if (v15 == (uint64_t)sub_1453a5bc0 || v15 == (uint64_t)sub_144f9e650 || v15 == (uint64_t)sub_1451cf5c0) {
            ((fn_t)v15)(*(uint64_u *)(*(uint64_u *)a2->f0x0_64 + 40), this->f0x8_64, this->f0x130_32, this->f0x128_64);
        }
        v16 = this->f0x138_64;
        if (v16 == (uint64_t)sub_1453a5bc0 || v16 == (uint64_t)sub_144f9e650 || v16 == (uint64_t)sub_1451cf5c0) {
            ((fn_t)v16)(*(uint64_u *)(*(uint64_u *)a2->f0x0_64 + 40), this->f0x8_64, this->f0x148_32, this->f0x140_64);
        }
        v17 = this->f0x150_64;
        if (v17 == (uint64_t)sub_1453a5bc0 || v17 == (uint64_t)sub_144f9e650 || v17 == (uint64_t)sub_1451cf5c0) {
            ((fn_t)v17)(*(uint64_u *)(*(uint64_u *)a2->f0x0_64 + 40), this->f0x8_64, this->f0x160_32, this->f0x158_64);
        }
        v18 = this->f0x168_64;
        if (v18 == (uint64_t)sub_1453a5bc0 || v18 == (uint64_t)sub_144f9e650 || v18 == (uint64_t)sub_1451cf5c0) {
            ((fn_t)v18)(*(uint64_u *)(*(uint64_u *)a2->f0x0_64 + 40), this->f0x8_64, this->f0x178_32, this->f0x170_64); return;
        }
    } else if (v2 == 16777216 || v2 == 16777218) {
        sub_144ea36a0(((struct class_146675d60 *)(this))); return;
    }
    return;
}
