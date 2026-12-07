#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141abf4f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/vfx/vfx_1402af090.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/peds/peds_140ba5190.h"
#include "americas/src/sub_story/game/text/text_1417dd5b0.h"
#include "americas/src/sub_story/game/network/network_14184eec0.h"
#include "americas/src/sub_story/game/system/system_14193d200.h"
#include "americas/src/sub_story/game/renderer/renderer_14194b660.h"
#include "americas/src/sub_story/game/renderer/renderer_141964eb0.h"
#include "americas/src/sub_story/game/audio/audio_1419ea370.h"
#include "americas/src/sub_story/game/task/ai_141abfa40.h"
#include "americas/src/sub_story/game/task/ai_141abfa50.h"
#include "americas/src/sub_story/game/physics/physics_141abfa70.h"
#include "americas/src/sub_story/game/task/ai_141abfab0.h"
#include "americas/src/sub_story/game/renderer/renderer_141abfc80.h"
#include "americas/src/sub_story/game/peds/peds_141d896d0.h"
#include "americas/src/sub_story/game/physics/physics_141e12d50.h"
#include "americas/src/sub_story/game/renderer/renderer_1429e2e70.h"
#include "americas/src/sub_story/game/renderer/renderer_143a13c80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9ed60.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/text/text_145829030.h"
#include "americas/src/sub_story/game/renderer/renderer_145829080.h"
#include "americas/src/sub_story/game/text/text_1458295b0.h"
#include "americas/src/sub_story/game/system/system_145ba98b0.h"

uint64_t class_146704bb0::vf16()
{
    struct s_141abf4f0_32 *v1;
    uint8_t v2, v4, v5;
    struct s_141abf4f0_33 *v3;
    uint64_t v6;
    struct s_141abf4f0_34 *v7;
    uint64_t local_20;

    v1 = (struct s_141abf4f0_32 *)this->f0x8_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_141abf4f0_33 *)v1->f0x58_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = v3->f0x45_8;
        }
    }
    v4 = this->f0xc8_8 & 8;
    v5 = (v4 >> 3) & v2;
    if (v4 != 0) {
        if (v2 != 0) {
            this->sub_141abf690();
        }
        sub_141abf7a0(this);
    }
    this->sub_141abf5a0();
    if (v5 == 0) {
        this->sub_141abf690();
    }
    v6 = sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_20);
    v7 = (struct s_141abf4f0_34 *)local_20;
    if (v7 != NULL) {
        v6 = VCALL(v7, 18)(v7);
        if ((uint8_t)v6 != 0) {
            return ((uint64_t)(sub_14062a3f0(this, ((struct s_14062a410_0 *)(v7)))));
        }
    }
    return v6;
}

void class_146704bb0::sub_141abf5a0()
{
    uint64_t v1;
    uint32_t v2, v4, v6, v7, v8, v9;
    void *v3, *v5;

    if (this->f0xd4_8 == 1 && this->f0xd6_8 == 0) {
        sub_144e3af50(((char *)((void *)this)) + 188); return;
    }
    if (this->f0xd5_8 != 1) {
        return;
    }
    v1 = this->f0xb0_64;
    v2 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((v1 % *(uint32_u *)&g_14ab42f20) << 2));
    v3 = *(ptr_u *)&g_14ab42f08;
    v4 = v2;
    while (v4 != -1) {
        v5 = ((char *)(v3)) + ((uint64_t)v4 << 4);
        if (*(uint64_u *)v5 != v1) goto continue_141abf61b;
        v6 = *(uint32_u *)(((char *)(v5)) + 8);
        if (v6 == -1) break;
        v7 = v6 & 0x3fffff;
        if (v7 == 0x3fffff) break;
        v8 = ((*(uint32_u *)&g_14ab42e94 & 0x3f) << 22) | v7;
        if (*(uint64_u *)sub_14003b530(((struct class_146306520 *)(&g_14ab42e88)), v8) == 0) break;
        sub_144d9ed60(*(uint32_u *)&g_14ab42e90, v8);
        break;
    continue_141abf61b:
        v9 = *(uint32_u *)(((char *)(v5)) + 12);
        v4 = v9;
    }
    sub_144fefc30(((char *)((void *)this)) + 168);
    this->f0xb0_64 = 0;
    this->f0xb8_32 = 0;
    return;
}

void class_146704bb0::sub_141abf690()
{
    struct s_141abf690_32 *v1;
    struct s_141abf690_34 *v2;
    struct s_141abf690_35 *v3;
    struct s_141abf690_36 *v4;
    uint128_t v5;
    uint64_t v6;
    uint8_t local_38[8];
    uint64_t local_30;

    if (this->f0xd0_32 != -1) {
        v1 = (struct s_141abf690_32 *)sub_14194bbc0(this);
        if (v1 == NULL) {
            sub_1419ea370(0, this->f0xd0_32);
        } else {
            sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_30);
            if ((uint8_t)sub_140ba57a0(*(uint32_u *)(local_30 + 124)) == 0) {
                sub_141e12d50(((struct class_1462e68f0 *)(v1)), 0xffffffff, this->f0xd0_32);
                sub_1419ea370(v1, this->f0xd0_32);
            }
            v2 = (struct s_141abf690_34 *)sub_1406663a0(v1->f0x9c_32);
            if (v2 != NULL) {
                v2->f0x141_8 = v2->f0x141_8 & 0xfb;
            }
        }
        this->f0xd0_32 = 0xffffffff;
    }
    v3 = (struct s_141abf690_35 *)this->f0x8_64;
    if (v3 == NULL) {
        this->f0xc8_8 = this->f0xc8_8 & 0xfb;
        return;
    }
    v4 = (struct s_141abf690_36 *)v3->f0x58_64;
    if (v4 != NULL && v4->f0x45_8 == 1 && (this->f0xc8_8 & 8) != 0) {
        v5 = (uint128_t)as_u32(this->f0xdc_f32 + this->f0xcc_f32);
        sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), local_38);
        v6 = sub_145ba98b0(this, v5);
        sub_1429e4900((uint32_t)v6);
    }
    this->f0xc8_8 = this->f0xc8_8 & 0xfb;
    return;
}

void sub_141abf7a0(struct class_146704bb0 *a1)
{
    uint128_t v1;
    uint64_t v2, v5, v6, v10, v11, v13, v14, v16, v18, v21, v22, v23, v24;
    int32_t v3;
    void *v4, *v7, *v9, *v12, *v20;
    uint32_t v8, v15, v17, v19;
    uint32_t local_84;
    uint64_t local_80;
    uint8_t local_78[24];
    uint32_t local_5c;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab41fb0)));
    v1 = ((struct class_146704bb0 *)(a1))->sub_141abfa50();
    local_84 = v1;
    v2 = ((struct class_146704bb0 *)(a1))->sub_14184f7c0();
    v3 = (uint32_t)sub_14184f750((uint32_t)v2);
    if (v3 == -1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab41fb0)));
        return;
    }
    v4 = ((char *)((void *)g_14ab41fd8)) + ((int64_t)v3 << 5);
    v5 = ((uint64_t)(sub_141964eb0(((struct s_14186ab20_0 *)(*(uint64_u *)v4)), v1, 0)));
    v6 = (int64_t)v3 * 392;
    *(uint64_u *)&local_78[16] = v3;
    v7 = ((char *)((void *)&g_14ab421a0)) + v6;
    sub_141abfab0(((struct s_140003fc0_0 *)(v7)), ((struct s_1400155c0_1 *)(&local_80)), &local_84);
    v8 = *(uint32_u *)&local_78[4];
    if (*(uint8_t *)&local_78[8] != 0) {
        v9 = (void *)local_80;
        v10 = v8 & 0xf;
        v11 = v8 >> 4;
        *(uint32_u *)(((char *)(v9)) + v11 * 144 + (v10 << 3) + 16) = v1;
    } else {
        v11 = v8 >> 4;
        v9 = (void *)local_80;
        v10 = v8 & 0xf;
    }
    v12 = ((char *)((void *)&g_14ab42198)) + v6;
    v13 = v11 * 144 + (uint64_t)v9 + (v10 << 3) + 20;
    *(uint32_u *)v13 = *(uint32_u *)v13 - 1;
    if (v5 != 0) {
        sub_145829080(((struct s_141964df0_0 *)(v4)), v1);
        sub_1458290e0(((struct s_14186ab20_0 *)(*(uint64_u *)v4)), ((struct s_14184fc00_0 *)(v12)));
    }
    *(uint64_u *)local_78 = 0;
    sub_141abfa40(a1, local_78);
    v14 = v6 + (uint64_t)g_14ab421b4;
    v15 = *(uint32_u *)v14;
    local_80 = (uint64_t)a1;
    if (v15 != 0) {
        if ((uint8_t)sub_141abfa70(v15, ((struct s_140007b80_0 *)(&local_80))) != 0) {
            sub_143a1b660(v15);
            sub_143a1b5f0(*(uint32_u *)v14, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        }
    }
    v16 = v6 + (uint64_t)g_14ab421b8;
    v17 = *(uint32_u *)v16;
    if (v17 != 0) {
        if ((uint8_t)sub_141abfa70(v17, ((struct s_140007b80_0 *)(&local_80))) != 0) {
            sub_143a1b660(*(uint32_u *)v14);
            sub_143a1b5f0(*(uint32_u *)v16, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        }
    }
    v18 = *(uint64_u *)v4;
    local_5c = v1;
    sub_141abfab0(((struct s_140003fc0_0 *)(v7)), ((struct s_1400155c0_1 *)(&local_80)), &local_5c);
    v19 = *(uint32_u *)&local_78[4];
    if (*(uint8_t *)&local_78[8] != 0) {
        v20 = (void *)local_80;
        v21 = v19 & 0xf;
        v22 = v19 >> 4;
        *(uint32_u *)(((char *)(v20)) + v22 * 144 + (v21 << 3) + 16) = v1;
    } else {
        v22 = v19 >> 4;
        v20 = (void *)local_80;
        v21 = v19 & 0xf;
    }
    if (v18 != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab41fb0)));
        return;
    }
    if (*(uint32_u *)(((char *)(v20)) + v22 * 144 + (v21 << 3) + 20) == 0 && *(uint32_u *)(g_14ab421c8 + v6) == 0) {
        v23 = ((struct class_146704bb0 *)(a1))->sub_14184f7c0();
        sub_141abfc80((uint32_t)v23, 0);
        sub_141d896d0(((struct s_14184fc00_0 *)(v12)), a1);
        v24 = *(uint64_u *)&local_78[16];
        sub_1458291a0(((struct s_140003fc0_0 *)(v24 * 24 + 0x14ab420d8)));
        *(uint32_u *)(g_146dd5b90 + (v24 << 2)) = 0xffffffff;
        if ((uint8_t)sub_145829030() != 0) {
            sub_1458295b0();
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab41fb0)));
    return;
}
