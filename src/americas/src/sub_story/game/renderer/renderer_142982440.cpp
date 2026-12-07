#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142982440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/renderer/renderer_140058470.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/scene/scene_140070c50.h"
#include "americas/src/sub_story/game/scene/scene_1400711d0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/network/network_14011a080.h"
#include "americas/src/sub_story/game/renderer/renderer_14011a6c0.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401da720.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402af170.h"
#include "americas/src/sub_story/game/renderer/renderer_1402af310.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/peds/peds_140395c70.h"
#include "americas/src/sub_story/game/renderer/renderer_140396330.h"
#include "americas/src/sub_story/game/audio/audio_14066d030.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8f730.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb2500.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c4a50.h"
#include "americas/src/sub_story/game/network/network_141850b00.h"
#include "americas/src/sub_story/game/renderer/renderer_1418c7e00.h"
#include "americas/src/sub_story/game/system/system_14193cc90.h"
#include "americas/src/sub_story/game/scene/scene_14194d3e0.h"
#include "americas/src/sub_story/game/stats/stats_141d96be0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb9500.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14297ed40.h"
#include "americas/src/sub_story/game/renderer/renderer_14297ed80.h"
#include "americas/src/sub_story/game/renderer/renderer_14297ede0.h"
#include "americas/src/sub_story/game/peds/peds_144adbe00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa740.h"
#include "americas/src/sub_story/game/audio/audio_144eaa760.h"
#include "americas/src/sub_story/game/animation/animation_144f665e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145037ab0.h"
#include "americas/src/sub_story/game/animation/animation_14503f4f0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145232960.h"
#include "americas/src/sub_story/game/renderer/renderer_14528d980.h"
#include "americas/src/sub_story/game/renderer/renderer_145350ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_14556a4c0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/stats/stats_145ebf390.h"

void sub_142982440(void)
{
    uint32_t v1, v3, v5, v7, v8, v10, v12;
    struct s_142982440_32 *v2;
    int32_t v4;
    uint64_t v6, v11;
    struct s_142982440_34 *v9;
    uint32_t local_6c;
    uint8_t local_68[12];
    uint32_t local_54;
    uint8_t local_50[8];
    uint64_t local_48;

    sub_142982600();
    local_48 = (uint64_t)&g_147bba998;
    v1 = 0;
    for (;;) {
        sub_145350ed0(&local_48, ((struct s_145350ed0_1 *)(local_68)));
        v2 = ((struct s_140006c10_32 *)(*(ptr_u *)local_68));
        v3 = *(uint32_u *)&local_68[8];
        if (((v3 != -1) | (v2 != NULL)) != 1) {
            v4 = 0;
            v5 = 0;
        } else {
            v6 = v3;
            v4 = 0;
            v5 = 0;
            do {
                sub_144eaa740(v2->f0xc_32, v6, &local_6c);
                v7 = local_6c;
                if (*(uint64_u *)sub_144da24a0(((struct class_1461ced80 *)(&g_147bba998)), v7) == 0) {
                    v4 = v4 + 1;
                } else if ((uint32_t)sub_14503f4f0(*(uint32_u *)&g_147bba9a0, v7) == 0) {
                    sub_144d9edb0(*(uint32_u *)&g_147bba9a0, local_50, v7);
                    sub_144f665e0(*(uint32_u *)local_50);
                    v4 = v4 + 1;
                    v5 = v5 + 1;
                }
                sub_144eaa760(((struct s_144eaa760_0 *)(local_68)));
                v2 = ((struct s_140006c10_32 *)(*(ptr_u *)local_68));
                v8 = *(uint32_u *)&local_68[8];
                v6 = v8;
            } while (((v8 != -1) | (v2 != NULL)) != 0);
        }
        sub_140cb2630();
        if (((fn_t)*(uint64_u *)(*(uint64_u *)&g_147bba998 + 248))(&g_147bba998)   == (uint64_t)v4) break;
        if (v5 != 0) goto continue_14298254e;
    L_142982563:
        *(ptr_u *)local_50 = (void *)&g_147bba998;
        sub_145350ed0(local_50, ((struct s_145350ed0_1 *)(local_68)));
        v9 = ((struct s_140006c10_32 *)(*(ptr_u *)local_68));
        v10 = *(uint32_u *)&local_68[8];
        if (((v10 != -1) | (v9 != NULL)) == 1) {
            v11 = v10;
            do {
                sub_144eaa740(v9->f0xc_32, v11, &local_54);
                sub_144d9edb0(*(uint32_u *)&g_147bba9a0, &local_6c, local_54);
                sub_144f665e0(local_6c);
                sub_144eaa760(((struct s_144eaa760_0 *)(local_68)));
                v9 = ((struct s_140006c10_32 *)(*(ptr_u *)local_68));
                v12 = *(uint32_u *)&local_68[8];
                v11 = v12;
            } while (((v12 != -1) | (v9 != NULL)) != 0);
        }
        sub_140cb2630();
        return;
    continue_14298254e:
        if (v1 == 255) goto L_142982563;
        v1 = v1 + 1;
    }
    return;
}

void sub_142982600(void)
{
    struct s_142982600_32 *v1;
    uint32_t v2, v4, v6, v7;
    uint64_t v3;
    struct s_142982600_33 *v5;
    uint32_t local_44;
    uint8_t local_40[12];
    uint64_t local_30;

    local_30 = (uint64_t)&g_147bba998;
    sub_145350ed0(&local_30, ((struct s_145350ed0_1 *)(local_40)));
    v1 = ((struct s_140006c10_32 *)(*(ptr_u *)local_40));
    v2 = *(uint32_u *)&local_40[8];
    if (((v2 != -1) | (v1 != NULL)) != 1) {
        return;
    }
    v3 = v2;
    do {
        sub_144eaa740(v1->f0xc_32, v3, &local_44);
        v4 = local_44;
        v5 = ((struct s_140057c80_38 *)(*(ptr_u *)sub_144da24a0(((struct class_1461ced80 *)(&g_147bba998)), v4)));
        if (v5 == NULL) goto continue_b5;
        v6 = v5->f0x1c_32;
        if (sub_14556a4c0(v6) != 0) {
            sub_1417c4a50(v6);
            sub_14528d980(*(uint32_u *)&g_147bba9a0, v4, 2);
        }
    continue_b5:
        sub_144eaa760(((struct s_144eaa760_0 *)(local_40)));
        v1 = ((struct s_140006c10_32 *)(*(ptr_u *)local_40));
        v7 = *(uint32_u *)&local_40[8];
        v3 = v7;
    } while (((v7 != -1) | (v1 != NULL)) != 0);
    return;
}

void sub_1429826e0(struct s_1429826e0_0 *a1)
{
    uint16_t v1, v18;
    uint32_t v2, v3, v8, v10, v12, v13, v14, v16, v17;
    void *v4, *v6, *v9, *v11, *v15;
    uint64_t v5, v7;
    uint32_t local_3c;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = (void *)a1->f0x0_64;
        v5 = (uint64_t)v2 << 4;
        v6 = ((char *)(v4)) + v5;
        v7 = *(uint64_u *)v6;
        v8 = *(uint32_u *)(*(uint64_u *)&g_14a92e790 + ((v7 % *(uint32_u *)&g_14a92e798) << 2));
        v9 = *(ptr_u *)&g_14a92e780;
        v10 = v8;
        while (v10 != -1) {
            v11 = ((char *)(v9)) + ((uint64_t)v10 << 4);
            if (*(uint64_u *)v11 != v7) goto continue_142982757;
            v12 = *(uint32_u *)(((char *)(v11)) + 8);
            if (v12 == -1) break;
            v13 = v12 & 0x3fffff;
            if (v13 == 0x3fffff) break;
            v14 = ((*(uint32_u *)&g_14a92e70c & 0x3f) << 22) | v13;
            *(uint32_u *)(((char *)(v6)) + 12) = v14;
            v15 = (void *)a1->f0x0_64;
            sub_144d9edb0(*(uint32_u *)&g_14a92e708, &local_3c, v14);
            *(uint32_u *)(((char *)(v15)) + v5 + 8) = local_3c;
            v2 = v2 + 1;
            goto continue_b10;
        continue_142982757:
            v16 = *(uint32_u *)(((char *)(v11)) + 12);
            v10 = v16;
        }
        v17 = v3 - 1;
        a1->f0x8_16 = v17;
        *(uint128_u *)(((char *)(v4)) + ((v2 & 0xffff) << 4)) = *(uint128_u *)(((char *)(v4)) + ((v17 & 0xffff) << 4));
    continue_b10:
        v18 = a1->f0x8_16;
        v3 = v18;
    } while ((int32_t)v2 < v18);
    return;
}

void sub_1429827f0(struct s_1429827f0_0 *a1)
{
    uint16_t v1, v18;
    uint32_t v2, v3, v8, v10, v12, v13, v14, v16, v17;
    void *v4, *v6, *v9, *v11, *v15;
    uint64_t v5, v7;
    uint32_t local_3c;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = (void *)a1->f0x0_64;
        v5 = (uint64_t)v2 << 4;
        v6 = ((char *)(v4)) + v5;
        v7 = *(uint64_u *)v6;
        v8 = *(uint32_u *)(*(uint64_u *)&g_14a92e860 + ((v7 % *(uint32_u *)&g_14a92e868) << 2));
        v9 = *(ptr_u *)&g_14a92e850;
        v10 = v8;
        while (v10 != -1) {
            v11 = ((char *)(v9)) + ((uint64_t)v10 << 4);
            if (*(uint64_u *)v11 != v7) goto continue_142982867;
            v12 = *(uint32_u *)(((char *)(v11)) + 8);
            if (v12 == -1) break;
            v13 = v12 & 0x3fffff;
            if (v13 == 0x3fffff) break;
            v14 = ((*(uint32_u *)&g_14a92e7dc & 0x3f) << 22) | v13;
            *(uint32_u *)(((char *)(v6)) + 12) = v14;
            v15 = (void *)a1->f0x0_64;
            sub_144d9edb0(*(uint32_u *)&g_14a92e7d8, &local_3c, v14);
            *(uint32_u *)(((char *)(v15)) + v5 + 8) = local_3c;
            v2 = v2 + 1;
            goto continue_b10;
        continue_142982867:
            v16 = *(uint32_u *)(((char *)(v11)) + 12);
            v10 = v16;
        }
        v17 = v3 - 1;
        a1->f0x8_16 = v17;
        *(uint128_u *)(((char *)(v4)) + ((v2 & 0xffff) << 4)) = *(uint128_u *)(((char *)(v4)) + ((v17 & 0xffff) << 4));
    continue_b10:
        v18 = a1->f0x8_16;
        v3 = v18;
    } while ((int32_t)v2 < v18);
    return;
}

void sub_142982900(struct s_142982900_0 *a1)
{
    uint16_t v1, v20;
    uint32_t v2, v3, v6, v7, v9, v11, v12, v14, v16, v17;
    void *v4, *v8, *v10, *v18, *v19;
    uint64_t v5, v13, v15;
    uint32_t local_3c;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = (void *)a1->f0x0_64;
        v5 = v2;
        v6 = *(uint32_u *)(((char *)(v4)) + v5 * 12);
        v7 = *(uint32_u *)(*(uint64_u *)&g_147bbaa28 + ((uint64_t)(v6 % *(uint32_u *)&g_147bbaa30) << 2));
        v8 = *(ptr_u *)&g_147bbaa18;
        v9 = v7;
        while (v9 != -1) {
            v10 = ((char *)(v8)) + (uint64_t)v9 * 12;
            if (*(uint32_u *)v10 != v6) goto continue_14298296f;
            v11 = *(uint32_u *)(((char *)(v10)) + 4);
            if (v11 == -1) break;
            v12 = v11 & 0x3fffff;
            if (v12 == 0x3fffff) break;
            v13 = (v5 << 2) + (v5 << 3);
            v14 = ((*(uint32_u *)&g_147bba9a4 & 0x3f) << 22) | v12;
            *(uint32_u *)(((char *)(v4)) + v13 + 8) = v14;
            v15 = a1->f0x0_64;
            sub_144d9edb0(*(uint32_u *)&g_147bba9a0, &local_3c, v14);
            *(uint32_u *)(v15 + v13 + 4) = local_3c;
            v2 = v2 + 1;
            goto continue_b10;
        continue_14298296f:
            v16 = *(uint32_u *)(((char *)(v10)) + 8);
            v9 = v16;
        }
        v17 = v3 - 1;
        a1->f0x8_16 = v17;
        v18 = ((char *)(v4)) + (uint64_t)(v17 & 0xffff) * 12;
        v19 = ((char *)(v4)) + (uint64_t)(v2 & 0xffff) * 12;
        *(uint32_u *)(((char *)(v19)) + 8) = *(uint32_u *)(((char *)(v18)) + 8);
        *(uint64_u *)v19 = *(uint64_u *)v18;
    continue_b10:
        v20 = a1->f0x8_16;
        v3 = v20;
    } while ((int32_t)v2 < v20);
    return;
}

void sub_142982a10(struct s_142982a10_0 *a1)
{
    uint16_t v1, v4;
    uint64_t v2, v5, v10, v14, v16, v21, v23;
    uint32_t v3, v11, v20;
    bool v6;
    struct s_142982a10_32 *v7;
    uint8_t v8;
    int32_t v9, v13;
    void *v12, *v15, *v19, *v22;
    struct s_142982a10_33 *v17, *v18;
    struct s_142982a10_34 *v24;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = *(uint32_u *)&g_147bbaa80;
    v4 = v1;
    do {
        v5 = *(uint64_u *)(a1->f0x0_64 + (v2 << 4));
        v6 = v3 == 0;
        if (!v6) {
            v7 = ((struct s_142982a10_32 *)(*(ptr_u *)(*(uint64_u *)&g_147bbaa78 + ((v5 % v3) << 3))));
            for (;;) {
                if (v7 == NULL) {
                    if (v6) break;
                    v8 = *(uint8_t *)&g_147bbaa8f == 0;
                    goto L_b13;
                }
                if (v5 == v7->f0x0_64) goto continue_b27;
                v7 = (struct s_142982a10_32 *)v7->f0x10_64;
            }
        }
        v9 = (uint32_t)sub_1400f6200(10);
        *(uint32_u *)&g_147bbaa80 = v9;
        *(uint64_u *)&g_147bbaa78 = sub_144f97130(v9 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v9 << 3);
        if (v9 != 0) {
            v10 = 0;
            do {
                *(uint64_u *)(*(uint64_u *)&g_147bbaa78 + (v10 << 3)) = 0;
                v10 = v10 + 1;
            } while ((uint32_t)v9 != v10);
        }
        *(uint8_t *)&g_147bbaa8f = 1;
        v3 = v9;
        v8 = 0;
    L_b13:
        v11 = *(uint32_u *)&g_147bbaa88 + 1;
        *(uint32_u *)&g_147bbaa88 = v11;
        if (v11 != v3 || v8 != 0) {
            v12 = *(ptr_u *)&g_147bbaa78;
        } else {
            v13 = (uint32_t)sub_1400f6200(v3);
            v14 = (uint64_t)(uint32_t)v13 << 3;
            v12 = (void *)sub_144f97130(v13 < 0 ? 0xffffffffffffffff : v14);
            memset(v12, 0, v14);
            v15 = *(ptr_u *)&g_147bbaa78;
            if (v3 != 0) {
                v16 = 0;
                do {
                    v17 = ((struct s_142982a10_33 *)(*(ptr_u *)(((char *)(v15)) + (v16 << 3))));
                    while (v17 != NULL) {
                        v18 = (struct s_142982a10_33 *)v17->f0x10_64;
                        v19 = ((char *)(v12)) + ((v17->f0x0_64 % (uint32_t)v13) << 3);
                        v17->f0x10_64 = *(uint64_u *)v19;
                        *(ptr_u *)v19 = v17;
                        v17 = v18;
                    }
                    v16 = v16 + 1;
                } while (v16 != v3);
            }
            *(uint32_u *)&g_147bbaa80 = v13;
            if (v15 == NULL) {
                v20 = v13;
            } else {
                sub_144d9c130(((uint64_t)(v15)));
                v20 = *(uint32_u *)&g_147bbaa80;
            }
            *(ptr_u *)&g_147bbaa78 = v12;
            v3 = v20;
        }
        v21 = (v5 % v3) << 3;
        v22 = ((char *)(v12)) + v21;
        v23 = *(uint64_u *)v22;
        v24 = (struct s_142982a10_34 *)sub_144f97130(24);
        if (v24 != NULL) {
            v24->f0x0_64 = v5;
            v24->f0x8_8 = 0;
            v24->f0x10_64 = v23;
        }
        *(ptr_u *)v22 = v24;
        *(uint8_t *)(*(uint64_u *)(*(uint64_u *)&g_147bbaa78 + v21) + 8) = 1;
        v4 = a1->f0x8_16;
    continue_b27:
        v2 = v2 + 1;
    } while (v2 < v4);
    return;
}

void sub_142982c10(struct s_142982c10_0 *a1)
{
    uint16_t v1, v4;
    uint64_t v2, v5, v10, v14, v16, v21, v23;
    uint32_t v3, v11, v20;
    bool v6;
    struct s_142982c10_32 *v7;
    uint8_t v8;
    int32_t v9, v13;
    void *v12, *v15, *v19, *v22;
    struct s_142982c10_33 *v17, *v18;
    struct s_142982c10_34 *v24;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = *(uint32_u *)&g_147bbaa98;
    v4 = v1;
    do {
        v5 = *(uint64_u *)(a1->f0x0_64 + (v2 << 4));
        v6 = v3 == 0;
        if (!v6) {
            v7 = ((struct s_142982c10_32 *)(*(ptr_u *)(*(uint64_u *)&g_147bbaa90 + ((v5 % v3) << 3))));
            for (;;) {
                if (v7 == NULL) {
                    if (v6) break;
                    v8 = *(uint8_t *)&g_147bbaaa7 == 0;
                    goto L_b13;
                }
                if (v5 == v7->f0x0_64) goto continue_b27;
                v7 = (struct s_142982c10_32 *)v7->f0x10_64;
            }
        }
        v9 = (uint32_t)sub_1400f6200(10);
        *(uint32_u *)&g_147bbaa98 = v9;
        *(uint64_u *)&g_147bbaa90 = sub_144f97130(v9 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v9 << 3);
        if (v9 != 0) {
            v10 = 0;
            do {
                *(uint64_u *)(*(uint64_u *)&g_147bbaa90 + (v10 << 3)) = 0;
                v10 = v10 + 1;
            } while ((uint32_t)v9 != v10);
        }
        *(uint8_t *)&g_147bbaaa7 = 1;
        v3 = v9;
        v8 = 0;
    L_b13:
        v11 = *(uint32_u *)&g_147bbaaa0 + 1;
        *(uint32_u *)&g_147bbaaa0 = v11;
        if (v11 != v3 || v8 != 0) {
            v12 = *(ptr_u *)&g_147bbaa90;
        } else {
            v13 = (uint32_t)sub_1400f6200(v3);
            v14 = (uint64_t)(uint32_t)v13 << 3;
            v12 = (void *)sub_144f97130(v13 < 0 ? 0xffffffffffffffff : v14);
            memset(v12, 0, v14);
            v15 = *(ptr_u *)&g_147bbaa90;
            if (v3 != 0) {
                v16 = 0;
                do {
                    v17 = ((struct s_142982c10_33 *)(*(ptr_u *)(((char *)(v15)) + (v16 << 3))));
                    while (v17 != NULL) {
                        v18 = (struct s_142982c10_33 *)v17->f0x10_64;
                        v19 = ((char *)(v12)) + ((v17->f0x0_64 % (uint32_t)v13) << 3);
                        v17->f0x10_64 = *(uint64_u *)v19;
                        *(ptr_u *)v19 = v17;
                        v17 = v18;
                    }
                    v16 = v16 + 1;
                } while (v16 != v3);
            }
            *(uint32_u *)&g_147bbaa98 = v13;
            if (v15 == NULL) {
                v20 = v13;
            } else {
                sub_144d9c130(((uint64_t)(v15)));
                v20 = *(uint32_u *)&g_147bbaa98;
            }
            *(ptr_u *)&g_147bbaa90 = v12;
            v3 = v20;
        }
        v21 = (v5 % v3) << 3;
        v22 = ((char *)(v12)) + v21;
        v23 = *(uint64_u *)v22;
        v24 = (struct s_142982c10_34 *)sub_144f97130(24);
        if (v24 != NULL) {
            v24->f0x0_64 = v5;
            v24->f0x8_8 = 0;
            v24->f0x10_64 = v23;
        }
        *(ptr_u *)v22 = v24;
        *(uint8_t *)(*(uint64_u *)(*(uint64_u *)&g_147bbaa90 + v21) + 8) = 1;
        v4 = a1->f0x8_16;
    continue_b27:
        v2 = v2 + 1;
    } while (v2 < v4);
    return;
}

void sub_142982e10(struct s_142982e10_0 *a1)
{
    uint16_t v1, v4;
    uint64_t v2;
    uint32_t v3, v5;
    struct s_142982e10_32 *v6;
    uint32_t local_24;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = *(uint32_u *)&g_147bbaa68;
    v4 = v1;
    do {
        v5 = *(uint32_u *)(a1->f0x0_64 + v2 * 12);
        local_24 = v5;
        if (v3 != 0) {
            v6 = ((struct s_142982e10_32 *)(*(ptr_u *)(*(uint64_u *)&g_147bbaa60 + ((uint64_t)(v5 % v3) << 3))));
            for (; v6 != NULL; v6 = ((struct s_142982e10_32 *)(v6->f0x8_64))) {
                if (v5 == v6->f0x0_32) goto continue_b8;
            }
        }
        *(uint8_t *)(((char *)(sub_1400fb5b0(((struct s_1400fb5b0_0 *)(&g_147bbaa60)), &local_24))) + 4) = 1;
        v4 = a1->f0x8_16;
        v3 = *(uint32_u *)&g_147bbaa68;
    continue_b8:
        v2 = v2 + 1;
    } while (v2 < v4);
    return;
}

void sub_142982eb0(void)
{
    struct s_142982eb0_32 *v1;
    uint32_t v2, v3, v5, v7, v8, v9, v11, v12, v14, v15, v17;
    void *v4, *v6, *v10;
    uint64_t v13, v16, v18;
    bool v19;

    sub_142982fe0();
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bba930));
    v2 = v1->f0xc_32;
    if (v2 != 0) {
        v3 = v2;
        for (;;) {
            v4 = (void *)v1->f0x28_64;
            v5 = v3 - 1;
            v6 = (void *)v1->f0x0_64;
            v7 = v5 & 0x1ffff;
            if (((v6 == NULL) | ((~*(uint32_u *)(((char *)(v4)) + ((uint64_t)v7 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b7;
            v8 = v1->f0x8_32;
            v9 = v7 * v8;
            v10 = ((char *)(v6)) + v9;
            *(uint64_u *)(((char *)(v10)) + 8) = 10;
            v11 = v9 / v8;
            v12 = (*(uint32_u *)(((char *)(v4)) + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
            v14 = v12 < 0xfffe0000 ? v12 + 0x20000 : (v11 & 0x1ffff) | 0x20000;
            v13 = v1->f0x20_64;
            v15 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
            v16 = v14 & 0x1ffff;
            v17 = v14 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v1->f0x28_64 + (v16 << 2)) = ((uint32_t)v13 & 0x1ffff) | v17;
                v18 = atomic_cas64((uint64_t)&v1->f0x20_64, v13, ((v13 & 0xffffffff00000000) | v16) + 0x100000000);
                v19 = v13 == v18;
                if (v13 != v18) {
                    v13 = v19 ? v13 : v18;
                } else {
                    break;
                }
            }
            if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
                sub_140189080(v1, v10);
            }
        continue_b7:
            if (v3 != 1) {
                v3 = v5;
            } else {
                break;
            }
        }
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bba930));
        if (v1 == NULL) {
            *(uint64_u *)&g_147bba930 = 0;
            return;
        }
    }
    sub_1421b9400(v1);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    *(uint64_u *)&g_147bba930 = 0;
    return;
}

void sub_142982fe0(void)
{
    uint8_t v1;
    void *v2, *v9, *v11, *v17;
    uint64_t v3, v10, v12;
    int32_t v4, v5, v6, v7, v8, v15, v18, v19;
    struct s_142982fe0_34 *v13;
    struct s_140070c50_0 *v14;
    bool v16;

    v1 = 1;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2144) != 0) {
        v2 = NULL;
    } else {
        v3 = sub_145037ab0();
        v4 = *(uint32_u *)&g_1487598bc;
        v5 = (uint32_t)v3 + 1;
        if (v4 != v5) {
            v6 = v4;
            for (;;) {
                if (v6 == 0) {
                    v7 = atomic_cas32((uint64_t)&g_1487598bc, 0, v5);
                    if (-v7 == 0) {
                        v1 = 0;
                        v2 = (void *)&g_1487598bc;
                        break;
                    }
                }
                pause();
                v6 = *(uint32_u *)&g_1487598bc;
            }
        } else {
            v2 = NULL;
        }
    }
    v8 = *(uint32_u *)&g_1487598c0;
    v9 = *(ptr_u *)&g_1487598c8;
    if (v8 == 0) {
        v10 = 0;
    } else {
        v11 = v9;
        v10 = 0;
        while (*(uint32_u *)v11 == 0) {
            v10 = v10 + 1;
            if (v8 == v10) goto L_b21;
            v11 = ((char *)(v11)) + 16;
        }
    }
    if ((uint32_t)v10 != v8) {
        v12 = (uint32_t)v10;
        do {
            v13 = ((struct s_140070be0_0 *)(*(ptr_u *)(((char *)(v9)) + (v12 << 4) + 8)));
            v14 = (struct s_140070c50_0 *)sub_144e40400(v13->f0x0_32);
            if (v14 != NULL) {
                sub_140070c50(v14);
            }
            sub_1400711d0(v13, 0);
            if ((uint32_t)v10 == v8) {
                v12 = v8;
                v15 = v8;
                goto continue_b20;
            }
            v15 = (uint32_t)v10 + 1;
            for (;;) {
                v16 = v15 == v8;
                if (v15 >= v8) {
                    if (v16) break;
                } else {
                    v12 = v15;
                    if (*(uint32_u *)(((char *)(v9)) + (v12 << 4)) != 0) goto continue_b20;
                }
                v15 = v15 + 1;
            }
            v12 = v8;
            v15 = v8;
        continue_b20:
            v17 = *(ptr_u *)&g_1487598c8;
            v10 = v15;
        } while ((v12 << 4) + (uint64_t)v9 != ((uint64_t)*(uint32_u *)&g_1487598c0 << 4) + (uint64_t)v17);
        v9 = v17;
    }
L_b21:
    v18 = *(uint32_u *)&g_1487598c4;
    for (;;) {
        if (v18 == 0) break;
        if (*(uint32_u *)v9 != 0) {
            v19 = v18 - 1;
            *(uint32_u *)v9 = 0;
            *(uint32_u *)&g_1487598c4 = v19;
            v18 = v19;
        }
        v9 = ((char *)(v9)) + 16;
    }
    if (v1 == 0) {
        *(uint32_u *)v2 = 0;
    }
    return;
}

int32_t sub_142983150(void)
{
    uint64_t v1, v7, v13, v14, v15, v16, v18, v21, v24, v27, v30, v33, v35, v38;
    int32_t v2, v39;
    uint32_t v3, v4, v6, v9, v10, v11, v12, v17, v19, v23, v25, v29, v31, v34, v36;
    struct s_142983150_34 *v5;
    struct s_142983150_35 *v8;
    bool v20, v26, v32, v37;
    void *v22;
    uint128_t v28;
    uint128_t local_58;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2144;
    *(uint8_t *)v1 = 1;
    v2 = atomic_add32((uint64_t)&g_147bba938, 1);
    if (v2 >= *(int32_u *)&g_147bba944) {
        v3 = v2;
        *(uint8_t *)v1 = 0;
        return v3;
    }
    v4 = v2;
    do {
        v5 = ((struct s_141d96be0_0 *)(*(ptr_u *)(*(uint64_u *)&g_147bba948 + ((uint64_t)v4 << 3))));
        v6 = v5->f0x4_32;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 != 0x1ffff) {
            v8 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
            if (v8 != NULL) {
                v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                v10 = (v9 >> 17) & 0x3ff;
                if (v10 == v6 >> 22) {
                    v11 = v8->f0x30_32;
                    v12 = v9 & v11;
                    if (v12 == v11) {
                        v13 = v8->f0x0_64;
                        if (v13 != 0) {
                            v14 = v13 + (uint32_t)v7 * v8->f0x8_32;
                            if (((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 336))(*(uint64_u *)&g_14a92da40, v14, v12, v10)   != 0) {
                                v15 = sub_144e90ed0(v5, 1);
                                v16 = ((uint64_t)(sub_144e40400(v5->f0x0_32)));
                                if (v16 == 0) {
                                    v17 = *(uint32_u *)&g_147bba950;
                                    v18 = *(uint32_u *)&g_147bba954;
                                    for (;;) {
                                        if ((uint32_t)v18 == v17) goto continue_b21;
                                        v19 = atomic_cas32((uint64_t)&g_147bba954, (uint32_t)v18, (uint32_t)(v18 + 1));
                                        v20 = (uint32_t)v18 == v19;
                                        v21 = v20 ? v18 : (uint64_t)v19;
                                        if ((uint32_t)v18 == v19) {
                                            *(ptr_u *)(*(uint64_u *)&g_147bba958 + ((uint64_t)(uint32_t)v21 << 3)) = v5;
                                            goto continue_b21;
                                        }
                                        v18 = v21;
                                    }
                                }
                                if (__builtin_expect(!!(v5->f0x42_8 == 1), 0)) {
                                    v22 = (void *)(v16 + 960);
                                    *(uint8_t *)v22 = *(uint8_t *)v22 | 2;
                                    v5->f0x42_8 = 0;
                                }
                                if (*(uint8_t *)(v16 + 707) == 3 && (*(uint8_t *)(v16 + 956) & 0x40) == 0) {
                                    v23 = *(uint32_u *)&g_147bba950;
                                    v24 = *(uint32_u *)&g_147bba954;
                                    for (;;) {
                                        if ((uint32_t)v24 == v23) goto continue_b21;
                                        v25 = atomic_cas32((uint64_t)&g_147bba954, (uint32_t)v24, (uint32_t)(v24 + 1));
                                        v26 = (uint32_t)v24 == v25;
                                        v27 = v26 ? v24 : (uint64_t)v25;
                                        if ((uint32_t)v24 == v25) {
                                            *(ptr_u *)(*(uint64_u *)&g_147bba958 + ((uint64_t)(uint32_t)v27 << 3)) = v5;
                                            goto continue_b21;
                                        }
                                        v24 = v27;
                                    }
                                }
                                if ((uint8_t)v15 == 0) {
                                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 352)))(*(uint64_u *)&g_14a92da40, v14, &local_58)   == 0) goto continue_b21;
                                    v28 = *(uint32_u *)&g_14abbef4c;
                                    *(uint128_t *)(v16 + 736) = v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), local_58);
                                    goto continue_b21;
                                }
                                if ((uint8_t)sub_141d96be0(v5) != 0) {
                                    sub_144e90ed0(v5, 1);
                                    goto continue_b21;
                                }
                                v29 = *(uint32_u *)&g_147bba950;
                                v30 = *(uint32_u *)&g_147bba954;
                                for (;;) {
                                    if ((uint32_t)v30 == v29) goto continue_b21;
                                    v31 = atomic_cas32((uint64_t)&g_147bba954, (uint32_t)v30, (uint32_t)(v30 + 1));
                                    v32 = (uint32_t)v30 == v31;
                                    v33 = v32 ? v30 : (uint64_t)v31;
                                    if ((uint32_t)v30 == v31) {
                                        *(ptr_u *)(*(uint64_u *)&g_147bba958 + ((uint64_t)(uint32_t)v33 << 3)) = v5;
                                        goto continue_b21;
                                    }
                                    v30 = v33;
                                }
                            }
                        }
                    }
                }
            }
        }
        v34 = *(uint32_u *)&g_147bba950;
        v35 = *(uint32_u *)&g_147bba954;
        for (;;) {
            if ((uint32_t)v35 == v34) break;
            v36 = atomic_cas32((uint64_t)&g_147bba954, (uint32_t)v35, (uint32_t)(v35 + 1));
            v37 = (uint32_t)v35 == v36;
            v38 = v37 ? v35 : (uint64_t)v36;
            if ((uint32_t)v35 == v36) {
                *(ptr_u *)(*(uint64_u *)&g_147bba958 + ((uint64_t)(uint32_t)v38 << 3)) = v5;
                break;
            }
            v35 = v38;
        }
    continue_b21:
        v39 = atomic_add32((uint64_t)&g_147bba938, 1);
        v4 = v39;
    } while ((int32_t)v4 < *(int32_u *)&g_147bba944);
    v3 = v39;
    *(uint8_t *)v1 = 0;
    return v3;
}

void sub_142983390(struct s_142983390_0 *a1, struct s_142983390_1 *a2, uint64_t a3)
{
    uint8_t v1;
    void *v2, *v10, *v14, *v15;
    uint64_t v3, v9, v12, v13;
    uint32_t v4, v5, v6, v7, v8, v11;
    uint8_t local_50[24];

    v1 = 1;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2145) != 0), 1)) {
        v2 = NULL;
    } else {
        v3 = sub_145037ab0();
        v4 = *(uint32_u *)&g_147bbcc98;
        v5 = (uint32_t)v3 + 1;
        if (v4 != v5) {
            v6 = v4;
            for (;;) {
                if (v6 == 0) {
                    v7 = atomic_cas32((uint64_t)&g_147bbcc98, 0, v5);
                    if (-v7 == 0) {
                        v1 = 0;
                        v2 = (void *)&g_147bbcc98;
                        break;
                    }
                }
                pause();
                v6 = *(uint32_u *)&g_147bbcc98;
            }
        } else {
            v2 = NULL;
        }
    }
    v8 = *(uint32_u *)&g_147bbcc58;
    if (v8 != 0) {
        *(uint64_u *)local_50 = 0x1ffff;
        *(uint128_u *)&local_50[8] = 0;
        if ((((uint128_t)a1->f0x10_64 ^ (uint128_t)*(uint64_u *)&local_50[16]) | (*(uint128_u *)a1 ^ *(uint128_u *)local_50)) != 0) {
            v9 = sub_145232960(((struct s_140008d40_0 *)(a1)), 24);
            v10 = *(ptr_u *)&g_147bbcc60;
            v11 = v8 - 1;
            v12 = (uint32_t)v9 & v11;
            for (;;) {
                *(uint64_u *)local_50 = 0x1ffff;
                *(uint128_u *)&local_50[8] = 0;
                v13 = v12 << 5;
                v14 = ((char *)(v10)) + v13;
                v15 = ((char *)(v14)) + 16;
                if ((((uint128_t)*(uint64_u *)v15 ^ (uint128_t)*(uint64_u *)&local_50[16]) | (*(uint128_u *)v14 ^ *(uint128_u *)local_50)) == 0) break;
                if ((((uint128_t)*(uint64_u *)v15 ^ (uint128_t)a1->f0x10_64) | (*(uint128_u *)v14 ^ *(uint128_u *)a1)) != 0) goto continue_14298349c;
                if (v10 == NULL) break;
                sub_140396d00(((struct s_14034c5a0_0 *)(v14)));
                break;
            continue_14298349c:
                v12 = (uint32_t)((v13 + 32) >> 5) & v11;
            }
        }
    }
    a1->f0x10_64 = a2->f0x10_64;
    *(uint128_u *)a1 = *(uint128_u *)a2;
    sub_141fb9500(((struct s_1400155c0_1 *)(local_50)), a2);
    if (*(uint8_t *)&local_50[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_50 + ((uint64_t)*(uint32_u *)&local_50[12] << 5) + 24) = a1;
    }
    if (v1 == 0) {
        *(uint32_u *)v2 = 0;
    }
    return;
}

void sub_142983540(void)
{
    uint64_t v1, v3, v4;
    uint8_t v2;

    v1 = 0;
    v2 = 0;
    for (;;) {
        v3 = v1 << 2;
        v4 = v3 + (uint64_t)g_147bbc858;
        if (__builtin_expect(!!((*(uint8_t *)v4 & 4) == 0), 0)) {
            if (v1 != 255) {
                v1 = v1 + 1;
                continue;
            }
            if ((v2 & 1) != 0) break;
            return;
        }
        sub_145ebf390((uint16_t)v1, *(uint16_u *)(g_147bbb9e0 + (v1 << 1)));
        *(uint32_u *)(g_147bbbc48 + v3) = 0;
        *(uint64_u *)(g_147bbc050 + (v1 << 3)) = 0;
        *(uint32_u *)v4 = 0;
        if (v1 == 255) break;
        v1 = v1 + 1;
        v2 = 1;
    }
    sub_14193cc90(); return;
}

struct class_1465283f0 *class_1465283f0::deleting_dtor_2(uint32_t a2)
{
    this->vt = ((struct class_1465283f0_vtbl *)((void *)&g_1465283f0));
    sub_1451f2560(((struct s_144f15400_0 *)(((char *)((void *)this)) + 16)));
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

int8_t sub_142983630(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x87f50b35) | (a2 == 0x77fdc2c0);
}

void *sub_142983650(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x77fdc2c0;
    return a2;
}

void sub_142983660(void)
{
    sub_142983680();
    sub_1429837c0();
    sub_144ade930(); return;
}

void sub_142983680(void)
{
    struct s_142983680_32 *v1;
    uint32_t v2, v4, v5, v6;
    uint64_t v3;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[12];
    uint64_t local_48;

    local_48 = (uint64_t)&g_147bba998;
    sub_145350ed0(&local_48, ((struct s_145350ed0_1 *)(local_58)));
    v1 = ((struct s_140006c10_32 *)(*(ptr_u *)local_58));
    v2 = *(uint32_u *)&local_58[8];
    if (((v2 != -1) | (v1 != NULL)) != 1) {
        return;
    }
    v3 = v2;
    do {
        sub_144eaa740(v1->f0xc_32, v3, &local_64);
        v4 = local_64;
        if (*(uint64_u *)sub_144da24a0(((struct class_1461ced80 *)(&g_147bba998)), v4) == 0) goto continue_b6;
        if ((uint32_t)sub_14503f4f0(*(uint32_u *)&g_147bba9a0, v4) != 0) goto continue_b6;
        sub_144d9edb0(*(uint32_u *)&g_147bba9a0, &local_60, v4);
        v5 = local_60 & 0xfffffff;
        sub_144da2320(((uint64_t)(v5 == 0xfffffff ? 0xffffffff : v5) << 2) + *(uint64_u *)&g_14abcc598, &local_5c);
        if (((uint8_t)sub_14503f550(&local_5c) & 0xf1) == 0) {
            sub_144d9edb0(*(uint32_u *)&g_147bba9a0, &local_5c, v4);
            sub_144f665e0(local_5c);
        }
    continue_b6:
        sub_144eaa760(((struct s_144eaa760_0 *)(local_58)));
        v1 = ((struct s_140006c10_32 *)(*(ptr_u *)local_58));
        v6 = *(uint32_u *)&local_58[8];
        v3 = v6;
    } while (((v6 != -1) | (v1 != NULL)) != 0);
    return;
}

void sub_1429837c0(void)
{
    void *v1, *v2;
    uint64_t v3, v5;
    struct class_1465283f0 *v4;

    v1 = *(ptr_u *)&g_147bbccc0;
    if (v1 != NULL) {
        v2 = ((char *)(v1)) - 8;
        v3 = *(uint64_u *)v2;
        if (v3 != 0) {
            v4 = ((struct class_1465283f0 *)(((char *)(v1)) + v3 * 40 - 40));
            v5 = -((v3 << 3) + (v3 << 5));
            do {
                v4->vt = ((struct class_1465283f0_vtbl *)((void *)&g_1465283f0));
                sub_1451f2560(((struct s_144f15400_0 *)(((char *)((void *)v4)) + 16)));
                ((struct class_1466c7160 *)((struct class_1466c7160 *)v4))->dtor();
                v4 = ((struct class_1465283f0 *)(((char *)((void *)v4)) - 40));
                v5 = v5 + 40;
            } while (v5 != 0);
        }
        sub_140108890(v2);
    }
    *(uint64_u *)&g_147bbccc0 = 0;
    *(uint8_t *)&g_147bbccc8 = 0;
    return;
}

void sub_142983840(void)
{
    sub_142982eb0();
    sub_142983870();
    sub_1429838b0();
    sub_142982440();
    sub_14193cc90();
    sub_142983540(); return;
}

void sub_142983870(void)
{
    sub_1429838d0();
    *(uint128_u *)&g_147bbcc88 = 0;
    *(uint32_u *)&g_147bbcc80 = 0;
    *(uint16_u *)&g_147bbcc84 = 0xffff;
    *(uint16_u *)&g_147bbcc86 = 0;
    return;
}

void sub_1429838b0(void)
{
    sub_142982fe0();
    sub_1429838d0(); return;
}

void sub_1429838d0(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    int32_t v1, v4, v5, v6, v7, v9, v14, v15, v17;
    void *v2, *v10, *v12, *v18;
    uint64_t v3, v8, v11, v13, v19, v20;
    struct s_140395c70_0 *v16;
    uint8_t local_88[48];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2145) != 0) {
        v2 = NULL;
    } else {
        v3 = sub_145037ab0();
        v4 = *(uint32_u *)&g_147bbcc98;
        v5 = (uint32_t)v3 + 1;
        if (v4 != v5) {
            v6 = v4;
            for (;;) {
                if (v6 == 0) {
                    v7 = atomic_cas32((uint64_t)&g_147bbcc98, 0, v5);
                    if (-v7 == 0) {
                        v2 = (void *)&g_147bbcc98;
                        v1 = 0;
                        break;
                    }
                }
                pause();
                v6 = *(uint32_u *)&g_147bbcc98;
            }
        } else {
            v2 = NULL;
        }
    }
    v8 = (((uint64_t)*(uint32_u *)&g_147bbcc5c << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v9 = *(uint32_u *)&g_147bbcc58;
    v10 = *(ptr_u *)&g_147bbcc60;
    *(ptr_u *)&local_88[32] = ((char *)((void *)local_88)) - v8;
    if (v9 == 0) {
        v11 = 0;
    } else {
        v12 = v10;
        v11 = 0;
        for (;;) {
            *(uint64_u *)&local_88[8] = 0x1ffff;
            *(uint128_u *)&local_88[16] = 0;
            if ((((uint128_t)*(uint64_u *)(((char *)(v12)) + 16) ^ (uint128_t)*(uint64_u *)&local_88[24]) | (*(uint128_u *)v12 ^ *(uint128_u *)&local_88[8])) != 0) break;
            v11 = v11 + 1;
            if (v9 == v11) goto L_b21;
            v12 = ((char *)(v12)) + 32;
        }
    }
    if ((uint32_t)v11 != v9) {
        *(ptr_u *)local_88 = v2;
        *(uint32_u *)&local_88[44] = v1;
        v13 = (uint32_t)v11;
        v14 = 1;
        v15 = 0;
        for (;;) {
            v16 = ((struct s_140395c70_0 *)(*(ptr_u *)(((char *)(v10)) + (v13 << 5) + 24)));
            sub_140395c70(v16, 0, 0);
            *(ptr_u *)(*(uint64_u *)&local_88[32] + ((uint64_t)v15 << 3)) = v16;
            if ((uint32_t)v11 == v9) {
                v17 = v9;
                goto continue_b17;
            }
            v17 = (uint32_t)v11 + 1;
            for (;;) {
                if (v17 >= v9) {
                    if (__builtin_expect(!!(v17 == v9), 1)) {
                        v17 = v9;
                        break;
                    }
                } else {
                    *(uint64_u *)&local_88[8] = 0x1ffff;
                    *(uint128_u *)&local_88[16] = 0;
                    v18 = ((char *)(v10)) + ((uint64_t)v17 << 5);
                    if ((((uint128_t)*(uint64_u *)(((char *)(v18)) + 16) ^ (uint128_t)*(uint64_u *)&local_88[24]) | (*(uint128_u *)v18 ^ *(uint128_u *)&local_88[8])) != 0) break;
                }
                v17 = v17 + 1;
            }
        continue_b17:
            v13 = v17;
            if ((v13 << 5) + (uint64_t)v10 != ((uint64_t)*(uint32_u *)&g_147bbcc58 << 5) + *(uint64_u *)&g_147bbcc60) {
                v14 = v14 + 1;
                v15 = v15 + 1;
                v11 = v13;
            } else {
                break;
            }
        }
        v1 = *(uint32_u *)&local_88[44];
        v2 = *(ptr_u *)local_88;
        if (v15 != -1) {
            v19 = (uint64_t)v14 << 3;
            v20 = 0;
            do {
                sub_140396330(((struct s_140396330_0 *)(*(uint64_u *)(*(uint64_u *)&local_88[32] + v20))));
                v20 = v20 + 8;
            } while (v19 != v20);
        }
    }
L_b21:
    if ((uint8_t)v1 == 0) {
        *(uint32_u *)v2 = 0;
    }
    return;
}
