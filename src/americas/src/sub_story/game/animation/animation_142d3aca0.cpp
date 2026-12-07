#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142d3aca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/task/ai_142d3a3f0.h"
#include "americas/src/sub_story/game/task/ai_142d3a9c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/physics/physics_145453850.h"

int32_t class_146372bf0::vf38(struct s_140001440_32 *a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v6, v7, v8;
    uint64_t v2, v11;
    int32_t v3;
    uint16_t v4;
    void *v5, *v9;
    struct s_142d3aca0_32 *v10;
    struct s_142d3aca0_33 *v12;

    v1 = a5;
    v2 = sub_145453850(a2);
    if (v2 == 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v3 = this->f0x28_32;
    v4 = *(uint16_u *)(v2 + 40);
    if (v3 >= v4) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v5 = *(ptr_u *)(v2 + 32);
    v6 = *(uint32_u *)(((char *)(v5)) + (uint64_t)(uint32_t)v3 * 24 + 16);
    if (v6 == 0x1ffff) {
        return (((uint64_t)(uint32_t)v3 * 3) & 0xffffffffffffff00) | 1;
    }
    v2 = *(uint64_u *)&g_14abb6918;
    v7 = v6 & 0x1ffff;
    v8 = *(uint32_u *)(*(uint64_u *)(v2 + 40) + ((uint64_t)v7 << 2));
    if ((~v8 & *(uint32_u *)(v2 + 48)) != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    if ((v8 & 0x7fe0000) != (v6 & 0xfffe0000)) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v9 = *(ptr_u *)v2;
    if (v9 == NULL) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    if (this->f0x2c_8 != 1) {
        return sub_142d3a880(v5, v4, a2, v1);
    }
    v10 = (struct s_142d3aca0_32 *)sub_144dd7540(*(uint32_u *)(((char *)(v9)) + v7 * *(uint32_u *)(v2 + 8) + 156));
    if (v10 == NULL) {
        return sub_142d3a880(v5, v4, a2, v1);
    }
    v11 = v10->f0x898_64;
    if (((v11 == 0) | ((v10->f0x10_8 & 0x20) == 0)) != 0) {
        return sub_142d3a880(v5, v4, a2, v1);
    }
    v12 = (struct s_142d3aca0_33 *)sub_144dd7540(a2->f0x9c_32);
    if (v12 == NULL) {
        return sub_142d3a880(v5, v4, a2, v1);
    }
    if ((v12->f0x10_8 & 0x20) == 0) {
        v2 = 0;
    } else {
        v2 = v12->f0x898_64;
    }
    if (v11 == v2) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    return sub_142d3a880(v5, v4, a2, v1);
}
