#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ce6260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/task/ai_14099a250.h"
#include "americas/src/sub_story/game/physics/physics_142ce61f0.h"
#include "americas/src/sub_story/game/system/system_143d56300.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"

uint64_t class_14635a9d0::vf19(struct s_14055b390_1 *a2)
{
    void *v1, *v5;
    uint32_t v2, v3, v4, v6;
    struct s_142ce6260_34 *v7;
    struct s_14099a250_0 *v8;

    v1 = (void *)a2->f0x108_64;
    v2 = *(uint32_u *)v1;
    if (v2 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v3 = v2 & 0x1ffff;
    v4 = *(uint32_u *)(*(uint64_u *)(((char *)(v1)) + 40) + ((uint64_t)v3 << 2));
    if ((~v4 & *(uint32_u *)(((char *)(v1)) + 48)) != 0) {
        return (uint64_t)v1;
    }
    if ((v4 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return (uint64_t)v1;
    }
    v5 = *(ptr_u *)v1;
    if (v5 == NULL) {
        return (uint64_t)v1;
    }
    v6 = *(uint32_u *)(((char *)(v5)) + v3 * *(uint32_u *)(((char *)(v1)) + 8) + 156);
    v1 = (void *)sub_144dd7540(v6);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v7 = ((struct s_14000a690_32 *)(*(ptr_u *)(((char *)(v1)) + 2200)));
    if (v7 == NULL) {
        if (this->f0x9_8 != 0) {
            return (uint64_t)v1;
        }
        v7 = ((struct s_14000a690_32 *)(*(ptr_u *)(((char *)(v1)) + 2216)));
        if (v7 == NULL) {
            return (uint64_t)v1;
        }
    }
    v8 = (struct s_14099a250_0 *)sub_144f013e0(v6);
    if (v8 != NULL) {
        sub_14099a250(v8, ((void *)(this->f0x8_8 != 0 ? (uint64_t)v7 : 0)));
    }
    if (this->f0x8_8 == 1) {
        return VCALL(v7, 135)(v7);
    }
    v1 = (void *)sub_1408a1820(v7->f0x9c_32);
    if (v1 != NULL) {
        return sub_143d56300(((struct s_143d562d0_0 *)(v1)), 1, 0);
    }
    return (uint64_t)v1;
}
