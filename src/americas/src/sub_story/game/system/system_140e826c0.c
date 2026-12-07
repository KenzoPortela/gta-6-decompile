#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140e826c0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/system/system_140e827c0.h"

int8_t sub_140e826c0(struct s_140e826c0_0 *a1)
{
    struct s_140e826c0_32 *v1, *v2;
    uint64_t v3, v7, v9;
    uint32_t v4, v11, v13;
    uint16_t v5;
    struct s_140e826c0_33 *v6, *v8;
    void *v10;
    struct s_140e826c0_34 *v12;

    v1 = (struct s_140e826c0_32 *)a1->f0x3f0_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140e827c0(v1) != 0) {
        return 0;
    }
    v2 = (struct s_140e826c0_32 *)a1->f0x3f0_64;
    if (((uint32_t)v2->f0x3a_16 & 0x110) != 0) {
        return 0;
    }
    if (a1->f0x24c_32 == -1) {
        return 0;
    }
    v3 = VCALL(v2, 1)(v2, 0x77b14c55);
    if ((uint8_t)v3 != 0 && (v2->f0x278_8 & 0x20) != 0) {
        return 1;
    }
    v4 = *(uint32_u *)(a1->f0x3f0_64 + 152);
    if (v4 == 0) {
        return 0;
    }
    v5 = *(uint16_u *)&g_14ab72ec0;
    if (v5 == 0) {
        return 0;
    }
    v6 = *(ptr_u *)&g_14ab72eb8;
    v7 = v5;
    v8 = v6;
    do {
        v9 = v7 >> 1;
        v10 = (void *)v8 + (v9 << 4);
        v11 = *(uint32_u *)v10;
        v7 = v11 >= v4 ? v9 : ~v9 + v7;
        v8 = (struct s_140e826c0_33 *)(v11 < v4 ? (uint64_t)v10 + 16 : (uint64_t)v8);
    } while ((int64_t)v7 > 0);
    if ((uint64_t)v8 == (uint64_t)v6 + ((uint32_t)v5 << 4) || v8->f0x0_32 != v4) {
        return 0;
    }
    v12 = (struct s_140e826c0_34 *)v8->f0x8_64;
    if (v12 == NULL) {
        return 0;
    }
    v13 = v12->f0x138_32;
    if (v13 != -1 && a1->f0x24c_32 != v13) {
        v3 = v13;
        return 1;
    }
    return 0;
}
