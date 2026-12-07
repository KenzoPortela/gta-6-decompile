#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142cc2530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1400febc0.h"
#include "americas/src/sub_story/game/peds/peds_142cc24c0.h"
#include "americas/src/sub_story/game/task/ai_14343ae30.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"

uint64_t class_1463673b0::vf19(struct s_14055b390_1 *a2)
{
    void *v1, *v5;
    uint32_t v2, v3, v4;
    uint64_t v6;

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
    v6 = (uint64_t)v5 + v3 * *(uint32_u *)(((char *)(v1)) + 8) + 156;
    v1 = (void *)sub_14343af70(*(uint32_u *)v6, this->f0x8_8 != 0 ? (uint32_t)0x3a423fe8 : 0xc801d6c, this->f0x9_8);
    if (this->f0xa_8 == 1) {
        v1 = (void *)sub_144da10f0(*(uint32_u *)v6);
        if (v1 != NULL) {
            v1 = (void *)sub_1400febc0(((void *)(*(uint64_u *)(((char *)(v1)) + 1616))), ((void *)(*(uint64_u *)(((char *)(v1)) + 1632))), 366, 1);
            if (v1 != NULL) {
                return sub_1434405a0(((struct class_146405e60 *)(v1)));
            }
        }
    }
    return (uint64_t)v1;
}
