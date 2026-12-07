#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142cc2380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1400febc0.h"
#include "americas/src/sub_story/game/peds/peds_142cc2320.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"

uint64_t class_146367510::vf19(struct s_14055b390_1 *a2)
{
    void *v1, *v5;
    uint32_t v2, v3, v4;
    uint64_t v6, v7;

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
    v1 = (void *)sub_144da10f0(*(uint32_u *)(((char *)(v5)) + v3 * *(uint32_u *)(((char *)(v1)) + 8) + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (void *)sub_1400febc0(((void *)(*(uint64_u *)(((char *)(v1)) + 1616))), ((void *)(*(uint64_u *)(((char *)(v1)) + 1632))), 366, 1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v6 = *(uint64_u *)(((char *)(v1)) + 752);
    if (this->f0x8_8 != 1) {
        if (!((v6 >> 27) & 1)) {
            return (uint64_t)v1;
        }
        v7 = v6 & 0xfffffffff7ffffff;
    } else {
        if ((v6 >> 27) & 1) {
            return (uint64_t)v1;
        }
        v7 = v6 | 0x8000000;
    }
    *(uint64_u *)(((char *)(v1)) + 752) = v7;
    return (uint64_t)v1;
}
