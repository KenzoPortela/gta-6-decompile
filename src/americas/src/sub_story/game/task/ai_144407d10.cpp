#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144407d10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_144407c80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24640.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"

int8_t class_1466122f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144407d10_32 *v1;
    uint64_t v2, v3, v4;

    v1 = (struct s_144407d10_32 *)sub_144407d90(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_144407d90(a2, this->f0x14_32)));
        if (v2 != 0) {
            v3 = sub_144e24670(v1->f0x9c_32);
            if (v3 != 0) {
                v4 = ((uint64_t)(sub_140008bd0(((struct s_140008bd0_0 *)(v3 + 96)), 18)));
                return v4 == v2;
            }
        }
    }
    return 0;
}

struct class_14659e650 *class_1466122f0__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d0ed00));
}

void *sub_144407d90(struct s_14004dc20_0 *a1, int32_t a2)
{
    struct s_144407d90_32 *v1;
    struct s_144407d90_33 *v2;

    v1 = (struct s_144407d90_32 *)sub_144e6ea00(a1, (uint32_t)a2);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_144407d90_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_14501bf10(v2) != 0 && (v2->f0x10_8 & 0x20) != 0), 1)) {
            return (void *)v2->f0x898_64;
        }
    }
    return NULL;
}

struct class_146612290 *sub_144407de0(void)
{
    struct class_146612290 *v1;

    v1 = (struct class_146612290 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = ((struct class_146612290_vtbl *)((void *)&g_146612290));
    }
    return v1;
}

void sub_144407e20(uint64_t a1, struct class_146612290 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = ((struct class_146612290_vtbl *)((void *)&g_146612290));
    }
    return;
}

int8_t class_146612290__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xaa31010) | (a2 == 0x302d9951);
}

void *class_146612290__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x302d9951;
    return a2;
}

int8_t class_146612290::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144407e70_32 *v1;
    struct s_144407e70_33 *v2;

    v1 = (struct s_144407e70_32 *)sub_144407d90(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_144407e70_33 *)sub_144e24640(v1->f0x9c_32);
        if (v2 != NULL) {
            return (v2->f0x644_8 & 0x10) >> 4;
        }
    }
    return 0;
}
