#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14031ed60.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/peds/peds_14031eea0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

void class_1465b60b0::vf22()
{
    if (this->f0x258_64 == 0) {
        return;
    }
    sub_14031ed80(((struct class_1466e1910 *)(((char *)((void *)this)) + 0x5c10))); return;
}

uint64_t sub_14031ed80(struct s_14031ed80_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x20_64;
    sub_14031ee20(a1, ((struct s_14031ee20_1 *)(VCALL(v1, 4)(v1))));
    return sub_14031edb0(a1);
}

uint64_t sub_14031edb0(struct s_14031edb0_0 *a1)
{
    void *v1, *v4;
    struct s_14031edb0_32 *v2;
    uint8_t v3;
    struct s_144feb630_0 *v5;
    uint64_t v6;

    v1 = (void *)sub_144e76200();
    v2 = (struct s_14031edb0_32 *)VCALL(v1, 5)(v1);
    if ((uint8_t)(uint64_t)v2 != 0) {
        v3 = 3;
    } else {
        v4 = (void *)a1->f0x20_64;
        v2 = (struct s_14031edb0_32 *)VCALL(v4, 4)(v4);
        if (v2->f0x30_8 != 3) {
            return (uint64_t)v2;
        }
        v5 = (struct s_144feb630_0 *)sub_144e23bb0(v2->f0x9c_32);
        if (v5 != NULL) {
            v6 = (uint32_t)sub_144feb630(v5, 1);
        } else {
            v6 = 0;
        }
        v2 = (struct s_14031edb0_32 *)sub_144f1b9b0(v6);
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v3 = 1;
        if ((*(uint8_t *)(((char *)((void *)v2)) + 62) & 0x20) == 0) {
            return (uint64_t)v2;
        }
    }
    a1->f0x12e1_8 = a1->f0x12e1_8 | v3;
    return (uint64_t)v2;
}

void sub_14031ee20(void *a1, struct s_14031ee20_1 *a2)
{
    uint8_t v1, v4;
    struct s_14031ee20_33 *v2;
    uint32_t v3;
    struct class_1466d0d10 *v5;

    if (((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1) {
        v1 = *(uint8_t *)(((char *)(((void * (*)(FD_ANYARGS))sub_145073c10)(28)))   + 3057);
        v2 = (struct s_14031ee20_33 *)((void * (*)(FD_ANYARGS))sub_145073c10)(28);
        v3 = v2->f0xc26_8 != 0 ? 1 : (uint32_t)((uint8_t)(a2->f0xec_32 >> 12) & 1);
        v4 = v1 != 0 ? 1 : v3;
        v5 = (struct class_1466d0d10 *)sub_14031eea0(((struct s_140003fc0_0 *)(((char *)(a1)) + 2888)));
        v5->f0x8_8 = v4;
        v5->f0x9_8 = 1;
        v5->vt = ((struct class_1466d0d10_vtbl *)((void *)&g_1466d0d10));
    }
    return;
}
