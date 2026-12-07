#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140f5dea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407923e0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/audio/audio_14123c490.h"
#include "americas/src/sub_story/game/script/script_141f9a660.h"
#include "americas/src/sub_story/game/peds/peds_1430180f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144fc2d80.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void sub_140f5dea0(void)
{
    struct s_140f5dea0_32 *v1;
    uint32_t v2;

    v1 = (struct s_140f5dea0_32 *)sub_140f5df00();
    if (v1 == NULL) {
        return;
    }
    do {
        if ((uint8_t)sub_140dbe080() != 0) {
            if (((uint64_t)(sub_140f5e040(((struct class_14625c0a0 *)(v1)), (__clobbered_rdx & 0xffffffffffffff00) | 1, 0))) == (uint64_t)v1) goto continue_b5;
        }
        VCALL(v1, 0)(v1, 1);
    continue_b5:
        v2 = atomic_add32((uint64_t)&g_1477b15bc, 0xffffffff);
        v1 = (struct s_140f5dea0_32 *)sub_140f5df00();
    } while (v1 != NULL);
    return;
}

void *sub_140f5df00(void)
{
    uint32_t v1, v3, v5, v7, v9;
    uint64_t v2, v4;
    bool v6, v8;
    void *v10;

    for (;;) {
        v1 = *(uint32_u *)&g_149975b0c;
        for (;;) {
            v2 = v1 & 0x1ff;
            v3 = v1 + 1;
            v4 = (v2 << 2) + (uint64_t)g_149975b10;
            v5 = *(uint32_u *)v4;
            v6 = (int32_t)(v5 - v3) < 0;
            if (v5 != v3) break;
            v7 = atomic_cas32((uint64_t)&g_149975b0c, v1, v5);
            v8 = v1 == v7;
            v9 = v8 ? (uint64_t)v1 : (uint64_t)v7;
            if (v1 != v9) goto continue_140f5df37;
            v10 = *(ptr_u *)(g_149976310 + (v2 << 3));
            *(uint32_u *)v4 = v1 + 512;
            return v10;
        continue_140f5df37:
            v1 = v9;
        }
        if (v6) {
            return NULL;
        }
    }
}

struct class_1467149b0 *sub_140f5df60(struct class_1467149b0 *a1, uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;
    struct s_140f5df60_32 *v2;
    int32_t v3, v7;
    uint64_t v4, v6, v8;
    uint8_t v5;
    bool v9;

    a1->vt = ((struct class_1467149b0_vtbl *)((void *)&g_1467149b0));
    v1 = (struct s_1450cb0e0_0 *)a1->f0x100_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 256);
    }
    a1->f0x100_64 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)a1))->dtor();
    if (a2 == 0) {
        return a1;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab5d008));
    v3 = ((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = v2->f0x28_64 + (v3 >> 3);
    v5 = atomic_and8(v4, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v3 & 7)));
    v6 = v2->f0x20_64;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    for (;;) {
        *(uint32_u *)(v2->f0x0_64 + v2->f0x8_32 * v3) = v6;
        v8 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v3) + 0x100000000);
        v9 = v6 == v8;
        if (v6 != v8) {
            v6 = v9 ? v6 : v8;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v2->f0x18_64 != 0), 0)) {
        sub_140189080(v2, a1);
    }
    return a1;
}

void *sub_140f5e040(struct s_140f5e040_0 *a1, uint32_t a2, uint8_t a3)
{
    void *v1, *v4, *v7, *v9, *v12, *v16;
    struct class_1462095a0 *v2;
    int32_t v3, v6, v8;
    int64_t v5;
    uint64_t v10, v11, v14, v15;
    uint16_t v13;
    uint64_t local_38;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    local_38 = 0;
    if ((uint8_t)sub_144fc30b0((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x112_8) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_14123c490(((struct s_140003340_34 *)(a1)), &local_38) != 0), 0)) {
            v1 = NULL;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
            return v1;
        }
    }
    v2 = ((struct class_1462095a0 *)(*(ptr_u *)&g_14a951458));
    if (a3 != 0) {
        if ((a1->f0x20_8 & 8) == 0) {
            v3 = v2->f0x28c_32;
            if (v3 >= 1) {
                v4 = ((char *)((void *)v2)) + 8;
                v5 = 0;
                v6 = v3;
                do {
                    v1 = *(ptr_u *)(((char *)(v4)) + ((uint32_t)*(uint16_u *)(((char *)((void *)v2)) + (v5 << 1) + 588) << 4) + 8);
                    if (v1 == NULL) goto continue_b9;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 2))(v1, a1)   != 0) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
                        return v1;
                    }
                    v6 = v2->f0x28c_32;
                continue_b9:
                    v5 = v5 + 1;
                } while (v5 < v6);
            }
        }
        v1 = (void *)sub_140dbe0a0(a1);
        if (v1 != NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
            return v1;
        }
    }
    v1 = (void *)v2->vt->vf1(v2, a1, a2);
    if (v1 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        return v1;
    }
    v7 = (void *)local_38;
    if (((v1 == v7) | (v7 == NULL)) == 0 && *(uint32_u *)(((char *)(v1)) + 112) == 0) {
        sub_141f9a660(((struct s_141f9a660_0 *)(((char *)((void *)v2)) + 656)), v7, ((struct s_140f5e040_32 *)(v1)));
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        v8 = v2->f0x28c_32;
        if (v8 >= 1) {
            v9 = ((char *)((void *)v2)) + 8;
            v10 = 0;
            for (;;) {
                v11 = (uint64_t)v2 + (v10 << 1) + 588;
                v12 = *(ptr_u *)(((char *)(v9)) + ((uint32_t)*(uint16_u *)v11 << 4) + 8);
                if (v12 == v7) break;
                v10 = v10 + 1;
                if ((uint64_t)v8 == v10) goto L_b24;
            }
            VCALL(v12, 0)(v12, 1);
            v13 = *(uint16_u *)v11;
            v14 = (int64_t)(int32_t)v2->f0x28c_32 - 1;
            if ((int32_t)v14 > (int32_t)v10) {
                v15 = (uint32_t)v10;
                do {
                    v16 = ((char *)((void *)v2)) + (v15 << 1);
                    v15 = v15 + 1;
                    *(uint16_u *)(((char *)(v16)) + 588) = *(uint16_u *)(((char *)(v16)) + 590);
                } while (v14 != v15);
            }
            v2->f0x28c_32 = v14;
            *(uint16_u *)(((char *)((void *)v2)) + ((uint64_t)v13 << 1) + 522) = v2->f0x208_16;
            v2->f0x208_16 = v13;
        }
    L_b24:
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    }
    if (VCALL(v1, 94)(v1)   == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        return v1;
    }
    sub_1430180f0(((struct s_140f5e040_32 *)(v1)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    return v1;
}
