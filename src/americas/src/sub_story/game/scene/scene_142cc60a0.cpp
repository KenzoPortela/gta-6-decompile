#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142cc60a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140955a90.h"
#include "americas/src/sub_story/game/scene/scene_14100f6a0.h"
#include "americas/src/sub_story/game/scene/scene_14296c5a0.h"
#include "americas/src/sub_story/game/task/ai_142cc6030.h"

uint64_t class_1463659d0::vf19(struct s_14055b390_1 *a2)
{
    void *v1, *v5;
    uint32_t v2, v3, v4, v6;
    uint8_t v7, v8, v9, v10;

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
    v1 = (void *)sub_14100fa50(*(uint32_u *)(((char *)(v5)) + v3 * *(uint32_u *)(((char *)(v1)) + 8) + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if ((*(uint8_t *)(((char *)(v1)) + 304) & 2) == 0) {
        return (uint64_t)v1;
    }
    if (this->f0x9_8 != 0) {
        v6 = 2;
    } else if (this->f0xa_8 != 0) {
        v6 = 3;
    } else {
        v6 = this->f0x8_8 == 0 ? *(uint32_u *)(((char *)(v1)) + 76) : 1;
    }
    v7 = this->f0xb_8;
    v8 = *(uint8_t *)(((char *)(v1)) + 80);
    if (this->f0xc_8 == 1) {
        if (v8 == 0) {
            v9 = 0;
        } else {
            v9 = (uint8_t)sub_140955a90(((struct s_140955a90_0 *)(((char *)(v1)) + 56)), 0, 0, 0);
        }
        return sub_14296f1d0(((struct s_14296eea0_0 *)(v1)), v6, (v9 | this->f0xd_8) & 1, v7);
    }
    if (v8 == 0) {
        v10 = 0;
    } else {
        v10 = (uint8_t)sub_140955a90(((struct s_140955a90_0 *)(((char *)(v1)) + 56)), 0, 0, 0);
    }
    v1 = (void *)sub_14296eea0(((struct s_14296eea0_0 *)(v1)), v6, (v10 | this->f0xd_8) & 1, v7, 0xbf800000);
    return (uint64_t)v1;
}
