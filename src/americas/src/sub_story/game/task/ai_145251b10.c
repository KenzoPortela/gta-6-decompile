#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145251b10.h"
#include "americas/src/sub_story/game/renderer/renderer_140034cb0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/task/ai_140140e40.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa170.h"
#include "americas/src/sub_story/game/text/text_1403dfea0.h"
#include "americas/src/sub_story/game/text/text_1403dfee0.h"
#include "americas/src/sub_story/game/audio/audio_1403e0020.h"
#include "americas/src/sub_story/game/audio/audio_1403e02b0.h"
#include "americas/src/sub_story/game/audio/audio_1403e0310.h"
#include "americas/src/sub_story/game/audio/audio_1403e0370.h"
#include "americas/src/sub_story/game/audio/audio_1403e0520.h"
#include "americas/src/sub_story/game/scene/scene_140a79920.h"
#include "americas/src/sub_story/game/system/system_14428ba90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/scene/scene_144fc3c00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/scene/scene_145054ec0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_145251b10(struct class_14633bd40 *a1)
{
    uint32_t v1, v10, v12, v22, v30;
    void *v2, *v4, *v6, *v7, *v9, *v11, *v13, *v14, *v18, *v21, *v29, *v31, *v33;
    uint64_t v3, v5, v8, v15, v17, v20, v24, v25, v26, v27, v28, v32;
    struct s_145252030_0 *v16;
    struct s_1403e0520_0 *v19;
    struct s_145054ec0_0 *v23;
    uint32_t local_44;

    v1 = a1->f0x64_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x68_64;
        v3 = (uint64_t)v1 * 56;
        v4 = v2 + 36;
        v5 = 0;
        do {
            v6 = v2 + v5;
            v7 = v6 + 40;
            if ((*(uint8_t *)v7 & 0x10) == 0) {
                v8 = *(uint32_u *)(v6 + 48);
            } else {
                v8 = 0xffffffff;
            }
            sub_1403aa180(v8);
            *(uint8_t *)v7 = *(uint8_t *)v7 & 0xef;
            *(uint64_u *)(v6 + 48) = 0xffffffffff;
            v9 = v6 + 32;
            v10 = atomic_xchg32((uint64_t)v9, 0xffffffff);
            if (v10 != -1) {
                sub_1403dfea0(v10, 0);
                sub_1403e0020(v10);
            }
            v11 = v4 + v5;
            sub_144f16940(v11, &local_44);
            if ((~local_44 & 0xfffffff) != 0) {
                sub_144fefc30(v11);
            }
            v5 = v5 + 56;
        } while (v3 != v5);
    }
    sub_145251e70(a1, 1, 0);
    a1->f0x1d0_64 = 0;
    v12 = a1->f0x180_32;
    if (v12 != 0) {
        v13 = *(ptr_u *)&g_14ab83ec0;
        v14 = v13 + v12;
        VCALL(v14, 2)(v14, v13);
        a1->f0x180_32 = 0;
    }
    v15 = a1->f0xf8_64;
    if (v15 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 48);
    }
    v16 = (struct s_145252030_0 *)a1->f0xf0_64;
    if (v16 != NULL) {
        sub_145252030(v16);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 40);
    }
    v17 = a1->f0xe8_64;
    if (v17 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 64);
    }
    v18 = (void *)a1->f0xe0_64;
    if (v18 != NULL) {
        VCALL(v18, 0)(v18, 1);
    }
    v19 = (struct s_1403e0520_0 *)a1->f0xd8_64;
    if (v19 != NULL) {
        sub_1403e0520(v19);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 160);
    }
    a1->f0xc4_32 = 0;
    v20 = a1->f0xc8_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    a1->f0xc0_32 = 0;
    a1->f0xc8_64 = 0;
    v21 = (void *)a1->f0xb8_64;
    v22 = a1->f0xb4_32;
    if (v22 != 0) {
        v23 = v21 + 8;
        v24 = ((uint64_t)v22 << 3) + ((uint64_t)v22 << 4);
        do {
            sub_145054ec0(v23);
            v23 = (void *)v23 + 24;
            v24 = v24 - 24;
        } while (v24 != 0);
        v21 = (void *)a1->f0xb8_64;
    }
    a1->f0xb4_32 = 0;
    if (v21 != NULL) {
        sub_144d9c130(v21);
    }
    a1->f0xb0_32 = 0;
    a1->f0xb8_64 = 0;
    sub_1403dfee0((void *)a1 + 160);
    v25 = a1->f0xa8_64;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    a1->f0xa8_64 = 0;
    sub_1403dfee0((void *)a1 + 144);
    v26 = a1->f0x98_64;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    a1->f0x98_64 = 0;
    sub_1403dfee0((void *)a1 + 128);
    v27 = a1->f0x88_64;
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    a1->f0x88_64 = 0;
    a1->f0x74_32 = 0;
    v28 = a1->f0x78_64;
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    a1->f0x70_32 = 0;
    a1->f0x78_64 = 0;
    v29 = (void *)a1->f0x68_64;
    v30 = a1->f0x64_32;
    if (v30 != 0) {
        v31 = v29 + 36;
        v32 = (uint64_t)v30 * 56;
        do {
            sub_144fefc30(v31);
            v33 = *(ptr_u *)(v31 - 28);
            if (v33 != NULL) {
                VCALL(v33, 2)(v33);
            }
            v31 = v31 + 56;
            v32 = v32 - 56;
        } while (v32 != 0);
        v29 = (void *)a1->f0x68_64;
    }
    a1->f0x64_32 = 0;
    if (v29 != NULL) {
        sub_144d9c130(v29);
    }
    a1->f0x60_32 = 0;
    a1->f0x68_64 = 0;
    return;
}

void sub_145251e70(struct class_14633bd40 *a1, uint8_t a2, struct s_140a79920_2 *a3)
{
    uint64_t rbx;
    uint32_t v1, v5;
    void *v2;
    struct s_145251e70_32 *v3;
    uint64_t v4, v6, v7;
    uint16_t v8;
    uint8_t local_3c68[44];
    uint32_t local_3c3c;
    uint64_t local_38;

    local_38 = rbx;
    __chkstk();
    v1 = atomic_xchg32((uint64_t)&a1->f0xd0_32, 0xffffffff);
    v2 = *(ptr_u *)&g_14ab83db8;
    local_3c3c = v1;
    v3 = (struct s_145251e70_32 *)sub_145251fc0(v2, a1->f0xd4_32, &local_3c3c);
    if (v3 == NULL) {
        return;
    }
    if (a2 != 0) {
        for (;;) {
            sub_1403e0310(v3, 1);
            v3 = (struct s_145251e70_32 *)sub_145251fc0(*(uint64_u *)&g_14ab83db8, a1->f0xd4_32, &local_3c3c);
            if (v3 == NULL) {
                return;
            }
        }
    }
    v4 = (uint64_t)&local_38;
    v5 = 0;
    do {
        if ((uint8_t)sub_145252000(v3) == 0) goto continue_b7;
        v6 = (*(uint32_u *)(g_14633bcb0 + ((uint64_t)v3->f0x2_8 << 2)) + 7) & 0xfffffff8;
        if (v4 >= (uint64_t)local_3c68 + v6 + 48) {
            v4 = v4 - v6;
            sub_1403e0370(v4, v3);
            v5 = v5 + 1;
        }
    continue_b7:
        sub_1403e0310(v3, 1);
        v3 = (struct s_145251e70_32 *)sub_145251fc0(*(uint64_u *)&g_14ab83db8, a1->f0xd4_32, &local_3c3c);
    } while (v3 != NULL);
    if ((uint16_t)v5 != 0) {
        for (;;) {
            sub_140a79920(a1, v4, a3);
            v7 = ((*(uint32_u *)(g_14633bcb0 + ((uint64_t)*(uint8_t *)(v4 + 2) << 2)) + 7) & 0xfffffff8) + v4;
            sub_1403e0310(v4, 0);
            v8 = (uint16_t)v5 - 1;
            if ((uint16_t)v5 == 1) break;
            v4 = v7;
            v5 = v8;
        }
    }
    return;
}

void *sub_145251fc0(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t local_c;

    local_c = *(uint32_u *)a3;
    v1 = sub_1403e02b0(a1, (uint32_t)a2, &local_c);
    if (v1 != 0) {
        *(uint32_u *)a3 = *(uint32_u *)v1;
        if (*(uint32_u *)a3 != 0x7f7f7f7f) {
            return (void *)(v1 + 4);
        }
    }
    *(uint32_u *)a3 = 0xffffffff;
    return NULL;
}

int8_t sub_145252000(struct s_145252000_0 *a1)
{
    uint8_t v1;
    uint16_t v2;
    uint64_t v3;

    if (a1->f0x2_8 > 30) {
        v1 = 0;
    } else {
        v2 = a1->f0x0_16;
        v3 = sub_144fc3c20(a1);
        v1 = v2 == (uint16_t)v3;
    }
    return v1;
}

void sub_145252030(struct s_145252030_0 *a1)
{
    struct s_145054ec0_0 *v1;
    uint64_t v2;
    void *v3, *v5;
    uint32_t v4, v6, v7;

    v1 = (struct s_145054ec0_0 *)a1->f0x20_64;
    if (v1 != NULL) {
        sub_145054ec0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
    }
    a1->f0x14_32 = 0;
    v2 = a1->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    v3 = (void *)a1->f0x8_64;
    v4 = a1->f0x4_32;
    v5 = v3;
    v6 = v4;
    while (v6 != 0) {
        if (*(uint32_u *)v5 != 0) {
            *(uint32_u *)v5 = 0;
            v7 = a1->f0x4_32 - 1;
            a1->f0x4_32 = v7;
            v6 = v7;
        }
        v5 = v5 + 20;
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
