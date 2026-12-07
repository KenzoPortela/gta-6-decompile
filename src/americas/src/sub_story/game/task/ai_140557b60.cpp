#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/network/network_140305ad0.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/network/network_14068a4d0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/renderer/renderer_1418b4060.h"
#include "americas/src/sub_story/game/renderer/renderer_141f9de20.h"
#include "americas/src/sub_story/game/peds/peds_14206a330.h"
#include "americas/src/sub_story/game/network/network_142718fd0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f97bf0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

int8_t sub_140557b60(struct s_140557b60_0 *a1)
{
    struct s_140557b60_32 *v1, *v9, *v13;
    struct s_140557b60_33 *v2;
    uint32_t v3, v6, v7, v8, v10, v12;
    uint64_t v4, v11;
    struct s_140557b60_34 *v5;
    bool v14;

    v1 = (struct s_140557b60_32 *)sub_140557c80(((struct s_140557c80_0 *)(((char *)((void *)a1)) + 32)));
    if (v1 == NULL) {
        return v1 != NULL;
    }
    v2 = (struct s_140557b60_33 *)v1->f0x0_64;
    if (v2 != NULL) {
        v2->f0x28_8 = v2->f0x28_8 & 0x7f;
    }
    v3 = atomic_add32((uint64_t)&a1->f0x1a8_32, 0xffffffff);
    sub_140557cd0(((struct class_14651f600 *)(a1)), v1, __noarg);
    v4 = v1->f0x70_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        ((fn_t)v4)(((uint64_t)v1 + 31) & 0xfffffffffffffff0);
    }
    v5 = ((struct s_140557b60_34 *)(*(ptr_u *)&g_1490996a0));
    v6 = ((uint64_t)v1 - v5->f0x0_64) / v5->f0x8_32;
    v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
    v9 = (struct s_140557b60_32 *)v5->f0x20_64;
    v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
    v11 = v8 & 0x1ffff;
    v12 = v8 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v11 << 2)) = ((uint32_t)(uint64_t)v9 & 0x1ffff) | v12;
        v13 = (struct s_140557b60_32 *)atomic_cas64((uint64_t)&v5->f0x20_64, (uint64_t)v9, (((uint64_t)v9 & 0xffffffff00000000) | v11) + 0x100000000);
        v14 = v9 == v13;
        if (v9 != v13) {
            v9 = v14 ? v9 : v13;
        } else {
            break;
        }
    }
    if (v5->f0x18_64 != 0) {
        sub_140189080(((struct class_146628a10 *)(v5)), v1);
    }
    return v1 != NULL;
}

void *sub_140557c80(struct s_140557c80_0 *a1)
{
    uint32_t v1, v3, v5, v8, v10;
    uint64_t v2, v4;
    bool v6, v9;
    void *v7;

    v1 = a1->f0x4_32;
    for (;;) {
        v2 = v1 & 0x1f;
        v3 = v1 + 1;
        v4 = (uint64_t)a1 + (v2 << 2) + 8;
        v5 = *(uint32_u *)v4;
        v6 = (int32_t)(v5 - v3) < 0;
        if (v5 != v3) {
            if (v6) {
                v7 = NULL;
                break;
            }
            v1 = a1->f0x4_32;
        } else {
            v8 = atomic_cas32((uint64_t)&a1->f0x4_32, v1, v5);
            v9 = v1 == v8;
            v10 = v9 ? (uint64_t)v1 : (uint64_t)v8;
            if (__builtin_expect(!!(v1 == v10), 1)) {
                v7 = *(ptr_u *)(((char *)((void *)a1)) + (v2 << 3) + 136);
                *(uint32_u *)v4 = v1 + 32;
                break;
            }
            v1 = v10;
        }
    }
    return v7;
}

void sub_140557cd0(struct s_140557e60_0 *a1, struct s_140557cd0_1 *a2, uint64_t a3)
{
    struct s_140557cd0_32 *v1;
    void *v2;
    uint64_t v3;

    v1 = (struct s_140557cd0_32 *)a2->f0x0_64;
    v2 = (void *)sub_140557d40(a1, v1, (a3 & 0xffffffffffffff00) | a2->f0x8_8, a2->f0x9_8);
    v3 = a2->f0x60_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        ((fn_t)v3)(((uint64_t)a2 + 31) & 0xfffffffffffffff0, v2);
    }
    if (v2 == v1) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}

void *sub_140557d40(struct s_140557e60_0 *a1, struct s_140557e60_1 *a2, uint32_t a3, uint8_t a4)
{
    void *v1, *v2;

    v1 = ((char *)((void *)a1)) + 768;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (void *)sub_140557e60(a1, a2, a3, a4);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v2;
}

struct class_146209880 *sub_140557da0(struct class_146209880 *a1, uint32_t a2)
{
    struct s_140557da0_32 *v1;
    int32_t v2, v6;
    uint64_t v3, v5, v7;
    uint8_t v4;
    bool v8;

    sub_140557e50(a1);
    if (a2 == 0) {
        return a1;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab5d008));
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x28_64 + (v2 >> 3);
    v4 = atomic_and8(v3, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v2 & 7)));
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    for (;;) {
        *(uint32_u *)(v1->f0x0_64 + v1->f0x8_32 * v2) = v5;
        v7 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v2) + 0x100000000);
        v8 = v5 == v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, a1);
    }
    return a1;
}

void sub_140557e50(struct class_146209880 *a1)
{
    ((struct class_146209880 *)(a1))->dtor(); return;
}

uint64_t sub_140557e60(struct s_140557e60_0 *a1, struct s_140557e60_1 *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v3, v4, v13, v15, v22, v23;
    void *v2, *v5, *v7, *v8, *v9, *v10, *v14, *v16, *v21, *v24;
    uint32_t v6, v20;
    struct s_140557e60_32 *v11;
    uint8_t v12;
    bool v17;
    struct s_140557e60_33 *v18;
    struct s_140557e60_34 *v19;
    uint8_t local_5a;
    uint8_t local_59;
    uint8_t local_58[12];
    uint8_t local_4c[4];
    uint32_t local_48;
    uint32_t local_44;

    v1 = a1->f0x8_64;
    local_44 = 0;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    v3 = sub_1418b4060(a2, v2, &local_44);
    *(uint64_u *)local_58 = 0;
    *(uint32_u *)&local_58[8] = 0;
    if ((uint8_t)v3 == 0) {
        return 0;
    }
    local_59 = a4;
    sub_14068a4d0(a2, v2, ((struct s_140005a50_0 *)(local_58)));
    local_48 = 7;
    v4 = VCALL(a2, 96)(a2, v2, &local_48);
    v5 = ((char *)(v2)) + 156;
    if ((uint8_t)sub_141f9de20(*(uint32_u *)v5) != 0) {
        sub_140847b60(a1, a2, *(uint32_u *)&local_58[4]);
    }
    v6 = a2->f0x10_32;
    v7 = (void *)a1->f0xbf0_64;
    if (v7 != NULL) {
        sub_142718fd0(v7, v2, a2);
    }
    v8 = (void *)a1->f0xbf8_64;
    if (v8 != NULL) {
        sub_142718fd0(v8, v2, a2);
    }
    v9 = (void *)a1->f0xc00_64;
    if (v9 != NULL) {
        sub_142718fd0(v9, v2, a2);
    }
    v10 = (void *)a1->f0xc08_64;
    local_5a = a3;
    if (v10 != NULL) {
        sub_142718fd0(v10, v2, a2);
    }
    v11 = (struct s_140557e60_32 *)sub_14206a330(*(uint32_u *)v5, v6);
    if (v11 == NULL) {
        v12 = 0;
    } else if (v11->f0x4_32 == 0) {
        v12 = 0;
    } else {
        v13 = 0;
        v12 = 0;
        do {
            v14 = *(ptr_u *)(v11->f0x8_64 + (v13 << 3));
            v15 = VCALL(v14, 1)(v14, a2);
            v13 = v13 + 1;
            v12 = v12 | ((uint32_t)v15 != 7);
        } while (v13 < v11->f0x4_32);
    }
    if ((((uint8_t)v4 | v12) & 1) != 0) {
        return 0;
    }
    v16 = ((char *)((void *)a1)) + 768;
    sub_140004b40(((struct s_140004b40_0 *)(v16)));
    v17 = a1->f0x2fc_32 != 16;
    sub_144d9dab0(((struct s_140004b40_0 *)(v16)));
    if ((v17 | local_59) == 0) {
        return 0;
    }
    v18 = (struct s_140557e60_33 *)sub_140dbd340(a1, local_4c, ((struct s_140005a50_0 *)(local_58)), a2, 1);
    if (v18 == NULL) {
        return 0;
    }
    v18->f0x20_8 = (v18->f0x20_8 & 0xfe) + local_5a;
    v19 = (struct s_140557e60_34 *)sub_14206a330(*(uint32_u *)v5, v6);
    if (v19 != NULL) {
        v20 = v19->f0x4_32;
        if (v20 != 0) {
            v21 = (void *)v19->f0x8_64;
            v22 = (uint64_t)v20 << 3;
            v23 = 0;
            do {
                v24 = *(ptr_u *)(((char *)(v21)) + v23);
                VCALL(v24, 2)(v24, a2);
                v23 = v23 + 8;
            } while (v22 != v23);
        }
    }
    sub_144f97c90(a1);
    return (uint64_t)v18;
}
