#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142378ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/task/ai_140c4cfe0.h"
#include "americas/src/sub_story/game/task/ai_140e4f9e0.h"
#include "americas/src/sub_story/game/task/ai_141743130.h"
#include "americas/src/sub_story/game/task/ai_142366140.h"
#include "americas/src/sub_story/game/audio/audio_142377c00.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

int32_t sub_142378ec0(uint32_t a1, uint32_t a2, uint64_t a3)
{
    struct s_144f02e30_0 *v1;
    uint64_t v2, v3;
    uint32_t v4, v6, v7;
    struct s_142378ec0_32 *v5;
    void *v8;

    v1 = (struct s_144f02e30_0 *)sub_144f02de0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144f02e30(v1, 0);
    if (v2 == 0) {
        return 0;
    }
    v3 = 64;
    do {
        v4 = *(uint32_u *)(v2 + v3);
        if (v4 == 0x1ffff) goto continue_142378f56;
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0 || (v7 & 0x7fe0000) != (v4 & 0xfffe0000)) goto continue_142378f56;
        v8 = (void *)v5->f0x0_64;
        if (v8 == NULL) goto continue_142378f56;
        if ((uint8_t)sub_142366a90(*(uint32_u *)(((char *)(v8)) + v6 * v5->f0x8_32 + 156), a2, a3) != 0) {
            return 1;
        }
    continue_142378f56:
        v3 = v3 + 192;
    } while (v3 != 3904);
    return 0;
}

int32_t sub_142378f80(uint32_t a1, uint32_t a2, uint64_t a3)
{
    struct s_142378f80_32 *v1;
    struct s_142378f80_33 *v2;
    uint32_t v3, v7;
    void *v4;
    uint64_t v5;
    struct s_142378f80_34 *v6;

    v1 = (struct s_142378f80_32 *)sub_144e58980(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142378f80_33 *)sub_144eb3780(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (uint32_t)sub_144db6280(v2->f0x8_64);
    if (v3 == 0) {
        return 0;
    }
    v4 = ((char *)((void *)v2)) + 64;
    v5 = 0;
    do {
        v6 = (struct s_142378f80_34 *)sub_144db6390(v4, (uint32_t)v5);
        if (v6 == NULL) goto continue_142378fe4;
        if ((uint8_t)sub_142366a90(v6->f0x9c_32, a2, a3) != 0) {
            return (v5 & 0xffffffffffffff00) | 1;
        }
    continue_142378fe4:
        v7 = (uint32_t)v5 + 1;
        v5 = v7;
    } while (v3 != v7);
    return 0;
}

void sub_142379000(struct s_142379000_0 *a1, struct s_142379000_1 *a2)
{
    struct class_14621d5c0 *v1;
    uint64_t v2;

    if ((uint8_t)sub_144e238f0(a1->f0x9c_32) == 0) {
        return;
    }
    if ((uint8_t)sub_140bc95a0(a1, a2) != 0) {
        return;
    }
    if ((uint8_t)sub_14506d5a0(a2->f0x9c_32) == 0) {
        return;
    }
    v1 = (struct class_14621d5c0 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a2->f0x9c_32;
        v1 = NULL;
    } else {
        ((struct class_14621d5c0 *)(v1))->ctor(a1, 89, 0, 0, 0xffffffff);
        v2 = a2->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}

void sub_142379090(struct s_142379090_0 *a1, struct s_142379090_1 *a2)
{
    struct s_142379090_32 *v1;
    struct s_142379090_33 *v2;
    struct s_142379090_34 *v3;
    struct s_142379090_35 *v4;
    struct class_14621d5c0 *v5;
    uint64_t v6;

    if ((uint8_t)sub_144e238f0(a1->f0x9c_32) == 0) {
        return;
    }
    if ((uint8_t)sub_140bc95a0(a1, a2) != 0) {
        return;
    }
    v1 = (struct s_142379090_32 *)sub_1450e1520(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_142379090_33 *)v1->f0x88_64;
        if (v2 != NULL) {
            v3 = (struct s_142379090_34 *)v2->f0x20_64;
            if (v3 != NULL) {
                v4 = (struct s_142379090_35 *)v3->f0x28_64;
                if (v4 != NULL) {
                    if ((*(uint8_t *)(v4->f0x10_64 + 844) & 8) != 0) {
                        return;
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_1404f6a10(a2, a1, 0) != 0) {
        return;
    }
    if ((uint8_t)sub_14506d5a0(a2->f0x9c_32) == 0) {
        return;
    }
    v5 = (struct class_14621d5c0 *)sub_140871a00();
    if (v5 == NULL) {
        v6 = a2->f0x9c_32;
        v5 = NULL;
    } else {
        ((struct class_14621d5c0 *)(v5))->ctor(a1, 89, 0, 0, 0xffffffff);
        v6 = a2->f0x9c_32;
    }
    sub_140871790(v6, v5); return;
}

void sub_142379180(struct s_142377c00_0 *a1, void *a2)
{
    (void)(sub_142377c00(a1, a2) == 0);
    return;
}

void sub_1423791b0(struct s_142377c00_0 *a1, struct s_1423791b0_1 *a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    v1 = ((uint64_t)(sub_142377c00(a1, a3)));
    if (a2 == NULL || a2->f0x30_8 != 3) {
        if (v1 == 0) {
            return;
        }
    } else {
        if ((~a2->f0xa4_32 & 0x7ffe) != 0) {
            v2 = a2->f0xa0_32;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v2, v2 >> 16) != 0) {
                return;
            }
        }
        if (v1 == 0) {
            return;
        }
    }
    return;
}

void sub_142379230(struct s_142377c00_0 *a1, void *a2)
{
    (void)(sub_142377c00(a1, a2) == 0);
    return;
}

void sub_142379260(struct s_142377c00_0 *a1, void *a2)
{
    (void)(sub_142377c00(a1, a2) == 0);
    return;
}

void sub_142379290(void *a1, struct s_142379290_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v4;
    struct s_142379290_32 *v3;
    uint32_t local_20;
    uint32_t local_1c;

    local_20 = 0;
    if ((uint8_t)sub_142366a90(a2->f0x9c_32, 0, ((uint64_t)(&local_20))) != 0) {
        v1 = 0;
    } else if ((uint8_t)sub_142378ec0(a2->f0x9c_32, 0, ((uint64_t)(&local_20))) != 0) {
        v1 = 0;
    } else {
        v2 = sub_142378f80(a2->f0x9c_32, 0, ((uint64_t)(&local_20)));
        v1 = (uint8_t)v2 ^ 1;
    }
    local_1c = local_20;
    v3 = (struct s_142379290_32 *)sub_142377c00(a2, &local_1c);
    if (v3 == NULL) {
        sub_140e4f9e0(a1);
    } else {
        if (((v1 | (uint8_t)(v_fcmp_oeq32x4((uint128_t)v3->f0x44_32, 0xbf800000) | v_fcmp_oeq32x4((uint128_t)v3->f0x48_32, 0xbf800000))) & 1) == 0) {
            v4 = v3->f0x44_64;
        } else {
            v4 = v3->f0x4c_64;
        }
        *(uint64_u *)a1 = v4;
    }
    return;
}
