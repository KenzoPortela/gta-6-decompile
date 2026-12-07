#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141713020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140013c30.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c30490.h"
#include "americas/src/sub_story/game/scene/scene_144dd3030.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"

void sub_141713020(struct class_1462e68f0 *a1, void *a2)
{
    void *v1, *v2;

    v1 = (void *)class_1462e68f0__vf44(a1);
    if (v1 != NULL) {
        v2 = (void *)sub_144dd9c70(VCALL(v1, 44)(v1), 0x461e92af);
        if (v2 != NULL) {
            sub_141713070(v2, a2, 0); return;
        }
    }
    return;
}

void sub_141713070(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v3, v8, v9, v10, v11, v18;
    uint32_t v2, v5, v6, v7, v12, v14, v15, v16;
    struct s_141713070_32 *v4;
    struct s_141713070_33 *v13;
    void *v17;
    uint8_t local_39;

    v1 = (uint64_t)a1 + ((uint64_t)a3 << 2) + 0x3878;
    v2 = *(uint32_u *)v1;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
    if (v4 == NULL) {
        return;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        return;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        return;
    }
    if ((uint32_t)v3 * v4->f0x8_32 + v4->f0x0_64 != (uint64_t)a2) {
        return;
    }
    v7 = *(uint32_u *)(a1 + 0x707c);
    if (v7 == 0) {
        *(uint32_u *)v1 = 0x1ffff;
        return;
    }
    v8 = 0;
    v9 = 0x1ffff;
    v10 = (uint64_t)v7 << 3;
    do {
        v11 = (uint64_t)a1 + v8 + 0x7080;
        v12 = *(uint32_u *)v11;
        if (v12 == 0x1ffff) goto continue_b12;
        v13 = *(ptr_u *)&g_1499fc910;
        v14 = v12 & (uint32_t)v9;
        v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
        if ((v12 ^ v15) > (uint32_t)v9 || (v16 = v13->f0x30_32, (v15 & v16) != v16)) goto continue_b12;
        v17 = (void *)v13->f0x0_64;
        if (v17 == NULL) goto continue_b12;
        v18 = v14 * v13->f0x8_32;
        local_39 = 0;
        ((void (*)(FD_ANYARGS))sub_1417131b0)(v17 + v18, a3, &local_39,   &v9,   &v10);
        if (local_39 == 1) {
            *(uint32_u *)v11 = 0x1ffff;
        }
    continue_b12:
        v8 = v8 + 8;
    } while (v10 != v8);
    *(uint32_u *)v1 = 0x1ffff;
    return;
}

void sub_1417131b0(struct s_1417131b0_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1417131b0_32 *v3;
    void *v6;

    v1 = a1->f0xf0c_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x30_32;
    v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    v6 = (void *)((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0);
    if (v6 == NULL || a1->f0x13f8_64 == 0) {
        return;
    }
    if ((a1->f0xf1c_32 >> (a2 & 7)) & 1) {
        sub_140ad9180(a1);
        a1->f0x141c_8 = 1;
        a1->f0x1410_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x1416_8 = a1->f0x1416_8 & 0xfe;
        *(uint8_t *)a3 = 1;
    } else if ((a1->f0x1415_8 & (uint8_t)((uint32_t)1 << ((uint8_t)a2 & 7))) != 0) {
        ((void (*)(FD_ANYARGS))sub_140c30490)(a1, v6, a2, 1); return;
    }
    return;
}
