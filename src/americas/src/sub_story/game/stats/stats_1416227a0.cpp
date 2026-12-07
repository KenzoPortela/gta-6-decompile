#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1416227a0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140314900.h"
#include "americas/src/sub_story/game/camera/camera_140f0c770.h"
#include "americas/src/sub_story/game/vfx/vfx_1419856d0.h"
#include "americas/src/sub_story/game/stats/stats_141d85980.h"
#include "americas/src/sub_story/game/frontend/frontend_142b1bec0.h"
#include "americas/src/sub_story/game/system/system_142efef20.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"
#include "americas/src/sub_story/game/audio/audio_144edd480.h"
#include "americas/src/sub_story/game/physics/physics_144fbfb60.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

void sub_1416227a0(struct s_1416227a0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    if ((a2 | 4) == 5) {
        return;
    }
    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x5c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x60_64;
        v3 = (uint64_t)v1 << 2;
        v4 = 0;
        for (;;) {
            sub_1416229e0(*(uint32_u *)(((char *)(v2)) + v4), (uint32_t)a3, (uint32_t)a4);
            v4 = v4 + 4;
            if (v3 == v4) break;
            a3 = (uint32_t)a3;
            a4 = (uint32_t)a4;
        }
    }
    return;
}

void sub_141622800(struct s_141622800_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    struct s_141622800_32 *v1;
    struct s_141622800_33 *v2;
    void *v3, *v7;
    uint64_t v4, v5, v6, v8;
    uint8_t local_1a;
    uint8_t local_19;
    uint64_t local_18;
    uint64_t local_10;

    local_19 = a4;
    if (a2 <= 8 && ((uint32_t)497 >> (a2 & 0x1f)) & 1) {
        return;
    }
    v1 = (struct s_141622800_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141622800_33 *)v1->f0x10_64;
    if (v2 == NULL || v2->f0x34_32 != 1) {
        return;
    }
    local_1a = 0;
    if (a3 == 7) {
        if (a4 == 0) {
            return;
        }
        v3 = (void *)a1->f0x0_64;
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v4 = *(uint32_u *)v3;
        }
        local_18 = v4;
        v5 = 0xbd255b9f;
        v6 = (uint64_t)&local_1a;
    } else {
        if (a3 != 0) {
            return;
        }
        v7 = (void *)a1->f0x0_64;
        if (v7 == NULL) {
            v8 = 0;
        } else {
            v8 = *(uint32_u *)v7;
        }
        local_18 = v8;
        v5 = 0xbd255b9f;
        v6 = (uint64_t)&local_19;
    }
    if ((a1->f0x11_8 & 1) == 0) {
        v5 = (uint8_t)sub_142efef20(v1, 0xbd255b9f) == 0 ? (uint64_t)0xcbc96631 : 0x3febc632;
    }
    local_10 = v5;
    sub_141d85980(0x76c4f68b, ((void *)(v6)), &local_18, &local_10, 0);
    return;
}

void sub_1416228f0(struct s_1416228f0_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1416228f0_32 *v1;
    struct s_1416228f0_33 *v2;
    struct class_1462b03e0 *v3;
    void *v4, *v7;
    uint32_t v5;
    uint64_t v6;
    uint8_t local_e8[173];

    v1 = (struct s_1416228f0_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1416228f0_33 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0x30_32 >> ((uint32_t)a2 & 0x1f)) & 1) {
        v3 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        if (v3 != NULL) {
            v4 = (void *)a1->f0x0_64;
            v5 = *(uint32_u *)v4;
            v6 = sub_144fbfb60(v2);
            ((struct class_146209880 *)((struct class_146209880 *)local_e8))->ctor();
            *(uint32_u *)&local_e8[160] = v5;
            *(uint32_u *)&local_e8[164] = v6;
            *(uint32_u *)&local_e8[168] = a2;
            *(uint8_t *)&local_e8[172] = a3;
            *(uint32_u *)&local_e8[16] = 646;
            v3->vt->vf1(v3, local_e8, 0, v4, &g_1463ad0a0);
            ((struct class_146209880 *)((struct class_146209880 *)local_e8))->dtor();
            a2 = (uint32_t)a2;
            a3 = (uint32_t)a3;
        }
    }
    v7 = (void *)a1->f0x0_64;
    if (((v7 == NULL) | ((uint32_t)a2 != 6)) == 0) {
        sub_142b1bec0(*(uint32_u *)v7, (uint8_t)a3);
    }
    return;
}

void sub_1416229e0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v15, v16, v17, v20;
    void *v2, *v7, *v10;
    uint128_t v4, v8;
    uint64_t v14, v18, v19;
    uint8_t local_44[12];
    uint8_t local_38[12];
    uint8_t local_28[12];

    v1 = *(uint32_u *)&g_149e254a8;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_149e254b0;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 912;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 56) != a1) goto continue_141622a4b;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return;
                }
                v14 = (uint64_t)(v12 & 0xf) * 56 + ((uint64_t)v2 + (uint64_t)(v13 >> 4) * 912);
                v15 = *(uint32_u *)(v14 + 64);
                v16 = *(uint32_u *)(v14 + 68);
                v17 = a3 & v15;
                if (((a2 & v15) != v16) ^ (v17 == v16)) {
                    return;
                }
                sub_1401807d0(((struct s_1401807d0_0 *)(local_44)), *(uint32_u *)(v14 + 32), *(uint32_u *)(v14 + 36), *(uint32_u *)(v14 + 40));
                if ((uint8_t)sub_144edd480() == 0) {
                    *(uint8_t *)&g_149e25659 = 1;
                    return;
                }
                if (v17 != v16) {
                    v18 = *(uint64_u *)local_44;
                    *(uint32_u *)&local_38[8] = *(uint32_u *)&local_44[8];
                    *(uint64_u *)local_38 = v18;
                    sub_143331dd0(((struct s_14001b020_1 *)(local_38)));
                    return;
                }
                v19 = *(uint64_u *)local_44;
                *(uint32_u *)&local_28[8] = *(uint32_u *)&local_44[8];
                *(uint64_u *)local_28 = v19;
                sub_1419856d0(((struct s_14001b020_1 *)(local_28)));
                return;
            continue_141622a4b:
                v20 = (v11 - 1) & v11;
                v11 = v20;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}
