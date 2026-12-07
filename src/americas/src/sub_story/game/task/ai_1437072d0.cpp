#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1437072d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/camera/camera_14082c910.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/task/ai_143707260.h"
#include "americas/src/sub_story/game/scene/scene_144a11630.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"

struct class_1464e1350 *class_1464e1350::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_1464e0e30 *)((struct class_1464e0e30 *)this))->ctor(0x29a85738, a2, a3);
    this->vt = ((struct class_1464e1350_vtbl *)((void *)&g_1464e1350));
    return this;
}

uint64_t class_1464e1350__vf63(void)
{
    return sub_143707310(1, 0, 0);
}

uint64_t sub_143707310(uint8_t a1, uint8_t a2, uint8_t a3)
{
    struct s_143707310_32 *v1;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_143707310_32 *)sub_144dd7540(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)((void *)v1)) + 2200)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_143707310_32 *)sub_144a11ba0(v1->f0x9c_32, *(uint8_t *)(((char *)((void *)v1)) + 250), 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (a1 != 0) {
        sub_144a11bf0(((struct s_1419d00d0_34 *)(v1)));
    }
    if (a2 != 0) {
        return sub_144a11c00(v1, a3);
    }
    return (uint64_t)v1;
}

struct class_1464e1350 *class_1464e1350::ctor_2(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_1464e0e30 *)((struct class_1464e0e30 *)this))->ctor(0x5a8824cd, a2, a3);
    this->vt = ((struct class_1464e1350_vtbl *)((void *)&g_1464e1350));
    return this;
}

struct class_1464e1870 *class_1464e1870::ctor(uint32_t a2, struct s_1400beae0_2 *a3, struct s_1404e9720_34 *a4)
{
    ((struct class_1464e0e30 *)((struct class_1464e0e30 *)this))->ctor(a2, a3, a4);
    this->vt = ((struct class_1464e1870_vtbl *)((void *)&g_1464e1870));
    return this;
}

uint64_t class_1464e1870::vf67(uint64_t a2, uint64_t a3, void *a4)
{
    uint64_t v1;

    v1 = sub_143707530(*(uint32_u *)a4);
    this->f0x990_8 = v1;
    return sub_143707310(0, 1, (uint8_t)v1);
}

uint64_t class_1464e1870::vf71(struct s_1401af510_1 *a2, void *a3)
{
    class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    return ((uint64_t)(sub_143707440(a2)));
}

void *sub_143707440(struct s_143707440_0 *a1)
{
    struct s_143707440_32 *v1;
    uint8_t v2, v6;
    struct s_143707440_33 *v3;
    struct s_143707440_34 *v4;
    struct s_143707440_35 *v5;
    uint64_t v7, v10;
    uint32_t v8, v9;
    void *v11;
    uint8_t local_60[16];
    uint8_t local_50[16];
    uint8_t local_40[16];

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    v2 = 1;
    if (v1 != NULL) {
        v3 = (struct s_143707440_33 *)sub_144dd7540(v1->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_143707440_34 *)v3->f0x898_64;
            if (v4 != NULL) {
                v5 = (struct s_143707440_35 *)sub_14082c910(v4->f0x9c_32, v4->f0xfa_8, 0);
                if (v5 != NULL) {
                    v6 = v5->f0x2d5_8;
                    if (v6 > 2) {
                        v7 = 0xdec9405e;
                        v8 = 0xdec9405e;
                        v9 = 0xdec9405e;
                        goto L_b6;
                    }
                    v2 = v6;
                }
            }
        }
    }
    v10 = (uint32_t)v2 << 2;
    v7 = *(uint32_u *)(g_1464ec93c + v10);
    v8 = *(uint32_u *)(g_1464ec948 + v10);
    v9 = *(uint32_u *)(g_1464ec954 + v10);
L_b6:
    sub_14059ed00(((struct s_140026270_2 *)(local_40)), v7);
    sub_14059ed00(((struct s_140026270_2 *)(local_50)), v8);
    sub_14059ed00(((struct s_140026270_2 *)(local_60)), v9);
    v11 = (void *)sub_14059ee90(0xc80309e8, 3, local_60, local_50, local_40);
    a1->f0xb8_64 = (uint64_t)v11;
    return v11;
}

int8_t sub_143707530(uint32_t a1)
{
    return a1 == 0xb8ccc339;
}
