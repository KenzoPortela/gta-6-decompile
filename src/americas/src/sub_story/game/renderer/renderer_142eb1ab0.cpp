#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142eb1ab0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_14015aa60.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0b770.h"
#include "americas/src/sub_story/game/physics/physics_140bfd4b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/scene/scene_141011b90.h"
#include "americas/src/sub_story/game/audio/audio_1411cf530.h"
#include "americas/src/sub_story/game/audio/audio_1411cf9d0.h"
#include "americas/src/sub_story/game/peds/peds_1419bb210.h"
#include "americas/src/sub_story/game/stats/stats_141a383f0.h"
#include "americas/src/sub_story/game/network/network_141a38410.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3d800.h"
#include "americas/src/sub_story/game/network/network_141c80570.h"
#include "americas/src/sub_story/game/stats/stats_141cb33c0.h"
#include "americas/src/sub_story/game/vfx/vfx_142513000.h"
#include "americas/src/sub_story/game/vfx/vfx_142524250.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb0990.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb4fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"
#include "americas/src/sub_story/game/streaming/streaming_145849310.h"

void sub_142eb1ab0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_147ed1578;
    *(uint32_u *)&g_147ed1574 = 0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147ed1570 = 0;
    *(uint64_u *)&g_147ed1578 = 0;
    return;
}

void sub_142eb1af0(void)
{
    struct class_1463970f0 *v1;
    uint64_t v2, v5;
    void *v3, *v4;

    v1 = (struct class_1463970f0 *)&g_1498f7f30;
    v2 = 0xfffffffffffff9c0;
    do {
        v3 = ((char *)((void *)v1)) - 32;
        *(ptr_u *)v3 = (void *)&g_1463970e0;
        v1->vt = ((struct class_1463970f0_vtbl *)((void *)&g_1463970f0));
        ((struct class_1463970e0 *)((struct class_1463970e0 *)v3))->vf1();
        v1->vt = ((struct class_1463970f0_vtbl *)((void *)&g_14671a150));
        sub_14015b560(((struct class_1461f7b20 *)(v1)));
        *(ptr_u *)v3 = (void *)&g_146397170;
        if (*(uint32_u *)(((char *)((void *)v1)) - 24) != 0) {
            ((struct class_146397170 *)((struct class_146397170 *)v3))->vf1();
        }
        *(uint32_u *)(((char *)((void *)v1)) - 12) = 0;
        v4 = ((char *)((void *)v1)) - 8;
        v5 = *(uint64_u *)v4;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        *(uint32_u *)(((char *)((void *)v1)) - 16) = 0;
        *(uint64_u *)v4 = 0;
        v1 = ((struct class_1463970f0 *)(((char *)((void *)v1)) - 80));
        v2 = v2 + 80;
    } while (v2 != 0);
    return;
}

void sub_142eb1ba0(void)
{
    uint64_t v1, v2;

    *(ptr_u *)&g_1498f7f80 = (void *)&g_146397170;
    if (*(uint32_u *)&g_1498f7f88 != 0) {
        ((struct class_146397170 *)((struct class_146397170 *)&g_1498f7f80))->vf1();
    }
    *(uint32_u *)&g_1498f7f94 = 0;
    v1 = *(uint64_u *)&g_1498f7f98;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1498f7f90 = 0;
    *(uint64_u *)&g_1498f7f98 = 0;
    *(ptr_u *)&g_1498f7f60 = (void *)&g_146397170;
    if (*(uint32_u *)&g_1498f7f68 != 0) {
        ((struct class_146397170 *)((struct class_146397170 *)&g_1498f7f60))->vf1();
    }
    *(uint32_u *)&g_1498f7f74 = 0;
    v2 = *(uint64_u *)&g_1498f7f78;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_1498f7f70 = 0;
    *(uint64_u *)&g_1498f7f78 = 0;
    return;
}

void sub_142eb1c50(void)
{
    struct s_142eb1c50_32 *v1;
    uint32_t v2, v6;
    uint64_t v3, v4, v7, v8, v11;
    void *v5, *v9, *v10;

    v1 = ((struct s_142eb1c50_32 *)(*(ptr_u *)&g_147ed16c8));
    v2 = *(uint32_u *)&g_147ed16c4;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 104 + (uint64_t)v1;
        do {
            v1->f0x44_32 = 0;
            v4 = v1->f0x48_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            v1->f0x40_32 = 0;
            v1->f0x48_64 = 0;
            v5 = (void *)v1->f0x38_64;
            v6 = v1->f0x34_32;
            if (v6 != 0) {
                v7 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 5);
                v8 = 0;
                do {
                    v9 = ((char *)(v5)) + v8;
                    *(uint32_u *)(((char *)(v9)) + 20) = 0;
                    v10 = ((char *)(v9)) + 24;
                    v11 = *(uint64_u *)v10;
                    if (v11 != 0) {
                        sub_144d9c130(v11);
                    }
                    *(uint32_u *)(((char *)(v9)) + 16) = 0;
                    *(uint64_u *)v10 = 0;
                    v8 = v8 + 40;
                } while (v7 != v8);
                v5 = (void *)v1->f0x38_64;
            }
            v1->f0x34_32 = 0;
            if (v5 != NULL) {
                sub_144d9c130(((uint64_t)(v5)));
            }
            v1->f0x30_32 = 0;
            v1->f0x38_64 = 0;
            sub_140d95680(((struct s_140d95680_0 *)(((char *)((void *)v1)) + 8)));
            v1 = ((struct s_142eb1c50_32 *)(((char *)((void *)v1)) + 104));
        } while ((uint64_t)v1 != v3);
        v1 = ((struct s_142eb1c50_32 *)(*(ptr_u *)&g_147ed16c8));
    }
    *(uint32_u *)&g_147ed16c4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147ed16c0 = 0;
    *(uint64_u *)&g_147ed16c8 = 0;
    return;
}

void sub_142eb1d70(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_147ed16e8 != 0) {
        v1 = *(uint64_u *)&g_147ed16d8;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

int32_t sub_142eb1d90(void)
{
    return CloseHandle(((void *)(*(uint64_u *)&g_147ed18c0)));
}

void sub_142eb1da0(void)
{
    uint64_t v1, v3, v4, v5;
    uint16_t v2;

    sub_140cb9ac0(((struct s_140005570_0 *)(&g_14aa552b8)));
    v1 = *(uint64_u *)&g_14aa552c0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14aa552c0 = 0;
    v2 = *(uint16_u *)&g_14aa552b2;
    if (v2 == 0) {
        return;
    }
    v3 = *(uint64_u *)&g_14aa552a8;
    v4 = (uint64_t)((uint32_t)v2 << 3) * 3;
    v5 = 0;
    do {
        sub_1411cf9d0(((struct s_1411cf890_32 *)(v3 + v5)));
        v5 = v5 + 24;
    } while (v4 != v5);
    if (v3 != 0) {
        sub_144d9c130(v3); return;
    }
    return;
}

uint64_t sub_142eb1e20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d30fc8));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d30fc8)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142eb4fc0)), ((uint64_t)(sub_142eb5000)), ((uint64_t)(sub_142513800)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145849310());
    }
    return (uint64_t)v1;
}

void sub_142eb1e80(void)
{
    void *v1, *v4, *v6, *v7, *v8, *v9, *v11;
    uint32_t v2, v12;
    uint64_t v3, v5, v13;
    struct s_144fa9920_0 *v10;

    v1 = *(ptr_u *)&g_147ed55b8;
    v2 = *(uint32_u *)&g_147ed55b0;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 400 + (uint64_t)v1;
        do {
            v4 = ((char *)(v1)) + 16;
            v5 = 0;
            do {
                v6 = ((char *)(v1)) + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b7;
                *(uint8_t *)v6 = 128;
                v7 = ((char *)(v4)) + v5 * 24;
                v8 = ((char *)(v7)) + 8;
                v9 = ((char *)(v7)) + 16;
                v10 = ((struct s_1408fa190_0 *)(*(ptr_u *)v9));
                v11 = ((char *)(v7)) + 12;
                v12 = *(uint32_u *)v11;
                if (__builtin_expect(!!(v12 != 0), 0)) {
                    v13 = (uint64_t)v12 * 216;
                    do {
                        sub_144fa98f0(v10);
                        v10 = ((struct s_1408fa190_0 *)(((char *)((void *)v10)) + 216));
                        v13 = v13 - 216;
                    } while (v13 != 0);
                    v10 = ((struct s_1408fa190_0 *)(*(ptr_u *)v9));
                }
                *(uint32_u *)v11 = 0;
                if (__builtin_expect(!!(v10 != NULL), 0)) {
                    sub_144d9c130(((uint64_t)(v10)));
                }
                *(uint32_u *)v8 = 0;
                *(uint64_u *)v9 = 0;
            continue_b7:
                v5 = v5 + 1;
            } while (v5 != 16);
            v1 = ((char *)(v1)) + 400;
        } while ((uint64_t)v1 != v3);
        v1 = *(ptr_u *)&g_147ed55b8;
    }
    *(uint32_u *)&g_147ed55b4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147ed55b0 = 0;
    *(uint64_u *)&g_147ed55b8 = 0;
    return;
}

void sub_142eb1f90(void)
{
    void *v1, *v4, *v6, *v7, *v8, *v9, *v11;
    uint32_t v2, v12;
    uint64_t v3, v5, v13;
    struct s_144fa9920_0 *v10;

    v1 = *(ptr_u *)&g_147ed55c8;
    v2 = *(uint32_u *)&g_147ed55c0;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 400 + (uint64_t)v1;
        do {
            v4 = ((char *)(v1)) + 16;
            v5 = 0;
            do {
                v6 = ((char *)(v1)) + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b7;
                *(uint8_t *)v6 = 128;
                v7 = ((char *)(v4)) + v5 * 24;
                v8 = ((char *)(v7)) + 8;
                v9 = ((char *)(v7)) + 16;
                v10 = ((struct s_1408fa190_0 *)(*(ptr_u *)v9));
                v11 = ((char *)(v7)) + 12;
                v12 = *(uint32_u *)v11;
                if (__builtin_expect(!!(v12 != 0), 0)) {
                    v13 = (uint64_t)v12 * 216;
                    do {
                        sub_144fa98f0(v10);
                        v10 = ((struct s_1408fa190_0 *)(((char *)((void *)v10)) + 216));
                        v13 = v13 - 216;
                    } while (v13 != 0);
                    v10 = ((struct s_1408fa190_0 *)(*(ptr_u *)v9));
                }
                *(uint32_u *)v11 = 0;
                if (__builtin_expect(!!(v10 != NULL), 0)) {
                    sub_144d9c130(((uint64_t)(v10)));
                }
                *(uint32_u *)v8 = 0;
                *(uint64_u *)v9 = 0;
            continue_b7:
                v5 = v5 + 1;
            } while (v5 != 16);
            v1 = ((char *)(v1)) + 400;
        } while ((uint64_t)v1 != v3);
        v1 = *(ptr_u *)&g_147ed55c8;
    }
    *(uint32_u *)&g_147ed55c4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147ed55c0 = 0;
    *(uint64_u *)&g_147ed55c8 = 0;
    return;
}

void sub_142eb20a0(void)
{
    uint64_t v1;

    sub_141cb33c0(((struct s_140003fc0_0 *)(&g_147ed5600)));
    v1 = *(uint64_u *)&g_147ed5608;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147ed5608 = 0;
    return;
}
