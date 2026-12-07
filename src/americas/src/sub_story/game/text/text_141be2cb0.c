#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141be2cb0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad340.h"
#include "americas/src/sub_story/game/audio/audio_1411d0530.h"
#include "americas/src/sub_story/game/network/network_14179f0d0.h"
#include "americas/src/sub_story/game/network/network_1417cb1f0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_141f67540.h"
#include "americas/src/sub_story/game/system/system_142218f50.h"
#include "americas/src/sub_story/game/network/network_1441d6070.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_1452d5b70.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int32_t sub_141be2cb0(struct s_141be2cc0_0 *a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    if (a1 != NULL) {
        return sub_141be2cc0(a1, a2, a3, a4, a5, a6);
    }
    return 0;
}

int32_t sub_141be2cc0(struct s_141be2cc0_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint8_t a5, uint64_t a6)
{
    struct s_141be2cc0_32 *v1;
    void *v2, *v7, *v10, *v11, *v12;
    struct s_1457d1ec0_0 *v3;
    int64_t v4;
    uint64_t v5, v6, v8;
    uint32_t v9;
    uint32_t local_4b8;

    v1 = (struct s_141be2cc0_32 *)a6;
    v2 = (void *)a1 + 416;
    sub_140004b40(v2);
    if (v1 == NULL) {
        v3 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
        v4 = 1;
        v5 = 1467;
        v6 = 0xc6c8800e;
    } else if (v1->f0x0_32 == 1) {
        v3 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
        v4 = 1;
        v5 = 1467;
        v6 = 0xc6c8800e;
    } else if (a1->f0x198_64 != 0) {
        v3 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
        v4 = 1;
        v5 = 1468;
        v6 = 0x7bc9c9e6;
    } else {
        a1->f0x198_64 = (uint64_t)v1;
        v1->f0x4_32 = 0;
        v1->f0x0_32 = 1;
        if (((a3 == 0) | (a2 != NULL)) == 0) {
            v3 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
            v4 = 1;
            v5 = 1473;
            v6 = 0xbd36b191;
        } else {
            v7 = (void *)a1 + 48;
            sub_140cad340(v7, a1->f0x10_64);
            if ((uint8_t)sub_1411d0530(v7, a2, a3) == 0) {
                v3 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
                v4 = 1;
                v5 = 1477;
                v6 = 0xf8646cca;
            } else {
                a1->f0xe8_32 = a4;
                a1->f0xee_8 = (a1->f0xee_8 & 0xfb) | (a5 << 2);
                sub_141f67540(&local_4b8);
                if ((uint8_t)sub_142218f50(sub_1452d5b70(a1->f0x58_64, a1->f0x74_32), &local_4b8, 0, 0) == 0) {
                    v8 = sub_1452d5b70(a1->f0x58_64, a1->f0x74_32);
                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4b68, 4, __noarg, 1484, 0xba30a15b, 8, v8);
                    v3 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
                    v4 = 1;
                    v5 = 1484;
                    v6 = 0xfcba4043;
                } else {
                    if ((local_4b8 & 0xfffffffd) != 1) {
                        sub_1441e0140(a1);
                        v9 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                        sub_144d9dab0(v2);
                        return v9;
                    }
                    v10 = (void *)a1 + 448;
                    v11 = (void *)a1 + 152;
                    v12 = (void *)sub_1452d5b70(a1->f0x58_64, a1->f0x74_32);
                    if (__builtin_expect(!!((uint8_t)sub_141897770(a1->f0x10_64, v12, v11, v10) != 0), 1)) {
                        v9 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                        a1->f0xec_8 = 2;
                        sub_144d9dab0(v2);
                        return v9;
                    }
                    v3 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
                    v4 = 1;
                    v5 = 1493;
                    v6 = 0x45e0943f;
                }
            }
        }
    }
    sub_1457d1ec0(v3, v4, v5, v6);
    sub_1417cb1f0(a1);
    v9 = 0;
    sub_144d9dab0(v2);
    return v9;
}
