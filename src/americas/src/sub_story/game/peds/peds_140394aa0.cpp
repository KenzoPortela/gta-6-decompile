#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb80.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/task/ai_1417433f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/renderer/renderer_144f97bf0.h"
#include "americas/src/sub_story/game/network/network_14522f810.h"
#include "americas/src/sub_story/game/peds/peds_145403d80.h"

int8_t sub_140394aa0(void)
{
    sub_140394ac0(((struct class_1462095a0 *)(*(uint64_u *)&g_14a951458)));
    return 1;
}

void sub_140394ac0(struct class_1462095a0 *a1)
{
    int32_t v1, v13;
    void *v2, *v6, *v9, *v12;
    uint32_t v3;
    uint64_t v4, v10, v11;
    uint16_t v5, v7, v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v1 = a1->f0x28c_32;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    if (v1 < 1) {
        sub_140394d70();
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0))); return;
    }
    v2 = ((char *)((void *)a1)) + 8;
    v3 = 0;
    do {
        v4 = (uint64_t)a1 + ((uint64_t)v3 << 1) + 588;
        v5 = *(uint16_u *)v4;
        v6 = *(ptr_u *)(((char *)(v2)) + ((uint32_t)v5 << 4) + 8);
        if (v6 == NULL) {
            v7 = v5;
        } else {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 77))(v6)   != 0) {
                v3 = v3 + 1;
                goto continue_b5;
            }
            v8 = *(uint16_u *)v4;
            v9 = *(ptr_u *)(((char *)(v2)) + ((uint32_t)v8 << 4) + 8);
            if (v9 == NULL) {
                v7 = v8;
            } else {
                VCALL(v9, 0)(v9, 1);
                v7 = *(uint16_u *)v4;
            }
        }
        v10 = (int64_t)(int32_t)a1->f0x28c_32 - 1;
        if ((int32_t)v10 > (int32_t)v3) {
            v11 = (int32_t)v3;
            do {
                v12 = ((char *)((void *)a1)) + (v11 << 1);
                v11 = v11 + 1;
                *(uint16_u *)(((char *)(v12)) + 588) = *(uint16_u *)(((char *)(v12)) + 590);
            } while (v10 != v11);
        }
        a1->f0x28c_32 = v10;
        *(uint16_u *)(((char *)((void *)a1)) + ((uint64_t)v7 << 1) + 522) = a1->f0x208_16;
        a1->f0x208_16 = v7;
    continue_b5:
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        v13 = a1->f0x28c_32;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    } while ((int32_t)v3 < v13);
    sub_140394d70();
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0))); return;
}

int32_t sub_140394bf0(struct class_14627d090 *a1)
{
    uint64_t v1, v2;

    v1 = a1->vt->vf76(a1);
    v2 = (uint32_t)((uint8_t)v1 ^ 1) << 4;
    ((fn_t)*(uint64_u *)((uint64_t)a1->vt + v2 + 1152))(a1, v2);
    return v1;
}

int8_t sub_140394c30(void *a1)
{
    uint8_t v1;

    v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 8))(a1)   ^ 1;
    return v1;
}

uint64_t sub_140394c50(void *a1)
{
    return VCALL(a1, 76)(a1);
}

int32_t sub_140394c60(struct s_140394c60_0 *a1)
{
    uint32_t v1, v4, v5, v7;
    uint64_t v2, v6;
    struct s_140394c60_32 *v3;

    v1 = a1->f0xf4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    v4 = v1 >> 22;
    v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v5 >> 17) & 0x3ff) != v4) {
        v6 = v4;
    } else {
        v7 = v3->f0x30_32;
        if ((v5 & v7) == v7 && v3->f0x0_64 != 0) {
            return ((struct class_1467149b0 *)((struct class_1467149b0 *)a1))->vf8();
        }
        v6 = v7;
    }
    return (v6 & 0xffffffffffffff00) | 1;
}

int32_t class_14626b050::vf8()
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2, v4;
    struct s_140394cd0_32 *v3;

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = (struct s_140394cd0_32 *)this->vf57();
    if (v3 != NULL && v3->f0x30_8 == 3) {
        v4 = v3->f0x9c_32;
        if ((uint8_t)sub_144e23920(v4) != 0) {
            return v2;
        }
        if ((uint8_t)sub_144e3fa30(v4) != 0) {
            return v2;
        }
    }
    return 0;
}

int32_t class_1462a87e0::vf8()
{
    uint64_t v1;

    if ((this->f0x20_8 & 1) == 0 && (this->f0x28_8 & 0x40) != 0) {
        v1 = this->vt->vf146(this);
        if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
            return (v1 & 0xffffffffffffff00) | 1;
        }
    }
    return sub_144f97ff0(((struct class_146209ce0 *)(this)));
}

int8_t class_1462a87e0::vf146()
{
    return this->f0x100_8;
}

void sub_140394d70(void)
{
    uint32_t v1, v2, v9, v11, v13;
    bool v3, v10, v15, v19;
    int32_t v4;
    void *v5;
    uint64_t v6, v7, v8;
    int64_t v12, v14, v16, v17, v18;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_1477b15a0;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1477b15a0, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (*(uint8_t *)&g_1477b15b8 == 1) {
                sub_1417433f0();
                *(uint8_t *)&g_1477b15b8 = 0;
            }
            v4 = *(uint32_u *)&g_1477b1590;
            if (v4 >= 1) {
                v5 = (void *)(uint64_t)(((int64_t)v4 << 5) + 5494215048);
                v6 = v4;
                for (;;) {
                    if ((uint8_t)sub_1412725f0(*(uint32_u *)v5) == 0) break;
                    v7 = v6 - 1;
                    *(uint8_t *)&g_147c742b0 = (uint32_t)v6 == 1;
                    *(uint32_u *)&g_1477b1590 = v7;
                    if (v6 > 1) {
                        v5 = ((char *)(v5)) - 32;
                        v6 = v7;
                    } else {
                        break;
                    }
                }
            }
            sub_140465670(((struct s_14002cd70_36 *)(&g_1477b15a0))); return;
        }
        v8 = v1;
        v9 = atomic_cas32((uint64_t)&g_1477b15a0, v1, v1 + 0x10000);
        v10 = v1 == v9;
        if (v1 != v9) {
            v1 = v10 ? v8 : (uint64_t)v9;
            continue;
        }
        v11 = ((uint32_t)*(uint64_u *)&g_1477b15b0 >> 7) & 0xffffff;
        if (v11 != 0) {
            v12 = *(uint64_u *)&g_1477b15b0;
            v13 = v11;
            for (;;) {
                if (__builtin_expect(!!(v12 < 4294967296), 0)) {
                    pause();
                    v12 = *(uint64_u *)&g_1477b15b0;
                } else {
                    v14 = atomic_cas64((uint64_t)&g_1477b15b0, (uint64_t)v12, (uint64_t)(v12 + -4294967296));
                    v15 = v12 == v14;
                    v16 = v15 ? v12 : v14;
                    if (v12 == v16) goto L_b17;
                    v12 = v16;
                }
                if (v13 == 1) break;
                v13 = v13 - 1;
            }
        }
        v17 = *(uint64_u *)&g_1477b15b0;
        do {
            local_30 = v17;
            for (; v17 <= 4294967295; v17 = local_30) {
                if ((uint8_t)sub_140006180(&g_1477b15b0, 1, &local_30) != 0) goto L_b17;
            }
            v18 = atomic_cas64((uint64_t)&g_1477b15b0, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
            v19 = v17 == v18;
            v17 = v19 ? v17 : v18;
        } while (local_30 != (uint64_t)v17);
    L_b17:
        v1 = v8;
    }
}
