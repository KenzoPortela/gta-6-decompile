#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ecab70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"

int32_t class_146359500::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140ecab70_32 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_140ecac00_0 *v4;
    uint8_t local_1a[2];

    v1 = (struct s_140ecab70_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144f01400(v1->f0x9c_32)));
    if (v2 == 0) {
        v3 = 0;
    } else {
        sub_140133280(local_1a, 1, 1);
        v4 = (struct s_140ecac00_0 *)sub_144f01450(((struct s_1402112f0_0 *)(v2 + 16)));
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v3 = (uint32_t)sub_140ecac00(v4, ((uint64_t)(sub_144e6ea20(a2, this->f0x10_32))));
        }
        sub_140133500(*(uint8_t *)local_1a, *(uint8_t *)&local_1a[1]);
    }
    return v3;
}

int32_t sub_140ecac00(struct s_140ecac00_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v5, v6, v7, v8, v9, v13;
    uint64_t v3, v4, v10, v11, v12;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdd58)));
    v1 = a1->f0x1324_32;
    v2 = v1 & 0x3fffff;
    if (v2 > 31) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd58)));
        return 0;
    }
    v3 = (uint64_t)v2 * 24;
    v4 = v3 + (uint64_t)g_148f026dc;
    v5 = *(uint32_u *)v4;
    if (v5 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd58)));
        return 0;
    }
    if (v5 == -1 || v5 > *(uint32_u *)&g_14abbef40) {
        v6 = *(uint32_u *)(g_148f026d8 + v3);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd58)));
        if (v6 != v1) {
            return 0;
        }
        v7 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        if (a2 == 0) {
            return v7;
        }
        v8 = a1->f0x1324_32;
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdd58)));
        v9 = v8 & 0x3fffff;
        if (v9 > 31) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd58)));
            return 0;
        }
        v10 = (uint64_t)v9 * 24;
        v11 = v10 + (uint64_t)g_148f026d0;
        v12 = v10 + (uint64_t)g_148f026dc;
        v13 = *(uint32_u *)v12;
        if (v13 != -1) {
            if (v13 == 0) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd58)));
                return 0;
            }
            if (v13 <= *(uint32_u *)&g_14abbef40) {
                *(uint32_u *)v12 = 0;
                *(uint64_u *)v11 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd58)));
                return 0;
            }
        }
        if (*(uint32_u *)(g_148f026d8 + v10) == v8) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd58)));
            if (*(uint64_u *)(g_148f026e0 + v10) == a2) {
                return v7;
            }
            return 0;
        }
    } else {
        *(uint32_u *)v4 = 0;
        *(uint64_u *)(g_148f026d0 + v3) = 0;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd58)));
    return 0;
}
