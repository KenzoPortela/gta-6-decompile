#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431b6d80.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/scene/scene_140ec14f0.h"
#include "americas/src/sub_story/game/scene/scene_140ec24d0.h"
#include "americas/src/sub_story/game/task/ai_1410c9e20.h"
#include "americas/src/sub_story/game/streaming/streaming_14112e630.h"
#include "americas/src/sub_story/game/audio/audio_1411b5f20.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b4cb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b4d30.h"
#include "americas/src/sub_story/game/peds/peds_141622c90.h"
#include "americas/src/sub_story/game/scene/scene_142969ad0.h"
#include "americas/src/sub_story/game/camera/camera_14305c900.h"
#include "americas/src/sub_story/game/animation/animation_1431b7040.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/animation/animation_145bde4f0.h"

int32_t sub_1431b6d80(uint32_t a1)
{
    uint64_t v1, v3, v4;
    uint32_t v2;
    uint8_t local_e8[48];
    uint8_t local_b8[149];

    *(uint64_u *)local_e8 = 8;
    *(uint64_u *)&local_e8[40] = 8;
    *(uint32_u *)&local_b8[128] = 3;
    *(uint8_t *)&local_b8[132] = 0;
    *(uint64_u *)&local_b8[136] = 1;
    *(uint8_t *)&local_b8[148] = 0;
    sub_1413b4cb0(((struct s_1413b4cd0_0 *)(local_e8)));
    sub_1431b6e40(((struct s_1410c9fd0_34 *)(local_e8)), a1);
    sub_14112e630(((struct s_140683690_44 *)(local_e8)));
    v1 = sub_141622c90(((struct s_14003dfb0_32 *)(local_e8)));
    sub_1413b4d00(((struct s_1413b4d00_0 *)(local_e8)));
    *(uint64_u *)&local_b8[136] = 1;
    sub_1413b4d30(((struct s_1413b4d30_0 *)(local_e8)));
    v2 = *(uint32_u *)&local_e8[44];
    if (v2 != 0) {
        v3 = (uint64_t)local_b8;
        v4 = (uint64_t)v2 << 4;
        do {
            sub_144d9c180(((struct s_140003c80_0 *)(v3)));
            v3 = v3 + 16;
            v4 = v4 - 16;
        } while (v4 != 0);
    }
    return v1;
}

void sub_1431b6e40(struct s_1431b6e40_0 *a1, uint32_t a2)
{
    struct class_1466d09d0 *v1;
    struct class_14633d7c0 *v2;
    struct s_1431b6e40_33 *v3;
    uint32_t v4, v5, v8;
    struct s_1431b6e40_32 *v6;
    struct s_140ec24d0_0 *v7;
    uint64_t local_60;
    uint8_t local_58[16];
    uint8_t local_48[32];

    if (a1->f0xbc_32 == a1->f0xb8_32) {
        return;
    }
    if ((uint8_t)sub_1431b7000(a1, a2) != 0) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_14abcdc80 == 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
        if (*(uint8_t *)&g_14abcdc80 == 0) {
            v1 = (struct class_1466d09d0 *)sub_144f97130(80);
            if (__builtin_expect(!!(v1 != NULL), 0)) {
                ((struct class_1466d09d0 *)(v1))->ctor();
                v2 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v2 != NULL) {
                    v2->f0x8_64 = 0x100000001;
                    v2->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v2->f0x10_64 = (uint64_t)v1;
                }
            } else {
                v2 = NULL;
            }
            v3 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
            if (v3 != NULL) {
                v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
                if (v4 == 1) {
                    VCALL(v3, 1)(v3);
                    v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
                    if (v5 == 1) {
                        VCALL(v3, 2)(v3);
                    }
                }
            }
            *(ptr_u *)&g_14abcdca8 = v1;
            *(ptr_u *)&g_14abcdcb0 = v2;
            *(uint8_t *)&g_14abcdc80 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
    }
    v6 = ((struct s_1411b5f20_35 *)(*(ptr_u *)&g_14abcdca8));
    local_60 = (uint64_t)a1;
    v7 = (struct s_140ec24d0_0 *)v6->f0x8_64;
    *(ptr_u *)local_48 = &local_60;
    *(ptr_u *)&local_48[8] = (void *)sub_1431b7040;
    *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    sub_140ec24d0(v7, ((struct s_140ec24d0_1 *)(local_58)), a2, ((struct s_140007b80_0 *)(local_48)), 0);
    v8 = a1->f0xbc_32;
    a1->f0xbc_32 = v8 + 1;
    *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v8 << 2) + 192) = a2;
    return;
}

void sub_1431b6fa0(struct s_1431b6fa0_0 *a1)
{
    void *v1, *v4;
    uint64_t v2;
    uint32_t v3;

    if (a1->f0x4_32 != 0) {
        v1 = ((char *)((void *)a1)) + 48;
        v2 = 0;
        do {
            v3 = a1->f0x2c_32;
            v4 = ((char *)(v1)) + ((uint64_t)v3 << 4);
            a1->f0x2c_32 = v3 + 1;
            sub_1452f06f0(((struct s_140003c80_0 *)(v4)));
            sub_14296ab60(((struct s_140003c80_0 *)(v4)), *(uint32_u *)(((char *)((void *)a1)) + (v2 << 2) + 8), a1->f0xb0_32);
            v2 = v2 + 1;
        } while (v2 < a1->f0x4_32);
    }
    return;
}

uint64_t sub_1431b7000(struct s_1431b7000_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = a1->f0xbc_32;
    v2 = ((char *)((void *)a1)) + 192;
    v3 = (uint64_t)v1 << 2;
    v4 = ((char *)((void *)a1)) + v3 + 192;
    if (v1 == 0) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v2 != v4);
    }
    do {
        if (*(uint32_u *)v2 == a2) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v2 != v4);
        }
        v2 = ((char *)(v2)) + 4;
        v3 = v3 - 4;
    } while (v3 != 0);
    v2 = v4;
    return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v2 != v4);
}
