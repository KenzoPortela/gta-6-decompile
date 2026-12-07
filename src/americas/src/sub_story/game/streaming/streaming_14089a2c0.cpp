#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14089a2c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4f40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/audio/audio_1425a8af0.h"
#include "americas/src/sub_story/game/audio/audio_1425abd90.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/stats/stats_145ea5650.h"

void sub_14089a2c0(void)
{
    int32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_1475a0760;
    if (v1 != 0) {
        v2 = (void *)&g_1475a01c0;
        v3 = ((int64_t)v1 << 4) + ((int64_t)v1 << 7);
        do {
            VCALL(v2, 3)(v2);
            v2 = ((char *)(v2)) + 144;
            v3 = v3 - 144;
        } while (v3 != 0);
    }
    ((struct class_1461ddcd0 *)((struct class_1461ddcd0 *)&g_1475a0788))->vf3(); return;
}

void class_1461d7530::vf3()
{
    void *v1, *v5;
    uint32_t v2, v6, v7, v12, v14;
    uint64_t v3, v9, v10, v13;
    struct s_14089a310_32 *v4, *v8, *v11;

    if (this->f0x14_32 == 0) {
        return;
    }
    sub_1402a4f40(1);
    if (this->f0x14_32 == 0) {
        sub_1402a4f40(0); return;
    }
    v1 = ((char *)((void *)this)) + 24;
    v2 = 0;
    do {
        v3 = v2;
        v4 = ((struct s_14007d080_36 *)(((char *)(v1)) + v3 * 24));
        v5 = ((char *)((void *)v4)) + 20;
        v6 = *(uint32_u *)v5;
        if (v6 != 0) {
            if ((uint8_t)sub_145ea5650() == 0) {
                *(uint32_u *)v5 = v6 - 1;
                v2 = v2 + 1;
                continue;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_145ea5650() == 0), 1)) {
            if (*(uint32_u *)(this->f0x8_64 + 172) == 1) {
                *(uint8_t *)&g_14aa31c1a = 1;
                sub_140004b40(((struct s_140004b40_0 *)(&g_14764b698)));
                *(uint8_t *)&g_14aa31c1a = 0;
                v7 = *(uint32_u *)&g_14aa31c40;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14764b698)));
                while (v7 == *(uint32_u *)&g_14aa31c40) {
                    if ((uint8_t)sub_1425a8af0() != 0) break;
                    Sleep(5);
                }
            }
            if ((uint8_t)sub_1425a8af0() != 0) {
                v2 = v2 + 1;
                continue;
            }
        }
        v8 = ((struct s_14007d080_36 *)(*(ptr_u *)v4));
        this->vt->vf5(this, *(int8_t *)(((char *)((void *)v4)) + 15) < 0 ? (uint64_t)v4 : (v8 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v8));
        v9 = this->f0x14_32;
        if ((uint64_t)v4 + 24 != (uint64_t)v1 + v9 * 24) {
            v10 = (v9 << 3) + (v9 << 4) - ((v3 << 3) + (v3 << 4)) - 24;
            do {
                v11 = ((struct s_14007d080_36 *)(((char *)((void *)v4)) + 24));
                sub_1403c9020(((struct s_140008d40_0 *)(v4)));
                *(uint128_u *)v4 = *(uint128_u *)v11;
                *(uint128_u *)v11 = 0;
                v4->f0x10_64 = v4->f0x28_64;
                v4 = v11;
                v10 = v10 - 24;
            } while (v10 != 0);
            v9 = this->f0x14_32;
        }
        v12 = (uint32_t)v9 - 1;
        this->f0x14_32 = v12;
        sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v1)) + (uint64_t)v12 * 24)));
        v13 = this->f0x8_64 + 204;
        v14 = *(uint32_u *)v13;
        if (v14 != 0) {
            *(uint32_u *)v13 = v14 - 1;
        }
    } while (v2 < this->f0x14_32);
    sub_1402a4f40(0); return;
}

void class_1461ddcd0::vf3()
{
    int32_t v1, v5, v8, v9, v18, v20;
    uint64_t v2, v3, v4, v10, v11, v14;
    struct s_14089a4d0_32 *v6;
    void *v7, *v12, *v16, *v17, *v19;
    struct s_14089a4d0_33 *v13, *v15;

    if (this->f0xc_32 == 0) {
        return;
    }
    sub_1402a4f40(1);
    if (this->f0xc_32 == 0) {
        sub_1402a4f40(0); return;
    }
    v1 = 0;
    do {
        v2 = v1;
        v3 = v2 * 48;
        v4 = this->f0x10_64 + v3;
        v5 = *(uint32_u *)(v4 + 32);
        v6 = (struct s_14089a4d0_32 *)sub_144ddb100(v5);
        v7 = (void *)(v4 + 40);
        v8 = *(uint32_u *)v7;
        if (v8 != 0) {
            if (__builtin_expect(!!((uint8_t)sub_145ea5650() == 0), 1)) {
                v1 = v1 + 1;
                *(uint32_u *)v7 = v8 - 1;
                continue;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_145ea5650() == 0), 1)) {
            if (v5 == 1) {
                *(uint8_t *)&g_14aa31c1a = 1;
                sub_140004b40(((struct s_140004b40_0 *)(&g_14764b698)));
                *(uint8_t *)&g_14aa31c1a = 0;
                v9 = *(uint32_u *)&g_14aa31c40;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14764b698)));
                while (v9 == *(uint32_u *)&g_14aa31c40) {
                    if ((uint8_t)sub_1425a8af0() != 0) break;
                    Sleep(5);
                }
            }
            if ((uint8_t)sub_1425a8af0() != 0) {
                v1 = v1 + 1;
                continue;
            }
        }
        v10 = *(uint64_u *)v4;
        sub_1425abd90(((struct s_141208150_0 *)(v6)), ((void *)(*(int8_t *)(v4 + 15) < 0 ? v4 : (v10 == 0 ? (uint64_t)&g_14678d1bb : v10))), 0);
        v11 = this->f0xc_32;
        v12 = (void *)this->f0x10_64;
        v13 = ((struct s_14089a4d0_33 *)(((char *)(v12)) + v3));
        if ((uint64_t)v13 + 48 != v11 * 48 + (uint64_t)v12) {
            v14 = (v11 << 4) + (v11 << 5) - ((v2 << 4) + (v2 << 5)) - 48;
            do {
                v15 = ((struct s_14089a4d0_33 *)(((char *)((void *)v13)) + 48));
                sub_1403c9020(((struct s_140008d40_0 *)(v13)));
                v16 = ((char *)((void *)v13)) + 16;
                *(uint128_u *)v13 = *(uint128_u *)v15;
                *(uint128_u *)v15 = 0;
                sub_1403c9020(((struct s_140008d40_0 *)(v16)));
                v17 = ((char *)((void *)v13)) + 64;
                *(uint128_u *)v16 = *(uint128_u *)v17;
                *(uint128_u *)v17 = 0;
                v13->f0x20_32 = v13->f0x50_32;
                v13->f0x24_8 = v13->f0x54_8;
                v13->f0x28_32 = v13->f0x58_32;
                v13 = v15;
                v14 = v14 - 48;
            } while (v14 != 0);
            v12 = (void *)this->f0x10_64;
            v11 = this->f0xc_32;
        }
        v18 = (uint32_t)v11 - 1;
        this->f0xc_32 = v18;
        v19 = ((char *)(v12)) + (uint64_t)v18 * 48;
        sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v19)) + 16)));
        sub_1403c9020(((struct s_140008d40_0 *)(v19)));
        v20 = v6->f0xcc_32;
        if (v20 != 0) {
            v6->f0xcc_32 = v20 - 1;
        }
    } while (v1 < this->f0xc_32);
    sub_1402a4f40(0); return;
}
