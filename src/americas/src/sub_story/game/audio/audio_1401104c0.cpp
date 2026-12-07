#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1401104c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140048f30.h"
#include "americas/src/sub_story/game/audio/audio_14010feb0.h"
#include "americas/src/sub_story/game/audio/audio_1401107c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144ee79d0.h"
#include "americas/src/sub_story/game/peds/peds_144f12bf0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/audio/audio_144fffa40.h"

int32_t sub_1401104c0(struct s_1401104c0_0 *a1)
{
    uint32_t v1, v5, v6, v10, v16, v20;
    struct s_1401104c0_33 *v2;
    uint64_t v3, v7, v8, v11, v12;
    struct s_1401104c0_34 *v4;
    struct s_1401104c0_35 *v9, *v13;
    void *v14, *v15, *v17, *v19;
    uint8_t v18;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint8_t local_44[4];

    if (a1->f0xc0_64 == 0) {
        v1 = 0;
    } else {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149ab3cf8)));
        v2 = (struct s_1401104c0_33 *)a1->f0x8_64;
        v3 = *(uint64_u *)(a1->f0xc0_64 + 160);
        v2->f0x30_64 = v3;
        if (v3 == 0) {
            v1 = 0;
        } else {
            sub_1401107c0(((struct s_1401107c0_0 *)(((char *)((void *)v2)) + 48)));
            v4 = (struct s_1401104c0_34 *)v2->f0x30_64;
            if (v4 == NULL) {
                v1 = 0;
            } else {
                v5 = v4->f0x0_32;
                if ((uint8_t)sub_144ee8680(v5) == 0) {
                    v1 = 0;
                } else {
                    v6 = (uint32_t)sub_140110770(v5, v4->f0xc_32);
                    v2->f0x58_32 = v6;
                    v2->f0x5c_32 = v6;
                    v7 = sub_140110790(v4, ((void *)(v2->f0x40_64)));
                    v8 = sub_144f13310(((struct s_1401107c0_0 *)(((char *)((void *)v2)) + 48)), (uint32_t)v7, 72);
                    sub_144f13260(((struct s_1401107c0_0 *)(((char *)((void *)v2)) + 48)), (uint32_t)v7, (uint32_t)v8, &local_48, ((uint64_t)(&local_4c)), ((uint64_t)(&local_50)));
                    v2->f0x68_32 = v2->f0x24_32;
                    v9 = (struct s_1401104c0_35 *)VCALL(a1, 3)(a1, local_4c, local_50, local_48);
                    a1->f0xd0_64 = (uint64_t)v9;
                    if (v9->f0x8_32 > 32) {
                        v1 = 0;
                    } else {
                        v10 = v9->f0x4_32;
                        if (v10 <= a1->f0x858_32) {
                            v2->f0x68_32 = (v10 << 1) + v2->f0x58_32;
                            v11 = sub_144f13310(((struct s_1401107c0_0 *)(((char *)((void *)v2)) + 48)), (uint32_t)v7, 163);
                            sub_144f13260(((struct s_1401107c0_0 *)(((char *)((void *)v2)) + 48)), (uint32_t)v7, (uint32_t)v11, &local_48, ((uint64_t)(&local_4c)), ((uint64_t)(&local_50)));
                            a1->f0xd8_64 = VCALL(a1, 3)(a1, local_4c, local_50, local_48);
                            v12 = sub_144f13310(((struct s_1401107c0_0 *)(((char *)((void *)v2)) + 48)), (uint32_t)v7, 85);
                            sub_144f13260(((struct s_1401107c0_0 *)(((char *)((void *)v2)) + 48)), (uint32_t)v7, (uint32_t)v12, &local_48, ((uint64_t)(((char *)((void *)a1)) + 2132)), ((uint64_t)(local_44)));
                            v13 = (struct s_1401104c0_35 *)a1->f0xd0_64;
                            if (v13->f0x8_32 != 0) {
                                v14 = ((char *)((void *)a1)) + 224;
                                v15 = ((char *)((void *)v13)) + 26;
                                v16 = 0;
                                do {
                                    v17 = ((char *)(v14)) + ((int64_t)(int32_t)v16 << 5);
                                    *(uint8_t *)(((char *)(v17)) + 28) = *(uint8_t *)(((char *)(v15)) - 2);
                                    *(uint32_u *)v17 = *(uint32_u *)(((char *)(v15)) - 10);
                                    *(uint16_u *)(((char *)(v17)) + 8) = *(uint16_u *)(((char *)(v15)) - 4);
                                    *(uint16_u *)(((char *)(v17)) + 10) = *(uint16_u *)(((char *)(v15)) - 6);
                                    *(uint16_u *)(((char *)(v17)) + 22) = *(uint16_u *)v15;
                                    *(uint16_u *)(((char *)(v17)) + 26) = 0xcb58;
                                    v18 = *(uint8_t *)(((char *)(v15)) - 1);
                                    v19 = ((char *)(v17)) + 29;
                                    *(uint8_t *)v19 = v18;
                                    if ((v18 & 0xef) == 0) {
                                        *(uint8_t *)v19 = 1;
                                    }
                                    *(uint16_u *)(((char *)(v17)) + 24) = 0;
                                    *(uint16_u *)(((char *)(v17)) + 16) = 0;
                                    *(uint32_u *)(((char *)(v17)) + 12) = 0;
                                    *(uint32_u *)(((char *)(v17)) + 4) = 0xffffffff;
                                    v20 = v16 + 1;
                                    v15 = ((char *)(v15)) + 16;
                                    v16 = v20;
                                } while (v16 < v13->f0x8_32);
                            }
                            a1->f0xa8_32 = *(uint32_u *)(a1->f0xc0_64 + 4);
                            v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ab3cf8)));
                            return v1;
                        }
                        v1 = 0;
                    }
                }
            }
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ab3cf8)));
    }
    return v1;
}

uint64_t class_1465f45a0::vf3(uint32_t a2, uint64_t a3, uint32_t a4)
{
    struct s_140110730_32 *v1;
    uint64_t v2;

    v1 = (struct s_140110730_32 *)this->f0xc0_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = sub_144f13210(((struct s_144f13210_0 *)(this->f0x8_64)), this->f0xbd_8, v1->f0xa0_64, a2, a4);
    }
    return v2;
}

int32_t sub_140110770(uint32_t a1, uint32_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!((uint8_t)sub_144ee8680(a1) == 0), 0)) {
        v1 = bswap32(a2);
    } else {
        v1 = a2;
    }
    return v1;
}

int32_t sub_140110790(struct s_144f135d0_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_144fc21d0(((void *)(&g_14678d1bb)), 0);
    return sub_144fffb00(a1, a2, (uint32_t)v1);
}
