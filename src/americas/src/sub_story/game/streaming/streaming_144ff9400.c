#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144ff9400.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/task/ai_1406ab7d0.h"
#include "americas/src/sub_story/game/task/ai_1406ab800.h"
#include "americas/src/sub_story/game/audio/audio_14135a3b0.h"
#include "americas/src/sub_story/game/streaming/streaming_144074740.h"
#include "americas/src/sub_story/game/streaming/streaming_145370c30.h"

void sub_144ff9400(struct class_1465a06b0 *a1, void *a2, void *a3)
{
    uint8_t v1;
    int32_t v2, v4;
    struct s_144ff9400_32 *v3;
    uint64_t v5;
    void *v6;
    uint32_t v7;

    for (;;) {
        v1 = *(uint8_t *)a2;
        if (v1 < 115) {
            if (v1 == 0) {
                return;
            }
            if (v1 == 83) {
                sub_145370c30(a1, 0, 0xffffffff);
                a2 = a2 + 1;
                continue;
            }
        } else {
            if (v1 == 115) {
                sub_144ff9500(a1);
                a2 = a2 + 1;
                continue;
            }
            if (v1 == 119) {
                sub_144ff94f0(a1, a3);
                a2 = a2 + 1;
                continue;
            }
        }
        v2 = a1->f0x490_32;
        if (v2 < 1) {
            v3 = (struct s_144ff9400_32 *)a1->f0x8_64;
            v4 = v3->f0x20_32;
            if (v4 >= (int32_t)v3->f0x24_32) {
                v5 = sub_1406ab7d0(v3);
            } else {
                v6 = (void *)v3->f0x10_64;
                v3->f0x20_32 = v4 + 1;
                v5 = *(uint8_t *)(v6 + v4);
            }
            if (a1->f0x52c_32 != 0) {
                v5 = sub_144074740(a1, (uint8_t)v5);
            }
            if ((uint32_t)v5 == 13) {
                a1->f0x528_32 = a1->f0x528_32 + 1;
                v5 = 13;
            }
        } else {
            v7 = v2 - 1;
            v5 = *(uint8_t *)((void *)a1 + v7 + 144);
            a1->f0x490_32 = v7;
        }
        if ((uint8_t)v5 != v1) {
            a1->f0x536_8 = 1;
        }
        a2 = a2 + 1;
    }
}

int32_t sub_144ff94f0(struct class_1465a06b0 *a1, void *a2)
{
    return sub_144ff95b0(a1, a2);
}

void sub_144ff9500(struct class_1465a06b0 *a1)
{
    int32_t v1, v3, v7;
    struct s_144ff9500_32 *v2;
    uint64_t v4;
    void *v5;
    uint32_t v6;

    for (;;) {
        v1 = a1->f0x490_32;
        if (v1 < 1) {
            v2 = (struct s_144ff9500_32 *)a1->f0x8_64;
            v3 = v2->f0x20_32;
            if (v3 >= (int32_t)v2->f0x24_32) {
                v4 = sub_1406ab7d0(v2);
            } else {
                v5 = (void *)v2->f0x10_64;
                v2->f0x20_32 = v3 + 1;
                v4 = *(uint8_t *)(v5 + v3);
            }
            if (a1->f0x52c_32 != 0) {
                v4 = sub_144074740(a1, (uint8_t)v4);
            }
            if ((uint32_t)v4 == 13) {
                a1->f0x528_32 = a1->f0x528_32 + 1;
                v4 = 13;
            }
        } else {
            v6 = v1 - 1;
            v4 = *(uint8_t *)((void *)a1 + v6 + 144);
            a1->f0x490_32 = v6;
        }
        if ((*(uint8_t *)(g_1465a05b0 + (uint8_t)v4) & 2) == 0) {
            v7 = a1->f0x490_32;
            a1->f0x490_32 = v7 + 1;
            *(uint8_t *)((void *)a1 + v7 + 144) = v4;
            return;
        }
    }
}

int32_t sub_144ff95b0(struct class_1465a06b0 *a1, void *a2)
{
    int32_t v1, v3, v9, v12, v14;
    struct s_144ff95b0_32 *v2, *v11;
    uint64_t v4, v7, v8;
    void *v5, *v13;
    uint32_t v6, v10;

    v1 = a1->f0x490_32;
    if (v1 < 1) {
        v2 = (struct s_144ff95b0_32 *)a1->f0x8_64;
        v3 = v2->f0x20_32;
        if (v3 >= (int32_t)v2->f0x24_32) {
            v4 = sub_1406ab7d0(v2);
        } else {
            v5 = (void *)v2->f0x10_64;
            v2->f0x20_32 = v3 + 1;
            v4 = *(uint8_t *)(v5 + v3);
        }
        if (a1->f0x52c_32 != 0) {
            v4 = sub_144074740(a1, (uint8_t)v4);
        }
        if ((uint32_t)v4 == 13) {
            a1->f0x528_32 = a1->f0x528_32 + 1;
            v4 = 13;
        }
    } else {
        v6 = v1 - 1;
        v4 = *(uint8_t *)((void *)a1 + v6 + 144);
        a1->f0x490_32 = v6;
    }
    if ((*(uint8_t *)(g_1465a05b0 + (uint8_t)v4) & 1) == 0) {
        v7 = 0;
    } else {
        v8 = 0;
        for (;;) {
            *(uint8_t *)(a2 + v8) = v4;
            v9 = a1->f0x490_32;
            if (v9 > 0) {
                v10 = v9 - 1;
                v4 = *(uint8_t *)((void *)a1 + v10 + 144);
                a1->f0x490_32 = v10;
            } else {
                v11 = (struct s_144ff95b0_32 *)a1->f0x8_64;
                v12 = v11->f0x20_32;
                if (v12 >= (int32_t)v11->f0x24_32) {
                    v4 = sub_1406ab7d0(v11);
                } else {
                    v13 = (void *)v11->f0x10_64;
                    v11->f0x20_32 = v12 + 1;
                    v4 = *(uint8_t *)(v13 + v12);
                }
                if (a1->f0x52c_32 != 0) {
                    v4 = sub_144074740(a1, (uint8_t)v4);
                }
                if ((uint32_t)v4 == 13) {
                    a1->f0x528_32 = a1->f0x528_32 + 1;
                    v4 = 13;
                }
            }
            v7 = v8 + 1;
            if ((*(uint8_t *)(g_1465a05b0 + (uint8_t)v4) & 1) == 0 || v8 >= 126) {
                break;
            } else {
                v8 = v7;
            }
        }
    }
    *(uint8_t *)(a2 + (uint32_t)v7) = 0;
    if ((int32_t)v4 >= 0) {
        v14 = a1->f0x490_32;
        a1->f0x490_32 = v14 + 1;
        *(uint8_t *)((void *)a1 + v14 + 144) = v4;
    }
    return v7;
}
