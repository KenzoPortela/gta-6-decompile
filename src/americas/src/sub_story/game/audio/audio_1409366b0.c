#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1409366b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/audio/audio_14259fb50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1409366b0(struct s_1409366c0_0 *a1)
{
    sub_1409366c0(a1); return;
}

void sub_1409366c0(struct s_1409366c0_0 *a1)
{
    int16_t v1, v2;
    uint64_t v3;

    v1 = a1->f0x1a_16;
    if (v1 >= 0) {
        sub_140936710((uint32_t)v1);
    }
    v2 = a1->f0x18_16;
    if (v2 != -1) {
        *(uint8_t *)(*(uint64_u *)&g_149e53410 + v2) = 255;
        a1->f0x18_16 = 0xffff;
        v3 = a1->f0x10_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
            a1->f0x10_64 = 0;
        }
    }
    return;
}

void sub_140936710(int32_t a1)
{
    sub_140004b40(&g_14aa28310);
    if (*(int32_u *)&g_14aa28300 <= a1) {
        sub_140936750((uint32_t)a1);
        sub_140936870((uint32_t)a1);
    }
    sub_144d9dab0(&g_14aa28310); return;
}

void sub_140936750(uint32_t a1)
{
    struct s_140936750_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_14764b498;
    if ((uint32_t)(int16_t)v1->f0x0_16 != a1) {
        if ((uint32_t)(int16_t)v1->f0x2_16 == a1) {
            v2 = 1;
        } else if ((uint32_t)(int16_t)v1->f0x4_16 == a1) {
            v2 = 2;
        } else if ((uint32_t)(int16_t)v1->f0x6_16 == a1) {
            v2 = 3;
        } else if ((uint32_t)(int16_t)v1->f0x8_16 == a1) {
            v2 = 4;
        } else if ((uint32_t)(int16_t)v1->f0xa_16 == a1) {
            v2 = 5;
        } else if ((uint32_t)(int16_t)v1->f0xc_16 == a1) {
            v2 = 6;
        } else if ((uint32_t)(int16_t)v1->f0xe_16 == a1) {
            v2 = 7;
        } else if ((uint32_t)(int16_t)v1->f0x10_16 == a1) {
            v2 = 8;
        } else if ((uint32_t)(int16_t)v1->f0x12_16 == a1) {
            v2 = 9;
        } else if ((uint32_t)(int16_t)v1->f0x14_16 == a1) {
            v2 = 10;
        } else if ((uint32_t)(int16_t)v1->f0x16_16 == a1) {
            v2 = 11;
        } else if ((uint32_t)(int16_t)v1->f0x18_16 == a1) {
            v2 = 12;
        } else if ((uint32_t)(int16_t)v1->f0x1a_16 == a1) {
            v2 = 13;
        } else if ((uint32_t)(int16_t)v1->f0x1c_16 == a1) {
            v2 = 14;
        } else {
            if ((uint32_t)(int16_t)v1->f0x1e_16 != a1) {
                return;
            }
            v2 = 15;
        }
    } else {
        v2 = 0;
    }
    *(uint16_u *)((void *)v1 + (v2 << 1)) = 0xffff;
    mfence();
    return;
}

void sub_140936870(uint32_t a1)
{
    struct s_140936870_32 *v1;
    void *v2, *v3;
    int16_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27;

    if (*(int32_u *)&g_14aa28300 > (int32_t)a1) {
        return;
    }
    v1 = *(ptr_u *)&g_149f148e0;
    if ((int32_t)v1->f0x18_32 <= (int32_t)a1) {
        return;
    }
    if (!((*(uint32_u *)(v1->f0x40_64 + ((uint64_t)(a1 >> 5) << 2)) >> (a1 & 0x1f)) & 1)) {
        return;
    }
    v2 = (void *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2 + a1 * v1->f0x28_64;
    v4 = *(uint16_u *)(v3 + 268);
    if (v4 >= 0) {
        sub_140936870((uint32_t)v4);
    }
    v5 = *(uint16_u *)(v3 + 270);
    if (v5 >= 0) {
        sub_140936870((uint32_t)v5);
    }
    v6 = *(uint16_u *)(v3 + 272);
    if (v6 >= 0) {
        sub_140936870((uint32_t)v6);
    }
    v7 = *(uint16_u *)(v3 + 274);
    if (v7 >= 0) {
        sub_140936870((uint32_t)v7);
    }
    v8 = *(uint16_u *)(v3 + 276);
    if (v8 >= 0) {
        sub_140936870((uint32_t)v8);
    }
    v9 = *(uint16_u *)(v3 + 278);
    if (v9 >= 0) {
        sub_140936870((uint32_t)v9);
    }
    v10 = *(uint16_u *)(v3 + 280);
    if (v10 >= 0) {
        sub_140936870((uint32_t)v10);
    }
    v11 = *(uint16_u *)(v3 + 282);
    if (v11 >= 0) {
        sub_140936870((uint32_t)v11);
    }
    v12 = *(uint16_u *)(v3 + 284);
    if (v12 >= 0) {
        sub_140936870((uint32_t)v12);
    }
    v13 = *(uint16_u *)(v3 + 286);
    if (v13 >= 0) {
        sub_140936870((uint32_t)v13);
    }
    v14 = *(uint16_u *)(v3 + 288);
    if (v14 >= 0) {
        sub_140936870((uint32_t)v14);
    }
    v15 = *(uint16_u *)(v3 + 290);
    if (v15 >= 0) {
        sub_140936870((uint32_t)v15);
    }
    v16 = *(uint16_u *)(v3 + 292);
    if (v16 >= 0) {
        sub_140936870((uint32_t)v16);
    }
    v17 = *(uint16_u *)(v3 + 294);
    if (v17 >= 0) {
        sub_140936870((uint32_t)v17);
    }
    v18 = *(uint16_u *)(v3 + 296);
    if (v18 >= 0) {
        sub_140936870((uint32_t)v18);
    }
    v19 = *(uint16_u *)(v3 + 298);
    if (v19 >= 0) {
        sub_140936870((uint32_t)v19);
    }
    v20 = *(uint16_u *)(v3 + 300);
    if (v20 >= 0) {
        sub_140936870((uint32_t)v20);
    }
    v21 = *(uint16_u *)(v3 + 302);
    if (v21 >= 0) {
        sub_140936870((uint32_t)v21);
    }
    v22 = *(uint16_u *)(v3 + 304);
    if (v22 >= 0) {
        sub_140936870((uint32_t)v22);
    }
    v23 = *(uint16_u *)(v3 + 306);
    if (v23 >= 0) {
        sub_140936870((uint32_t)v23);
    }
    v24 = *(uint16_u *)(v3 + 308);
    if (v24 >= 0) {
        sub_140936870((uint32_t)v24);
    }
    v25 = *(uint16_u *)(v3 + 310);
    if (v25 >= 0) {
        sub_140936870((uint32_t)v25);
    }
    v26 = *(uint16_u *)(v3 + 312);
    if (v26 >= 0) {
        sub_140936870((uint32_t)v26);
    }
    v27 = *(uint16_u *)(v3 + 314);
    if (v27 >= 0) {
        sub_140936870((uint32_t)v27);
    }
    sub_1425a1640(*(uint64_u *)&g_149e585c0, v3); return;
}
