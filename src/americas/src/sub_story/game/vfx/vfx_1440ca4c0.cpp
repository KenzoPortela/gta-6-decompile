#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1440ca4c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b81700.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/text/text_1410fa2c0.h"
#include "americas/src/sub_story/game/network/network_1414d4010.h"
#include "americas/src/sub_story/game/peds/peds_1414d4200.h"
#include "americas/src/sub_story/game/vfx/vfx_141500bb0.h"
#include "americas/src/sub_story/game/stats/stats_141ab5690.h"
#include "americas/src/sub_story/game/network/network_141bffd90.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1440ca4c0(struct s_1440ca4c0_0 *a1, struct s_1440ca4c0_1 *a2)
{
    bool v1;
    uint32_t v2, v5, v8, v11, v14, v17, v20, v23, v26, v29, v32, v33, v34, v36, v37;
    void *v3, *v6, *v9, *v12, *v15, *v18, *v21, *v24, *v27, *v30, *v38;
    uint64_t v4, v7, v10, v13, v16, v19, v22, v25, v28, v31, v39;
    uint8_t v35;

    v1 = (void *)a2 == a1;
    if (!v1) {
        a1->f0x34_32 = 0;
        v2 = a2->f0x34_32;
        if (v2 != 0) {
            v3 = ((char *)((void *)a2)) + 56;
            v4 = (uint64_t)v2 << 2;
            if (a1->f0x30_32 < v2) {
                a1->f0x30_32 = v2;
            }
            memcpy(((char *)((void *)a1)) + 56, v3, v4);
            a1->f0x34_32 = v2;
        }
        a1->f0x50_32 = 0;
        v5 = a2->f0x50_32;
        if (v5 != 0) {
            v6 = ((char *)((void *)a2)) + 84;
            v7 = (uint64_t)v5 << 2;
            if (a1->f0x4c_32 < v5) {
                a1->f0x4c_32 = v5;
            }
            memcpy(((char *)((void *)a1)) + 84, v6, v7);
            a1->f0x50_32 = v5;
        }
        a1->f0x6c_32 = 0;
        v8 = a2->f0x6c_32;
        if (v8 != 0) {
            v9 = ((char *)((void *)a2)) + 112;
            v10 = (uint64_t)v8 << 2;
            if (a1->f0x68_32 < v8) {
                a1->f0x68_32 = v8;
            }
            memcpy(((char *)((void *)a1)) + 112, v9, v10);
            a1->f0x6c_32 = v8;
        }
        a1->f0x88_32 = 0;
        v11 = a2->f0x88_32;
        if (v11 != 0) {
            v12 = ((char *)((void *)a2)) + 140;
            v13 = (uint64_t)v11 << 2;
            if (a1->f0x84_32 < v11) {
                a1->f0x84_32 = v11;
            }
            memcpy(((char *)((void *)a1)) + 140, v12, v13);
            a1->f0x88_32 = v11;
        }
        a1->f0xa4_32 = 0;
        v14 = a2->f0xa4_32;
        if (v14 != 0) {
            v15 = ((char *)((void *)a2)) + 168;
            v16 = (uint64_t)v14 << 2;
            if (a1->f0xa0_32 < v14) {
                a1->f0xa0_32 = v14;
            }
            memcpy(((char *)((void *)a1)) + 168, v15, v16);
            a1->f0xa4_32 = v14;
        }
        a1->f0xc4_32 = 0;
        v17 = a2->f0xc4_32;
        if (v17 != 0) {
            v18 = ((char *)((void *)a2)) + 208;
            v19 = (uint64_t)v17 << 4;
            if (a1->f0xc0_32 < v17) {
                a1->f0xc0_32 = v17;
            }
            memcpy(((char *)((void *)a1)) + 208, v18, v19);
            a1->f0xc4_32 = v17;
        }
        a1->f0x124_32 = 0;
        v20 = a2->f0x124_32;
        if (v20 != 0) {
            v21 = ((char *)((void *)a2)) + 304;
            v22 = (uint64_t)v20 << 4;
            if (a1->f0x120_32 < v20) {
                a1->f0x120_32 = v20;
            }
            memcpy(((char *)((void *)a1)) + 304, v21, v22);
            a1->f0x124_32 = v20;
        }
        a1->f0x184_32 = 0;
        v23 = a2->f0x184_32;
        if (v23 != 0) {
            v24 = ((char *)((void *)a2)) + 392;
            v25 = (uint64_t)v23 << 2;
            if (a1->f0x180_32 < v23) {
                a1->f0x180_32 = v23;
            }
            memcpy(((char *)((void *)a1)) + 392, v24, v25);
            a1->f0x184_32 = v23;
        }
        a1->f0x8c4_32 = 0;
        v26 = a2->f0x8c4_32;
        if (v26 != 0) {
            v27 = ((char *)((void *)a2)) + 2248;
            v28 = (uint64_t)v26 << 2;
            if (a1->f0x8c0_32 < v26) {
                a1->f0x8c0_32 = v26;
            }
            memcpy(((char *)((void *)a1)) + 2248, v27, v28);
            a1->f0x8c4_32 = v26;
        }
        a1->f0x9ac_32 = 0;
        v29 = a2->f0x9ac_32;
        if (v29 != 0) {
            v30 = ((char *)((void *)a2)) + 2480;
            v31 = (uint64_t)v29 << 2;
            if (a1->f0x9a8_32 < v29) {
                a1->f0x9a8_32 = v29;
            }
            memcpy(((char *)((void *)a1)) + 2480, v30, v31);
            a1->f0x9ac_32 = v29;
        }
    }
    v32 = a2->f0x888_32;
    if (v32 != a1->f0x888_32) {
        a1->f0x888_32 = v32;
    }
    v33 = a2->f0x8a0_32;
    if (v33 != a1->f0x8a0_32) {
        a1->f0x8a0_32 = v33;
    }
    v34 = a2->f0x8b8_32;
    if (v34 != a1->f0x8b8_32) {
        a1->f0x8b8_32 = v34;
    }
    v35 = a2->f0xb40_8;
    if (v35 != a1->f0xb40_8) {
        a1->f0xb40_8 = v35;
    }
    v36 = a2->f0xb58_32;
    if (v36 != a1->f0xb58_32) {
        a1->f0xb58_32 = v36;
    }
    a1->f0xb60_32 = a2->f0xb60_32;
    if (v1) {
        *(uint128_t *)(((char *)((void *)a1)) + 2928) = *(uint128_t *)(((char *)((void *)a2)) + 2928);
        return;
    }
    a1->f0xb24_32 = 0;
    v37 = a2->f0xb24_32;
    if (v37 != 0) {
        v38 = ((char *)((void *)a2)) + 2856;
        v39 = (uint64_t)v37 << 3;
        if (a1->f0xb20_32 < v37) {
            a1->f0xb20_32 = v37;
        }
        memcpy(((char *)((void *)a1)) + 2856, v38, v39);
        a1->f0xb24_32 = v37;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 2928) = *(uint128_t *)(((char *)((void *)a2)) + 2928);
    return;
}

void sub_1440ca810(void *a1, uint32_t a2, uint32_t a3)
{
    if (a2 != 4) {
        *(uint32_u *)(((char *)(a1)) + ((uint64_t)a2 << 2) + 56) = a3;
    }
    return;
}

void sub_1440ca820(void *a1, uint32_t a2, uint32_t a3)
{
    if (a2 != 4) {
        *(uint32_u *)(((char *)(a1)) + ((uint64_t)a2 << 2) + 84) = a3;
    }
    return;
}

int8_t sub_1440ca830(void *a1, uint32_t a2, void *a3)
{
    uint32_t v1;

    v1 = *(uint32_u *)(((char *)(a1)) + ((uint64_t)a2 << 2) + 84);
    *(uint32_u *)a3 = v1;
    return v1 != -1;
}

int8_t sub_1440ca850(void *a1, uint32_t a2, void *a3)
{
    uint32_t v1;

    v1 = *(uint32_u *)(((char *)(a1)) + ((uint64_t)a2 << 2) + 112);
    *(uint32_u *)a3 = v1;
    return v1 != 0;
}

void sub_1440ca860(void *a1, uint32_t a2)
{
    *(uint32_u *)(((char *)(a1)) + ((uint64_t)a2 << 2) + 112) = 0;
    return;
}

void sub_1440ca870(void *a1, uint32_t a2, uint32_t a3)
{
    if (a2 != 4) {
        *(uint32_u *)(((char *)(a1)) + ((uint64_t)a2 << 2) + 140) = a3;
    }
    return;
}

int8_t sub_1440ca880(void *a1, uint32_t a2, void *a3)
{
    uint32_t v1;

    v1 = *(uint32_u *)(((char *)(a1)) + ((uint64_t)a2 << 2) + 140);
    *(uint32_u *)a3 = v1;
    return v1 != -1;
}

void sub_1440ca8a0(void *a1, uint32_t a2)
{
    *(uint32_u *)(((char *)(a1)) + ((uint64_t)a2 << 2) + 140) = 0xffffffff;
    return;
}

void sub_1440ca8b0(void *a1, uint32_t a2, float a3)
{
    if (a2 != 4) {
        *(float_u *)(((char *)(a1)) + ((uint64_t)a2 << 2) + 168) = a3;
    }
    return;
}

int8_t sub_1440ca8d0(void *a1, uint32_t a2, void *a3)
{
    float v1;

    v1 = *(float_u *)(((char *)(a1)) + ((uint64_t)a2 << 2) + 168);
    *(float_u *)a3 = v1;
    return v1 >= 0.0f;
}

void sub_1440ca8f0(void *a1, uint32_t a2)
{
    *(uint32_u *)(((char *)(a1)) + ((uint64_t)a2 << 2) + 168) = 0xbf800000;
    return;
}

uint64_t sub_1440ca900(void *a1, uint32_t a2, void *a3)
{
    uint32_t v1;

    *(uint128_t *)a3 = *(uint128_t *)(((char *)(a1)) + ((uint64_t)a2 << 4) + 208);
    v1 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3));
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v1 & 7) != 0);
}

uint64_t sub_1440ca930(void *a1, uint32_t a2, void *a3)
{
    uint32_t v1;

    *(uint128_t *)a3 = *(uint128_t *)(((char *)(a1)) + ((uint64_t)a2 << 4) + 304);
    v1 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3));
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v1 & 7) != 0);
}

void sub_1440ca960(void *a1, uint32_t a2, uint32_t a3)
{
    if (a2 != 4) {
        *(uint32_u *)(((char *)(a1)) + ((uint64_t)a2 << 2) + 392) = a3;
    }
    return;
}

int8_t sub_1440ca970(void *a1, uint32_t a2, void *a3)
{
    uint32_t v1;

    v1 = *(uint32_u *)(((char *)(a1)) + ((uint64_t)a2 << 2) + 392);
    *(uint32_u *)a3 = v1;
    return v1 != 0;
}

int32_t sub_1440ca990(void *a1, uint32_t a2)
{
    *(uint32_u *)(((char *)(a1)) + ((uint64_t)a2 << 2) + 392) = 0;
    return a2;
}

uint64_t sub_1440ca9a0(struct s_1440ca9a0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_145311e80_0 *v3;

    v1 = a1->f0xa94_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 2720));
        v4 = ((uint64_t)v1 << 6) - 64;
        do {
            v2 = ((uint64_t)(sub_145311e80(v3)));
            if (__builtin_expect(!!((uint8_t)v2 != 0), 1)) {
                return v2;
            }
            v3 = ((struct s_1401013c0_1 *)(((char *)((void *)v3)) + 64));
            v4 = v4 - 64;
        } while (v4 != -64);
    }
    return v2;
}

void sub_1440ca9f0(struct s_1440ca9f0_0 *a1, struct s_145072400_1 *a2)
{
    uint32_t v1, v2;

    v1 = a1->f0xa94_32;
    v2 = v1 + 1;
    a1->f0xa94_32 = v2;
    ((struct s_145072400_0 * (*)(FD_ANYARGS))sub_145072400)(((char *)((void *)a1)) + ((uint64_t)v1 << 6) + 2720, a2, (uint8_t)v2); return;
}

void sub_1440caa20(struct s_1440caa20_0 *a1, struct s_1440caa20_1 *a2, uint32_t a3)
{
    void *v1;

    sub_145118560(a2);
    if (a1->f0xa94_32 > a3) {
        v1 = ((char *)((void *)a1)) + ((uint64_t)a3 << 6);
        a2->f0xd_64 = *(uint64_u *)(((char *)(v1)) + 2733);
        *(uint128_t *)a2 = *(uint128_t *)(((char *)(v1)) + 2720);
        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)), ((struct s_1400028d0_0 *)(((char *)(v1)) + 2744)));
        a2->f0x30_64 = *(uint64_u *)(((char *)(v1)) + 2768);
    }
    return;
}

void sub_1440caa80(struct s_1440caa80_0 *a1)
{
    a1->f0xa94_32 = a1->f0xa94_32 - 1;
    return;
}

void sub_1440caa90(void *a1, uint32_t a2, uint32_t a3)
{
    if (a2 != 4) {
        *(uint32_u *)(((char *)(a1)) + ((uint64_t)a2 << 2) + 2248) = a3;
    }
    return;
}

int32_t sub_1440caaa0(void *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t rsi;
    void *v1;
    uint32_t v2, v5;
    struct s_1440caaa0_32 *v3;
    uint64_t v4, v7;
    struct s_1440caaa0_33 *v6;
    uint32_t local_34;

    v1 = (void *)a5;
    *(uint64_u *)v1 = 0;
    v2 = *(uint32_u *)(((char *)(a1)) + ((uint64_t)a2 << 2) + 2248);
    if (v2 != 0) {
        v3 = ((struct s_140d24550_32 *)(*(ptr_u *)&g_14ab7f650));
        v4 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v3->f0xb8_64)), v3->f0xc0_16, v2)));
        v5 = (rsi & 0xffffffffffffff00) | 1;
        *(uint64_u *)v1 = v4;
        if (v4 != 0) {
            return v5;
        }
        sub_140d22d80(((struct s_1400262f0_0 *)(v3->f0x2c8_64)), v3->f0x2d0_16, &local_34, v2, a3, a4, 0);
        v6 = ((struct s_1410fa3c0_36 *)(*(ptr_u *)&g_14ab7f650));
        v7 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v6->f0xb8_64)), v6->f0xc0_16, local_34)));
        *(uint64_u *)v1 = v7;
        if (v7 != 0) {
            return v5;
        }
    }
    return 0;
}

int8_t sub_1440cab70(void *a1, uint32_t a2, void *a3)
{
    uint32_t v1;

    v1 = *(uint32_u *)(((char *)(a1)) + ((uint64_t)a2 << 2) + 2248);
    *(uint32_u *)a3 = v1;
    return v1 != 0;
}

void sub_1440cab90(void *a1, uint32_t a2, uint32_t a3)
{
    if (a2 != 4) {
        *(uint32_u *)(((char *)(a1)) + ((uint64_t)a2 << 2) + 2480) = a3;
    }
    return;
}

int32_t sub_1440caba0(void *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t rsi;
    void *v1;
    uint32_t v2, v5;
    struct s_1440caba0_32 *v3;
    uint64_t v4, v7;
    struct s_1440caba0_33 *v6;
    uint32_t local_34;

    v1 = (void *)a5;
    *(uint64_u *)v1 = 0;
    v2 = *(uint32_u *)(((char *)(a1)) + ((uint64_t)a2 << 2) + 2480);
    if (v2 != 0) {
        v3 = ((struct s_140d24550_32 *)(*(ptr_u *)&g_14ab7f650));
        v4 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v3->f0xb8_64)), v3->f0xc0_16, v2)));
        v5 = (rsi & 0xffffffffffffff00) | 1;
        *(uint64_u *)v1 = v4;
        if (v4 != 0) {
            return v5;
        }
        sub_140d22d80(((struct s_1400262f0_0 *)(v3->f0x2c8_64)), v3->f0x2d0_16, &local_34, v2, a3, a4, 0);
        v6 = ((struct s_1410fa3c0_36 *)(*(ptr_u *)&g_14ab7f650));
        v7 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v6->f0xb8_64)), v6->f0xc0_16, local_34)));
        *(uint64_u *)v1 = v7;
        if (v7 != 0) {
            return v5;
        }
    }
    return 0;
}

int8_t sub_1440cac70(void *a1, uint32_t a2, void *a3)
{
    uint32_t v1;

    v1 = *(uint32_u *)(((char *)(a1)) + ((uint64_t)a2 << 2) + 2480);
    *(uint32_u *)a3 = v1;
    return v1 != 0;
}

int32_t sub_1440cac90(void *a1)
{
    uint64_t v1, v2, v3, v4, v5, v10, v12, v14, v20, v22, v24;
    void *v6, *v8, *v16, *v17, *v18;
    uint32_t v7, v9, v11, v13, v19, v21, v23;
    float v15;

    v1 = 56;
    v2 = 488;
    v3 = 0;
    v4 = 1520;
    v5 = 1776;
    do {
        v6 = ((char *)(a1)) + v1;
        v7 = *(uint32_u *)v6;
        if (v7 != 0) {
            v8 = ((char *)(a1)) + v2;
            if (*(uint32_u *)v8 != v7) {
                *(uint32_u *)v8 = v7;
            }
        }
        v9 = *(uint32_u *)(((char *)(v6)) + 28);
        if (v9 != -1) {
            v10 = (uint64_t)a1 + v2 + 200;
            if (*(uint32_u *)v10 != v9) {
                *(uint32_u *)v10 = v9;
            }
        }
        v11 = *(uint32_u *)(((char *)(v6)) + 56);
        if (v11 != 0) {
            v12 = (uint64_t)a1 + v2 + 400;
            if (*(uint8_t *)v12 != (uint8_t)v11) {
                *(uint8_t *)v12 = v11;
            }
        }
        v13 = *(uint32_u *)(((char *)(v6)) + 84);
        if (v13 != -1) {
            v14 = (uint64_t)a1 + v2 + 600;
            if (*(uint32_u *)v14 != v13) {
                *(uint32_u *)v14 = v13;
            }
        }
        v15 = *(float_u *)(((char *)(v6)) + 112);
        if (v15 >= 0.0f) {
            *(float_u *)(((char *)(a1)) + (v3 << 1) + 1292) = v15;
        }
        v16 = ((char *)(a1)) + v3;
        v17 = ((char *)(v16)) + 208;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v17)) & 7) != 0) {
            sub_1451b9ca0(((char *)(a1)) + v4, v17);
        }
        v18 = ((char *)(v16)) + 304;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v18)) & 7) != 0) {
            sub_1451b9ca0(((char *)(a1)) + v5, v18);
        }
        v19 = *(uint32_u *)(((char *)(v6)) + 336);
        if (v19 != 0) {
            v20 = (uint64_t)a1 + v2 + 1552;
            if (*(uint32_u *)v20 != v19) {
                *(uint32_u *)v20 = v19;
            }
        }
        v21 = *(uint32_u *)(((char *)(v6)) + 2192);
        if (v21 != 0) {
            v22 = (uint64_t)a1 + v2 + 1856;
            if (*(uint32_u *)v22 != v21) {
                *(uint32_u *)v22 = v21;
            }
        }
        v23 = *(uint32_u *)(((char *)(v6)) + 2424);
        if (v23 == 0) goto continue_1440cadd9;
        v24 = (uint64_t)a1 + v2 + 2088;
        if (*(uint32_u *)v24 != v23) {
            *(uint32_u *)v24 = v23;
        }
    continue_1440cadd9:
        v1 = v1 + 4;
        v2 = v2 + 24;
        v3 = v3 + 16;
        v4 = v4 + 32;
        v5 = v5 + 32;
    } while (v3 != 64);
    return v23;
}

int32_t sub_1440cae20(struct s_1440cae20_0 *a1)
{
    uint32_t v1, v2, v4, v8, v9, v10, v11, v12, v14, v18, v19, v20, v21, v22, v24, v28, v29, v30, v31,
        v32, v34, v38, v39, v40;
    uint8_t v3, v13, v23, v33;
    float v5, v15, v25, v35;
    void *v6, *v7, *v16, *v17, *v26, *v27, *v36, *v37;

    v1 = a1->f0x1e8_32;
    if (v1 != 0) {
        a1->f0x38_32 = v1;
    }
    v2 = a1->f0x2b0_32;
    if (v2 != -1) {
        a1->f0x54_32 = v2;
    }
    v3 = a1->f0x378_8;
    if (v3 != 0) {
        a1->f0x70_32 = v3;
    }
    v4 = a1->f0x440_32;
    if (v4 != -1) {
        a1->f0x8c_32 = v4;
    }
    v5 = a1->f0x50c_f32;
    if (v5 >= 0.0f) {
        a1->f0xa8_f32 = v5;
    }
    v6 = ((char *)((void *)a1)) + 1536;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v6)) & 7) != 0) {
        *(uint128_t *)(((char *)((void *)a1)) + 208) = *(uint128_t *)v6;
    }
    v7 = ((char *)((void *)a1)) + 1792;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v7)) & 7) != 0) {
        *(uint128_t *)(((char *)((void *)a1)) + 304) = *(uint128_t *)v7;
    }
    v8 = a1->f0x7f8_32;
    if (v8 != 0) {
        a1->f0x188_32 = v8;
    }
    v9 = a1->f0x928_32;
    if (v9 != 0) {
        a1->f0x8c8_32 = v9;
    }
    v10 = a1->f0xa10_32;
    if (v10 != 0) {
        a1->f0x9b0_32 = v10;
    }
    v11 = a1->f0x200_32;
    if (v11 != 0) {
        a1->f0x3c_32 = v11;
    }
    v12 = a1->f0x2c8_32;
    if (v12 != -1) {
        a1->f0x58_32 = v12;
    }
    v13 = a1->f0x390_8;
    if (v13 != 0) {
        a1->f0x74_32 = v13;
    }
    v14 = a1->f0x458_32;
    if (v14 != -1) {
        a1->f0x90_32 = v14;
    }
    v15 = a1->f0x52c_f32;
    if (v15 >= 0.0f) {
        a1->f0xac_f32 = v15;
    }
    v16 = ((char *)((void *)a1)) + 1568;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v16)) & 7) != 0) {
        *(uint128_t *)(((char *)((void *)a1)) + 224) = *(uint128_t *)v16;
    }
    v17 = ((char *)((void *)a1)) + 1824;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v17)) & 7) != 0) {
        *(uint128_t *)(((char *)((void *)a1)) + 320) = *(uint128_t *)v17;
    }
    v18 = a1->f0x810_32;
    if (v18 != 0) {
        a1->f0x18c_32 = v18;
    }
    v19 = a1->f0x940_32;
    if (v19 != 0) {
        a1->f0x8cc_32 = v19;
    }
    v20 = a1->f0xa28_32;
    if (v20 != 0) {
        a1->f0x9b4_32 = v20;
    }
    v21 = a1->f0x218_32;
    if (v21 != 0) {
        a1->f0x40_32 = v21;
    }
    v22 = a1->f0x2e0_32;
    if (v22 != -1) {
        a1->f0x5c_32 = v22;
    }
    v23 = a1->f0x3a8_8;
    if (v23 != 0) {
        a1->f0x78_32 = v23;
    }
    v24 = a1->f0x470_32;
    if (v24 != -1) {
        a1->f0x94_32 = v24;
    }
    v25 = a1->f0x54c_f32;
    if (v25 >= 0.0f) {
        a1->f0xb0_f32 = v25;
    }
    v26 = ((char *)((void *)a1)) + 1600;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v26)) & 7) != 0) {
        *(uint128_t *)(((char *)((void *)a1)) + 240) = *(uint128_t *)v26;
    }
    v27 = ((char *)((void *)a1)) + 1856;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v27)) & 7) != 0) {
        *(uint128_t *)(((char *)((void *)a1)) + 336) = *(uint128_t *)v27;
    }
    v28 = a1->f0x828_32;
    if (v28 != 0) {
        a1->f0x190_32 = v28;
    }
    v29 = a1->f0x958_32;
    if (v29 != 0) {
        a1->f0x8d0_32 = v29;
    }
    v30 = a1->f0xa40_32;
    if (v30 != 0) {
        a1->f0x9b8_32 = v30;
    }
    v31 = a1->f0x230_32;
    if (v31 != 0) {
        a1->f0x44_32 = v31;
    }
    v32 = a1->f0x2f8_32;
    if (v32 != -1) {
        a1->f0x60_32 = v32;
    }
    v33 = a1->f0x3c0_8;
    if (v33 != 0) {
        a1->f0x7c_32 = v33;
    }
    v34 = a1->f0x488_32;
    if (v34 != -1) {
        a1->f0x98_32 = v34;
    }
    v35 = a1->f0x56c_f32;
    if (v35 >= 0.0f) {
        a1->f0xb4_f32 = v35;
    }
    v36 = ((char *)((void *)a1)) + 1632;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v36)) & 7) != 0) {
        *(uint128_t *)(((char *)((void *)a1)) + 256) = *(uint128_t *)v36;
    }
    v37 = ((char *)((void *)a1)) + 1888;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v37)) & 7) != 0) {
        *(uint128_t *)(((char *)((void *)a1)) + 352) = *(uint128_t *)v37;
    }
    v38 = a1->f0x840_32;
    if (v38 != 0) {
        a1->f0x194_32 = v38;
    }
    v39 = a1->f0x970_32;
    if (v39 != 0) {
        a1->f0x8d4_32 = v39;
    }
    v40 = a1->f0xa58_32;
    if (v40 != 0) {
        a1->f0x9bc_32 = v40;
    }
    return v40;
}

struct class_1465a3d70 *class_1465a3d70::vf0(uint32_t a2)
{
    struct s_1440cb180_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_1414d4190(((struct s_1414d4190_0 *)(this)));
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaef0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

int32_t class_1465a3d70::vf5()
{
    uint32_t v1, v8;
    uint8_t v2, v3, v4, v5;
    uint64_t v6, v7;
    void *v9;

    v1 = this->f0x10_32;
    if (this->f0x28_32 != v1) {
        this->f0x28_32 = v1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = this->f0x38_8;
    if (this->f0x88_8 != v2) {
        this->f0x88_8 = v2;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = this->f0x39_8;
    if (this->f0xa0_8 != v3) {
        this->f0xa0_8 = v3;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = this->f0x3a_8;
    if (this->f0xb8_8 != v4) {
        this->f0xb8_8 = v4;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = this->f0x3b_8;
    if (this->f0xd0_8 != v5) {
        this->f0xd0_8 = v5;
    }
    v6 = this->f0x120_64;
    if (this->f0x138_64 != v6) {
        this->f0x138_64 = v6;
    }
    v7 = this->f0x140_64;
    if (this->f0x158_64 != v7) {
        this->f0x158_64 = v7;
    }
    v8 = this->f0x160_32;
    if (this->f0x178_32 != v8) {
        this->f0x178_32 = v8;
    }
    v9 = (void *)this->f0x1e0_64;
    if (v9 == NULL) {
        return v8;
    }
    return sub_1440cac90(v9);
}

int32_t class_1465a3d70::vf6()
{
    uint64_t v1, v3, v4, v5, v6, v7, v8, v9;
    void *v2;
    uint32_t v10;
    struct s_1440cae20_0 *v11;

    this->f0x10_32 = this->f0x28_32 & 0x1f;
    v1 = 0;
    v2 = ((char *)((void *)this)) + 136;
    do {
        v3 = sub_141500cc0(this, (uint32_t)v1, 0, 0);
        if ((*(uint8_t *)v2 & 1) != 0) {
            if ((uint8_t)v3 == 0) {
                sub_141500cf0(this, (uint32_t)v1, 0, 0);
            }
        } else if ((uint8_t)v3 != 0) {
            sub_141500d40(this, (uint32_t)v1, 0, 0);
        }
        v4 = sub_141500cc0(this, (uint32_t)v1, 1, 0);
        if ((*(uint8_t *)v2 & 2) != 0) {
            if ((uint8_t)v4 == 0) {
                sub_141500cf0(this, (uint32_t)v1, 1, 0);
            }
        } else if ((uint8_t)v4 != 0) {
            sub_141500d40(this, (uint32_t)v1, 1, 0);
        }
        v5 = sub_141500cc0(this, (uint32_t)v1, 2, 0);
        if ((*(uint8_t *)v2 & 4) != 0) {
            if ((uint8_t)v5 == 0) {
                sub_141500cf0(this, (uint32_t)v1, 2, 0);
            }
        } else if ((uint8_t)v5 != 0) {
            sub_141500d40(this, (uint32_t)v1, 2, 0);
        }
        v6 = sub_141500cc0(this, (uint32_t)v1, 3, 0);
        if ((*(uint8_t *)v2 & 8) != 0) {
            if ((uint8_t)v6 == 0) {
                sub_141500cf0(this, (uint32_t)v1, 3, 0);
            }
        } else if ((uint8_t)v6 != 0) {
            sub_141500d40(this, (uint32_t)v1, 3, 0);
        }
        v7 = sub_141500cc0(this, (uint32_t)v1, 4, 0);
        if ((*(uint8_t *)v2 & 0x10) != 0) {
            if ((uint8_t)v7 == 0) {
                sub_141500cf0(this, (uint32_t)v1, 4, 0);
            }
        } else if ((uint8_t)v7 != 0) {
            sub_141500d40(this, (uint32_t)v1, 4, 0);
        }
        v8 = sub_141500cc0(this, (uint32_t)v1, 5, 0);
        if ((*(uint8_t *)v2 & 0x20) != 0) {
            if ((uint8_t)v8 == 0) {
                sub_141500cf0(this, (uint32_t)v1, 5, 0);
            }
        } else if ((uint8_t)v8 != 0) {
            sub_141500d40(this, (uint32_t)v1, 5, 0);
        }
        v9 = sub_141500cc0(this, (uint32_t)v1, 6, 0);
        if ((*(uint8_t *)v2 & 0x40) != 0) {
            if ((uint8_t)v9 == 0) {
                sub_141500cf0(this, (uint32_t)v1, 6, 0);
            }
        } else if ((uint8_t)v9 != 0) {
            sub_141500d40(this, (uint32_t)v1, 6, 0);
        }
        v1 = v1 + 1;
        v2 = ((char *)(v2)) + 24;
    } while (v1 != 4);
    this->f0x120_64 = this->f0x138_64 & 0xfffffffffffffff;
    this->f0x140_64 = this->f0x158_64 & 0x1fffffffffffffff;
    v10 = this->f0x178_32 & 0x7fffff;
    this->f0x160_32 = v10;
    v11 = (struct s_1440cae20_0 *)this->f0x1e0_64;
    if (v11 == NULL) {
        return v10;
    }
    return sub_1440cae20(v11);
}

void sub_1440cb610(struct s_1440cb610_0 *a1, struct s_1440cb610_1 *a2)
{
    uint32_t v1, v3, v6, v11, v12, v15, v16, v17, v19, v20, v22, v24, v25, v26, v27, v28, v31;
    bool v2;
    uint64_t v4, v5, v7, v8, v13, v21, v33;
    struct s_1440ca4c0_0 *v9, *v10;
    struct s_1440cb610_36 *v14;
    struct s_1440cb610_38 *v18;
    struct s_1440cb610_37 *v23;
    uint8_t v29, v30;
    void *v32;

    v1 = a1->f0x10_32;
    if (a1->f0x28_32 != v1) {
        a1->f0x28_32 = v1;
    }
    v2 = (void *)a2 == a1;
    if (!v2) {
        a1->f0x34_32 = 0;
        v3 = a2->f0x34_32;
        if (v3 != 0) {
            if (a1->f0x30_32 < v3) {
                a1->f0x30_32 = v3;
            }
            v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            v5 = 0;
            do {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)v4 == 0) {
                    *(uint8_t *)(((char *)((void *)a1)) + v5 + 56) = 0;
                }
                *(uint8_t *)(((char *)((void *)a1)) + v5 + 56) = *(uint8_t *)(((char *)((void *)a2)) + v5 + 56);
                v5 = v5 + 1;
            } while (v3 != v5);
            a1->f0x34_32 = v3;
        }
        a1->f0x110_32 = 0;
        v6 = a2->f0x110_32;
        if (v6 != 0) {
            if (a1->f0x10c_32 < v6) {
                a1->f0x10c_32 = v6;
            }
            v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            v8 = 0;
            do {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)v7 == 0) {
                    *(uint8_t *)(((char *)((void *)a1)) + v8 + 276) = 0;
                }
                *(uint8_t *)(((char *)((void *)a1)) + v8 + 276) = *(uint8_t *)(((char *)((void *)a2)) + v8 + 276);
                v8 = v8 + 1;
            } while (v6 != v8);
            a1->f0x110_32 = v6;
        }
    }
    a1->f0x120_64 = a2->f0x120_64;
    a1->f0x140_64 = a2->f0x140_64;
    a1->f0x160_32 = a2->f0x160_32;
    if (a2->f0x1e0_64 != 0) {
        v9 = (struct s_1440ca4c0_0 *)sub_141bffd90(a1);
        v10 = (struct s_1440ca4c0_0 *)a1->f0x1e0_64;
        if (v10 != v9) {
            a1->f0x1e0_64 = (uint64_t)v9;
            a1->f0x1e8_8 = 0;
            v10 = v9;
        }
        if (v10 != NULL) {
            sub_1440ca4c0(v10, ((struct s_1440ca4c0_1 *)(a2->f0x1e0_64)));
        }
    }
    a1->f0x1f0_32 = a2->f0x1f0_32;
    v11 = a2->f0x208_32;
    if (v11 != a1->f0x208_32) {
        a1->f0x208_32 = v11;
    }
    v12 = a2->f0x2e8_32;
    if (v12 == 0x1ffff) {
        v13 = 0;
    } else {
        v14 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v15 = v12 & 0x1ffff;
        v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
        if ((~v16 & v14->f0x30_32) != 0) {
            v13 = 0;
        } else if ((v16 & 0x7fe0000) != (v12 & 0xfffe0000)) {
            v13 = 0;
        } else {
            v13 = v15 * v14->f0x8_32 + v14->f0x0_64;
        }
    }
    v17 = a1->f0x2e8_32;
    if (__builtin_expect(!!(v17 != 0x1ffff), 0)) {
        v18 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v19 = v17 & 0x1ffff;
        v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
        if ((~v20 & v18->f0x30_32) != 0) {
            v21 = 0;
        } else if ((v20 & 0x7fe0000) != (v17 & 0xfffe0000)) {
            v21 = 0;
        } else {
            v21 = v19 * v18->f0x8_32 + v18->f0x0_64;
        }
    } else {
        v21 = 0;
    }
    if (v21 != v13) {
        if (__builtin_expect(!!(v13 == 0), 0)) {
            v22 = 0x1ffff;
        } else {
            v23 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v24 = (uint32_t)((v13 - v23->f0x0_64) / v23->f0x8_32) & 0x1ffff;
            v22 = (*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2)) & 0xfffe0000) | v24;
        }
        a1->f0x2e8_32 = v22;
    }
    v25 = a2->f0x300_32;
    if (v25 != a1->f0x300_32) {
        a1->f0x300_32 = v25;
    }
    v26 = a2->f0x2c8_32;
    if (v26 != a1->f0x2c8_32) {
        a1->f0x2c8_32 = v26;
    }
    v27 = a2->f0x258_32;
    if (v27 != a1->f0x258_32) {
        a1->f0x258_32 = v27;
    }
    v28 = a2->f0x270_32;
    if (v28 != a1->f0x270_32) {
        a1->f0x270_32 = v28;
    }
    a1->f0x278_32 = a2->f0x278_32;
    v29 = a2->f0x290_8;
    if (v29 != a1->f0x290_8) {
        a1->f0x290_8 = v29;
    }
    v30 = a2->f0x2a8_8;
    if (v30 != a1->f0x2a8_8) {
        a1->f0x2a8_8 = v30;
    }
    a1->f0x2b0_8 = a2->f0x2b0_8;
    sub_1440cb9c0(a1, ((char *)((void *)a2)) + 808);
    sub_141ab5690(a1, ((char *)((void *)a2)) + 864);
    sub_1440cb9e0(a1, ((char *)((void *)a2)) + 920);
    if (v2) {
        return;
    }
    a1->f0x310_32 = 0;
    v31 = a2->f0x310_32;
    if (v31 != 0) {
        v32 = ((char *)((void *)a2)) + 788;
        v33 = (uint64_t)v31 << 1;
        if (a1->f0x30c_32 < v31) {
            a1->f0x30c_32 = v31;
        }
        memcpy(((char *)((void *)a1)) + 788, v32, v33);
        a1->f0x310_32 = v31;
    }
    a1->f0x320_8 = a2->f0x320_8;
    return;
}

void sub_1440cb9c0(void *a1, void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)a2;
    *(v256_u *)(((char *)(a1)) + 832) = *(v256_u *)(((char *)(a2)) + 24);
    *(v256_u *)(((char *)(a1)) + 808) = v1;
    return;
}

void sub_1440cb9e0(void *a1, void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)a2;
    *(v256_u *)(((char *)(a1)) + 944) = *(v256_u *)(((char *)(a2)) + 24);
    *(v256_u *)(((char *)(a1)) + 920) = v1;
    return;
}

void sub_1440cba00(uint64_t a1, uint32_t a2, uint16_t a3)
{
    void *v1;

    if ((a3 >> 10) & 1) {
        return;
    }
    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    if ((*(uint32_u *)(((char *)(v1)) + 180) & 0x3e) == 8 && ((a2 >> 14) & 1 || ((a2 >> 17) & 1 && (*(uint8_t *)(((char *)(v1)) + 237) & 1) == 0))) {
        sub_1409a12c0(((struct s_1400016d0_33 *)(v1)), 0, 0, 1); return;
    }
    return;
}

void sub_1440cba40(struct s_1440cba40_0 *a1)
{
    uint64_t v1;
    struct s_14003d120_0 *v2;

    a1->f0x10_32 = 0;
    memset(((char *)((void *)a1)) + 56, 0, a1->f0x34_32);
    a1->f0x108_32 = 0;
    memset(((char *)((void *)a1)) + 276, 0, a1->f0x110_32);
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 != 0) {
        v2 = (struct s_14003d120_0 *)sub_1450da490(*(uint32_u *)(v1 + 156));
        if (v2 != NULL) {
            sub_1440b9390(v2); return;
        }
    }
    return;
}

void sub_1440cbab0(struct s_141bffd90_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1;

    v1 = (void *)sub_141bffd90(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1440ca810(v1, a2, a3); return;
}

void sub_1440cbae0(struct s_141bffd90_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1;

    v1 = (void *)sub_141bffd90(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1440ca820(v1, a2, a3); return;
}

uint64_t sub_1440cbb10(struct s_141bffd90_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2;

    v1 = ((uint64_t)(sub_141bffd90(a1)));
    if (v1 == 0) {
        return v1;
    }
    if (a2 == 4) {
        v2 = v1;
    } else {
        v2 = a2;
        *(uint32_u *)(v1 + (v2 << 2) + 112) = a3;
    }
    return v2;
}

void sub_1440cbb50(struct s_141bffd90_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1;

    v1 = (void *)sub_141bffd90(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1440ca870(v1, a2, a3); return;
}

void sub_1440cbb90(struct s_141bffd90_0 *a1, uint32_t a2, uint128_t a3)
{
    void *v1;

    v1 = (void *)sub_141bffd90(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1440ca8b0(v1, a2, a3); return;
}

void sub_1440cbbe0(struct s_141bffd90_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1;

    v1 = (void *)sub_141bffd90(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1440ca960(v1, a2, a3); return;
}

int32_t sub_1440cbc10(void *a1, uint32_t a2, void *a3)
{
    uint64_t rax;

    if (a1 != NULL) {
        rax = sub_1440ca970(a1, a2, a3);
    }
    return ((uint64_t)a1 & 0xffffffffffffff00) | ((a1 != NULL) & (uint8_t)rax);
}

void sub_1440cbc40(void *a1, uint32_t a2)
{
    if (a1 != NULL) {
        sub_1440ca990(a1, a2); return;
    }
    return;
}

void sub_1440cbc50(struct s_141bffd90_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1;

    v1 = (void *)sub_141bffd90(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1440caa90(v1, a2, a3); return;
}

int32_t sub_1440cbc80(struct s_1440cbc80_0 *a1, uint32_t a2, void *a3)
{
    uint64_t rax;
    struct s_1440cbc80_0 *v1;

    *(uint32_u *)a3 = 0;
    v1 = (struct s_1440cbc80_0 *)a1->f0x1e0_64;
    if (v1 != NULL) {
        rax = sub_1440cab70(v1, a2, a3);
        a1 = v1;
    }
    return ((uint64_t)a1 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)rax);
}

void sub_1440cbcc0(struct s_141bffd90_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1;

    v1 = (void *)sub_141bffd90(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1440cab90(v1, a2, a3); return;
}

int32_t sub_1440cbcf0(struct s_1440cbcf0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    void *v2;

    v1 = a5;
    *(uint64_u *)v1 = 0;
    v2 = (void *)a1->f0x1e0_64;
    if (v2 != NULL) {
        v1 = sub_1440caba0(v2, a2, a3, a4, v1);
        a1 = (struct s_1440cbcf0_0 *)__clobbered_rcx;
    }
    return ((uint64_t)a1 & 0xffffffffffffff00) | ((v2 != NULL) & (uint8_t)v1);
}

int32_t sub_1440cbd30(struct s_1440cbd30_0 *a1)
{
    uint64_t rsi;
    float v1, v5;
    int32_t v2, v3, v4, v6;

    if ((a1->f0x440_8 & 0x10) != 0) {
        v1 = a1->f0x210_f32;
        if (v1 > 0.0f) {
            v2 = a1->f0x278_32;
            if ((uint8_t)sub_14059e9a0(v2, a1->f0x290_8, 0) != 0) {
                return 0;
            }
            rsi = 0;
        }
        v3 = a1->f0x258_32;
        v4 = a1->f0x270_32;
        if (v4 != 0) {
            v5 = 1.0f - (float)(int64_t)(uint64_t)v3 / (float)(int64_t)(uint64_t)v4;
        } else {
            v5 = 1.0f;
        }
        if (v3 == 0) {
            v5 = 1.0f;
        }
        v6 = (rsi & 0xffffffffffffff00) | (uint8_t)(v5 > v1);
    } else {
        v6 = 0;
    }
    return v6;
}

void sub_1440cbdd0(struct s_141bffd90_0 *a1, struct s_145072400_1 *a2)
{
    struct s_1440ca9f0_0 *v1;

    v1 = (struct s_1440ca9f0_0 *)sub_141bffd90(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1440ca9f0(v1, a2); return;
}

void sub_1440cbe00(struct s_1440caa20_0 *a1, struct s_1440caa20_1 *a2, uint32_t a3)
{
    if (a1 != NULL) {
        sub_1440caa20(a1, a2, a3); return;
    }
    return;
}

__regs_t sub_1440cbe10(struct s_141bffd90_0 *a1)
{
    struct s_1440caa80_0 *v1;
    uint128_t v2;

    v1 = (struct s_1440caa80_0 *)((void * (*)(FD_ANYARGS))sub_141bffd90)(a1,   &v2);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   v2);
    }
    return __tailcall(sub_1440caa80(v1));
}
