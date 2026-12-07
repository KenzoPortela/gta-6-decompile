#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140c5cb90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/system/system_14048dba0.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64b0.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"

void sub_140c5cb90(struct s_140c5cb90_0 *a1, struct s_140c5cb90_1 *a2)
{
    struct s_140c5cb90_32 *v1;
    uint8_t v2;
    struct s_140c5cb90_33 *v3;
    int32_t v4, v5, v8, v11, v12, v24;
    uint64_t v6, v9, v10, v14, v16, v19, v21;
    struct s_140c5cb90_34 *v7;
    void *v13, *v15, *v17, *v18, *v22;
    v256_t v20;
    struct s_140c5cb90_35 *v23;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    a1->f0x30_64 = (uint64_t)a2;
    v1 = (struct s_140c5cb90_32 *)sub_144db62b0(a2);
    v2 = v1->f0x83d_8;
    local_88 = v2;
    if (v2 != 0) {
        v3 = (struct s_140c5cb90_33 *)sub_14096f750(((struct s_140217560_33 *)(v1->f0x0_64)));
        local_70 = (uint64_t)a2;
        local_78 = (uint64_t)v1;
        local_68 = (uint64_t)v3;
        v4 = 0;
        do {
            v5 = (uint32_t)sub_1451ede30(v1, v4);
            if ((int32_t)v5 < 0) goto continue_b23;
            if (v5 >= v3->f0x18_16) goto continue_b23;
            v6 = (uint64_t)v5 << 5;
            v7 = (struct s_140c5cb90_34 *)sub_145305280(*(uint32_u *)(v3->f0x10_64 + v6));
            if (v7 == NULL) goto continue_b23;
            v8 = a1->f0x6c_32;
            local_60 = v6;
            local_80 = (uint64_t)v7;
            if (v8 != a1->f0x68_32) {
                v9 = v8;
                v10 = a1->f0x70_64;
            } else {
                local_84 = v5;
                v11 = (v8 < 2 ? 1 : v8 >> 1) + v8;
                v10 = sub_144d9c140(8, ((uint64_t)v11 << 5) + ((uint64_t)v11 << 7));
                v12 = a1->f0x6c_32;
                if (v12 != 0) {
                    v13 = (void *)a1->f0x70_64;
                    v14 = ((uint64_t)v12 << 5) + ((uint64_t)v12 << 7);
                    v15 = ((char *)(v13)) + 112;
                    v16 = 0;
                    do {
                        v17 = (void *)(v10 + v16);
                        if (v17 != NULL) {
                            ((struct class_1465c1168 *)((struct class_1465c1168 *)v17))->ctor();
                            *(ptr_u *)v17 = (void *)&g_1462f97e8;
                            v18 = ((char *)(v15)) + v16;
                            v19 = *(uint64_u *)(((char *)(v18)) - 59);
                            *(uint64_u *)(((char *)(v17)) + 48) = *(uint64_u *)(((char *)(v18)) - 64);
                            *(uint64_u *)(((char *)(v17)) + 53) = v19;
                            *(uint128_u *)(((char *)(v17)) + 64) = 0;
                            *(uint32_u *)(((char *)(v17)) + 80) = *(uint32_u *)(((char *)(v18)) - 32);
                            *(uint128_u *)(((char *)(v17)) + 88) = 0;
                            *(uint16_u *)(((char *)(v17)) + 104) = *(uint16_u *)(((char *)(v18)) - 8);
                            v20 = *(v256_u *)(((char *)(v18)) + 16);
                            *(v256_u *)(((char *)(v17)) + 112) = *(v256_u *)v18;
                            *(v256_u *)(((char *)(v17)) + 128) = v20;
                        }
                        v16 = v16 + 160;
                    } while (v14 != v16);
                    do {
                        VCALL(v13, 0)(v13, 0);
                        v13 = ((char *)(v13)) + 160;
                        v14 = v14 - 160;
                    } while (v14 != 0);
                }
                v21 = a1->f0x70_64;
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
                a1->f0x70_64 = v10;
                a1->f0x68_32 = v11;
                v9 = a1->f0x6c_32;
            }
            a1->f0x6c_32 = v9 + 1;
            v22 = (void *)((uint64_t)(uint32_t)v9 * 160 + v10);
            if (v10 != 0) {
                ((struct class_1462f97e8 *)((struct class_1462f97e8 *)v22))->ctor();
            }
            *(ptr_u *)(((char *)(v22)) + 48) = a2;
            *(uint32_u *)(((char *)(v22)) + 56) = v4;
            *(uint8_t *)(((char *)(v22)) + 120) = v4 == 0;
            if (__builtin_expect(!!(v5 >= v3->f0x18_16), 0)) {
                if ((v7->f0x31_8 & 8) == 0) goto continue_b23;
            } else {
                v23 = (struct s_140c5cb90_35 *)sub_1451edf00(*(uint32_u *)(v3->f0x10_64 + v6 + 4));
                if ((v7->f0x31_8 & 8) == 0 && (v23 == NULL || (v23->f0x1f_8 & 2) == 0)) goto continue_b23;
            }
            *(uint8_t *)(((char *)(v22)) + 121) = 1;
        continue_b23:
            v24 = v4 + 1;
            v4 = v24;
        } while (v4 != v2);
        a2 = (struct s_140c5cb90_1 *)a1->f0x30_64;
    }
    a1->f0x97_8 = (uint8_t)sub_144fc64b0(*(uint32_u *)(a2->f0x20_64 + 92));
    return;
}

struct class_1462f97e8 *class_1462f97e8::vf0(uint32_t a2)
{
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}

struct class_1462f97e8 *class_1462f97e8::ctor()
{
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->f0x28_32 = 0;
    this->vt = ((struct class_1462f97e8_vtbl *)((void *)&g_1462f97e8));
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    this->f0x3c_8 = 0;
    this->f0x70_64 = 0x3fffff00000000;
    this->f0x50_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 64) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 88) = 0;
    this->f0x68_16 = 0;
    this->f0x78_16 = 0;
    this->f0x80_64 = 0;
    this->f0x88_64 = *(uint64_u *)&g_14aaeb6ec;
    this->f0x90_32 = *(uint32_u *)&g_14aaeb6f4;
    this->f0x98_64 = 0;
    return this;
}
