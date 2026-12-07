#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140465a70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_140059e60.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4e40.h"
#include "americas/src/sub_story/game/frontend/frontend_140787e30.h"
#include "americas/src/sub_story/game/streaming/streaming_14089aed0.h"
#include "americas/src/sub_story/game/physics/physics_1409df920.h"
#include "americas/src/sub_story/game/network/network_1412deb40.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14407c850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144e58600.h"
#include "americas/src/sub_story/game/audio/audio_144e641a0.h"
#include "americas/src/sub_story/game/audio/audio_144e641d0.h"
#include "americas/src/sub_story/game/peds/peds_144edc700.h"
#include "americas/src/sub_story/game/streaming/streaming_14528fa50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140465a70(struct s_140465a70_0 *a1)
{
    uint64_t v1;

    sub_140465aa0(((struct s_140465aa0_0 *)(a1)), a1->f0x14_8);
    ((uint64_t (*)(FD_ANYARGS))sub_14528fa50)(a1->f0x14_8,   &v1);
    ((struct class_146209118 *)((struct class_146209118 *)a1))->ctor((uint64_t)((uint8_t)v1)); return;
}

void sub_140465aa0(struct s_140465aa0_0 *a1, uint8_t a2)
{
    uint32_t v1;

    if ((uint8_t)sub_14528fa50(a2) == 0) {
        v1 = a1->f0x4_32;
        a1->f0x4_32 = 0;
        a1->f0x8_32 = v1;
        a1->f0xc_32 = 0;
    }
    return;
}

uint64_t sub_140465ad0(uint32_t a1, void *a2)
{
    uint32_t local_3c;
    uint8_t local_38[16];

    local_3c = a1;
    sub_140004b40(((struct s_140004b40_0 *)(&g_147528c58)));
    sub_140465cd0(((struct s_1400155c0_1 *)(local_38)), &local_3c);
    memcpy(((void *)(*(uint64_u *)local_38 + (uint64_t)*(uint32_u *)&local_38[12] * 160 + 8)), a2, 152);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147528c58)))));
}

struct class_146209118 *class_146209118::ctor(uint64_t x1)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    this->ctor_10();
    this->vt = ((struct class_146209118_vtbl *)((void *)&g_146209118));
    sub_1402a4e40(((char *)((void *)this)) + 40);
    sub_1402a4e40(((char *)((void *)this)) + 48);
    sub_1402a4e40(((char *)((void *)this)) + 56);
    sub_144e641d0(((char *)((void *)this)) + 64);
    sub_144e641d0(((char *)((void *)this)) + 80);
    if (this->f0x48_16 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_144e58600(((void *)(this->f0x28_64 + v1)));
            v2 = v2 + 1;
            v1 = v1 + 32;
        } while (v2 < this->f0x48_16);
    }
    if (this->f0x4a_16 != 0) {
        v3 = 0;
        v4 = 0;
        do {
            sub_144edc700(((void *)(this->f0x30_64 + v3)));
            v4 = v4 + 1;
            v3 = v3 + 24;
        } while (v4 < this->f0x4a_16);
    }
    if (this->f0x4c_16 != 0) {
        v5 = 0;
        v6 = 0;
        do {
            sub_144e641a0(((void *)(this->f0x38_64 + v5)));
            v6 = v6 + 1;
            v5 = v5 + 16;
        } while (v6 < this->f0x4c_16);
    }
    return this;
}

void sub_140465c20(struct s_1409dfd80_0 *a1, void *a2, struct s_140788c00_1 *a3, struct s_140465c20_3 *a4)
{
    struct s_140788ba0_0 *v1;
    uint8_t v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (struct s_140788ba0_0 *)sub_144080d30(a3);
    *(uint64_u *)a2 = 0;
    if (v1 != NULL) {
        sub_1409dfd80(a1, a2, v1, a4);
        sub_140788ba0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 240);
    }
    v2 = a4->f0x78_8;
    if (((v2 == 2) | ((v2 & 0xfe) != 2)) == 0) {
        a4->f0x20_64 = (uint64_t)a3;
        a4->f0x8_8 = 1;
        a4->f0x79_8 = 1;
    }
    return;
}

void sub_140465cd0(struct s_140465cd0_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v5, v10, v13, v14, v15, v16, v18, v21;
    uint64_t v3, v8, v12, v20;
    bool v6, v19;
    uint8_t v7, v11;
    void *v9, *v17;

    for (;;) {
        v1 = *(uint32_u *)&g_147528c48;
        if (v1 == 0) goto continue_b16;
        v2 = *(uint32_u *)a2;
        v3 = *(uint64_u *)&g_147528c50;
        v4 = v1 - 1;
        v5 = v2 & 0xfffffff;
        v6 = v5 == 0xfffffff;
        v7 = v5 != 0xfffffff;
        v8 = (v6 ? 0xffffffff : v5) & v4;
        v9 = (void *)(v3 + v8 * 160);
        v10 = *(uint32_u *)v9 & 0xfffffff;
        v11 = v10 == 0xfffffff;
        if ((uint8_t)(v10 != 0xfffffff ? (uint32_t)((v5 == v10) & v7) : (uint32_t)v6) == 0) {
            for (;;) {
                if ((v11 & 1) != 0) {
                    if (*(uint32_u *)&g_147528c4c == v1 * 75 / 100) goto continue_b16;
                    *(uint32_u *)v9 = v2;
                    *(uint32_u *)&g_147528c4c = *(uint32_u *)&g_147528c4c + 1;
                    v12 = *(uint64_u *)&g_147528c50;
                    v13 = *(uint32_u *)&g_147528c48;
                    v14 = (uint32_t)(((uint64_t)v9 - v12) >> 5) * 0xcccccccd;
                    if (v13 == v14) {
                        v15 = v14;
                    } else {
                        v15 = v14;
                        for (;;) {
                            if ((~*(uint32_u *)(v12 + (uint64_t)v15 * 160) & 0xfffffff) != 0) break;
                            v16 = v15 + 1;
                            if (v13 == v16) {
                                v15 = v13;
                                break;
                            }
                            v15 = v16;
                        }
                    }
                    a1->f0x0_64 = v12;
                    a1->f0x8_32 = v13;
                    a1->f0xc_32 = v15;
                    a1->f0x10_8 = 1;
                    v17 = (void *)(v12 + (uint64_t)v15 * 160);
                    *(uint64_u *)(((char *)(v17)) + 152) = 0;
                    *(uint128_u *)(((char *)(v17)) + 16) = 0;
                    *(uint64_u *)(((char *)(v17)) + 32) = 0;
                    *(uint32_u *)(((char *)(v17)) + 144) = 0;
                    *(uint32_u *)(((char *)(v17)) + 147) = 0;
                    return;
                }
                v8 = ((uint32_t)(((uint64_t)v9 - v3 + 160) >> 5) * 0xcccccccd) & v4;
                v9 = (void *)(v3 + v8 * 160);
                v18 = *(uint32_u *)v9 & 0xfffffff;
                v19 = v18 == 0xfffffff;
                v11 = v19;
                if ((uint8_t)(v19 ? (uint32_t)v6 : (uint32_t)((v5 == v18) & v7)) != 0) break;
            }
        }
        if (v1 == (uint32_t)v8) {
            v20 = v1;
        } else {
            do {
                v20 = (uint32_t)v8;
                if ((~*(uint32_u *)(v3 + v20 * 160) & 0xfffffff) != 0) goto L_b14;
                v21 = (uint32_t)v8 + 1;
                v8 = v21;
            } while (v1 != v21);
            v20 = v1;
        }
    L_b14:
        a1->f0x0_64 = v3;
        a1->f0x8_32 = v1;
        a1->f0xc_32 = v20;
        a1->f0x10_8 = 0;
        break;
    continue_b16:
        sub_14089aed0(v1 << 1);
    }
    return;
}
