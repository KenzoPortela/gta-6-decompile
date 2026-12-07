#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1428375c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/peds/peds_1407c89b0.h"
#include "americas/src/sub_story/game/peds/peds_140ba5190.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/camera/camera_143211990.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void sub_1428375c0(struct s_1428375c0_0 *a1, struct s_145302dc0_1 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x6c0_16;
    v2 = (void *)a1->f0x6b8_64;
    if ((uint8_t)sub_140ba7b20(v2, v1, a2) != 0) {
        return;
    }
    if (v1 != a1->f0x6c2_16) {
        v3 = v1;
    } else {
        sub_142837650((void *)a1 + 1720, (uint64_t)v1 + 16, v1);
        v3 = a1->f0x6c0_16;
        v2 = (void *)a1->f0x6b8_64;
    }
    a1->f0x6c0_16 = v3 + 1;
    sub_145302dc0(v2 + ((uint64_t)(uint16_t)v3 << 3), a2); return;
}

void sub_142837650(struct s_142837650_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v7, *v10, *v13;
    uint64_t v2, v3, v4, v5, v6, v9, v11, v14;
    struct s_1450caf90_0 *v8;
    uint16_t v12;
    struct s_1450cb0e0_0 *v15;
    uint32_t local_44;

    v1 = (void *)a1->f0x0_64;
    local_44 = a2;
    v2 = (uint64_t)a2 << 3;
    v3 = sub_144d9c140(8, v2);
    v4 = a3;
    if (a3 != 0) {
        v5 = v4 << 3;
        v6 = 0;
        do {
            v7 = (void *)(v3 + v6);
            if (v7 == NULL) goto continue_b5;
            v8 = *(ptr_u *)(v1 + v6);
            *(ptr_u *)v7 = v8;
            if (v8 != NULL) {
                sub_1450caf90(v8, v7);
            }
        continue_b5:
            v6 = v6 + 8;
        } while (v5 != v6);
    }
    if (a3 != a2) {
        v9 = v4 << 3;
        v10 = (void *)(v3 + v9);
        v11 = v2 - v9;
        do {
            if (v10 != NULL) {
                *(uint64_u *)v10 = 0;
            }
            v10 = v10 + 8;
            v11 = v11 - 8;
        } while (v11 != 0);
    }
    v12 = a1->f0xa_16;
    if (v12 != 0) {
        v13 = v1;
        v14 = (uint32_t)v12 << 3;
        do {
            v15 = *(ptr_u *)v13;
            if (v15 != NULL) {
                sub_1450cb0e0(v15, v13);
            }
            *(uint64_u *)v13 = 0;
            v13 = v13 + 8;
            v14 = v14 - 8;
        } while (v14 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v3;
    return;
}

int32_t sub_142837740(struct s_142837740_0 *a1, uint64_t a2)
{
    uint16_t v1;
    void *v2, *v7;
    uint64_t v3, v4;
    int32_t v5, v8, v9;
    uint32_t v6;

    v1 = a1->f0x6c0_16;
    if (v1 == 0) {
        return (uint32_t)v1;
    }
    v2 = (void *)a1->f0x6b8_64;
    v3 = 0;
    v4 = 0;
    while (*(uint64_u *)(v2 + (v3 << 3)) != a2) {
        v3 = v3 + 1;
        if (v3 == v1) {
            return (uint32_t)v1;
        }
        v4 = v4 + 8;
    }
    v5 = (uint32_t)v1 - 1;
    if (v5 <= (uint16_t)v3) {
        v6 = v5;
    } else {
        do {
            v7 = (void *)(a1->f0x6b8_64 + v4);
            sub_145302dc0(v7, *(uint64_u *)(v7 + 8));
            v8 = (uint32_t)v3 + 1;
            v9 = (uint32_t)a1->f0x6c0_16 - 1;
            v4 = v4 + 8;
            v3 = (uint32_t)v8;
        } while (v9 > v8);
        v6 = v9;
    }
    a1->f0x6c0_16 = v6;
    return v6;
}

int8_t sub_1428377c0(void *a1)
{
    uint64_t v1;
    uint8_t v2;

    if (*(uint8_t *)(a1 + 353) != 0 || *(uint8_t *)(a1 + 12) == 1) {
        v1 = sub_140f1b0f0(a1 + 1584);
        v2 = (uint32_t)v1 == 2;
    } else {
        v2 = 0;
    }
    return v2;
}

void sub_1428377f0(struct s_1428377f0_0 *a1, struct s_145302dc0_1 *a2)
{
    struct s_1428377f0_32 *v1;
    void *v2;

    v1 = (struct s_1428377f0_32 *)sub_144da6540(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x10c0_64;
        if (v2 != NULL) {
            sub_1428375c0(v2 + 32, a2); return;
        }
    }
    return;
}

void sub_142837830(struct s_142837830_0 *a1)
{
    a1->f0x688_64 = ((uint64_t)a1->f0x630_32 << 32) + 1;
    return;
}

uint64_t sub_142837850(struct s_142837850_0 *a1)
{
    void *v1;
    uint32_t v2, v4;
    struct s_142837850_33 *v3;
    uint8_t v5;
    uint64_t v6;
    uint64_t local_28;
    uint8_t local_20[8];

    v1 = (void *)a1 + 1584;
    v2 = *(uint32_u *)(sub_140f1b110(v1) + 40);
    v3 = (struct s_142837850_33 *)sub_140f1b110(v1);
    v4 = v3->f0x2c_32;
    v5 = v2 == 0;
    v6 = ((uint64_t)v3 & 0xffffffffffffff00) | v5;
    if (((v4 == 0) | v5) == 0) {
        if (a1->f0x6cc_32 != v2 || a1->f0x6d0_32 != v4) {
            sub_1428378d0(a1);
            a1->f0x6cc_32 = v2;
            a1->f0x6d0_32 = v4;
            *(uint32_u *)local_20 = v4;
            local_28 = (uint64_t)&g_14670dcd0;
            *(uint32_u *)&local_20[4] = v2;
            v6 = sub_1432137a0(local_20, &local_28);
        }
    }
    return v6;
}

uint64_t sub_1428378d0(struct s_1428378d0_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;
    uint8_t local_10[8];

    v1 = a1->f0x6cc_32;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = a1->f0x6d0_32;
        if (v3 == 0) {
            v2 = v1;
        } else {
            *(uint32_u *)local_10 = v3;
            *(uint32_u *)&local_10[4] = v1;
            v2 = sub_1411e2db0(local_10);
            a1->f0x6cc_64 = 0;
        }
    }
    return v2;
}

int8_t class_14670dcd0__vf0(uint64_t a1, uint32_t a2)
{
    return a2 == 0xc271cf71;
}

void *sub_142837920(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xc271cf71;
    return a2;
}

void sub_142837930(struct s_142837a10_0 *a1, uint8_t a2)
{
    struct s_1428377f0_0 *v1;
    struct s_142837a10_0 *v2;
    struct s_142837a10_0 *v3;
    struct s_142837a10_0 *v4;
    struct s_142837a10_0 *v5;
    struct s_142837ac0_0 *v6;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return;
    }
    if (a2 != 0) {
        sub_1428377f0(v1, a1); return;
    }
    if (a1 == NULL) {
        return;
    }
    v2 = (struct s_142837a10_0 *)sub_142837a10(a1);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_142837ac0(v2) != 0) {
        sub_1428377f0(v1, a1); return;
    }
    v3 = (struct s_142837a10_0 *)sub_142837a10(v2);
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_142837ac0(v3) != 0) {
        sub_1428377f0(v1, a1); return;
    }
    v4 = (struct s_142837a10_0 *)sub_142837a10(v3);
    if (v4 == NULL) {
        return;
    }
    if ((uint8_t)sub_142837ac0(v4) != 0) {
        sub_1428377f0(v1, a1); return;
    }
    v5 = (struct s_142837a10_0 *)sub_142837a10(v4);
    if (v5 == NULL) {
        return;
    }
    if ((uint8_t)sub_142837ac0(v5) == 0) {
        v6 = (struct s_142837ac0_0 *)sub_142837a10(v5);
        if (v6 == NULL) {
            return;
        }
        if ((uint8_t)sub_142837ac0(v6) == 0) {
            return;
        }
    }
    sub_1428377f0(v1, a1); return;
}

void *sub_142837a10(struct s_142837a10_0 *a1)
{
    struct s_142837a10_32 *v1;
    struct s_144f3ea40_0 *v2;
    struct s_142837a10_33 *v3;
    struct s_142837a10_34 *v4;
    uint64_t v5, v6;
    struct s_142837a10_35 *v7;
    uint32_t v8, v9;

    v1 = (struct s_142837a10_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_144f3ea40_0 *)v1->f0x650_64;
        v3 = (struct s_142837a10_33 *)sub_144eb7510(v2, 222);
        if (v3 == NULL) {
            v4 = (struct s_142837a10_34 *)sub_144eb7510(v2, 221);
            if (v4 == NULL) {
                v5 = 0;
                return (void *)(v5 != (uint64_t)a1 ? v5 : 0);
            }
            v6 = v4->f0x510_32;
        } else {
            v6 = v3->f0x128_32;
        }
        if (v6 == 0x1ffff) {
            v5 = 0;
            return (void *)(v5 != (uint64_t)a1 ? v5 : 0);
        }
        v7 = *(ptr_u *)&g_14abb6918;
        v8 = (uint32_t)v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0 || (v9 & 0x7fe0000) != ((uint32_t)v6 & 0xfffe0000)) {
            v5 = 0;
            return (void *)(v5 != (uint64_t)a1 ? v5 : 0);
        }
        v5 = v8 * v7->f0x8_32 + v7->f0x0_64;
        return (void *)(v5 != (uint64_t)a1 ? v5 : 0);
    }
    return NULL;
}

int32_t sub_142837ac0(struct s_142837ac0_0 *a1)
{
    struct s_142837ac0_32 *v1;
    struct s_144f3ea40_0 *v2;
    uint64_t v3, v4;
    void *v5;
    struct s_142837ac0_33 *v6;

    v1 = (struct s_142837ac0_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144f3ea40_0 *)v1->f0x650_64;
    v3 = sub_144f3ea40(v2, 222);
    if (v3 == 0) {
        v4 = sub_144f3ea40(v2, 221);
        if (v4 == 0) {
            return 0;
        }
        v5 = (void *)(v4 + 1296);
    } else {
        v5 = (void *)(v3 + 296);
    }
    v6 = *(ptr_u *)&g_14abb6918;
    return sub_144e238f0(*(uint32_u *)(v6->f0x0_64 + (*(uint32_u *)v5 & 0x1ffff) * v6->f0x8_32 + 156));
}

uint64_t sub_142837b40(uint64_t a1)
{
    struct s_142837b40_32 *v1;
    void *v2;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v1 = (struct s_142837b40_32 *)sub_144da6540(v1->f0x9c_32);
        if (v1 != NULL) {
            v2 = *(ptr_u *)((void *)v1 + 4288);
            if (v2 != NULL) {
                return sub_142837740(v2 + 32, a1);
            }
        }
    }
    return (uint64_t)v1;
}
