#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140fac430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_144efd1d0.h"

void *sub_140fac430(struct s_144efd1d0_0 *a1)
{
    struct s_144efd1d0_0 *v1;
    struct s_144efd1d0_0 *v2;
    struct s_144efd1d0_0 *v3;
    struct s_144efd1d0_0 *v4;
    struct s_144efd1d0_0 *v5;
    struct s_144efd1d0_0 *v6;
    struct s_144efd1d0_0 *v7;
    uint64_t v8;

    v1 = (struct s_144efd1d0_0 *)sub_144efd1d0(a1, 0);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_144efd1d0_0 *)sub_144efd1d0(v1, 0);
    if (v2 != NULL) {
        if ((void *)v1 == v2) {
            return (void *)v1;
        }
        v3 = (struct s_144efd1d0_0 *)sub_144efd1d0(v2, 0);
        if (v3 != NULL) {
            if ((((void *)v2 == v3) | ((void *)v1 == v3)) != 0) {
                return (void *)v2;
            }
            v4 = (struct s_144efd1d0_0 *)sub_144efd1d0(v3, 0);
            if (v4 != NULL) {
                if ((((void *)v3 == v4) | (((void *)v2 == v4) | ((void *)v1 == v4))) != 0) {
                    return (void *)v3;
                }
                v5 = (struct s_144efd1d0_0 *)sub_144efd1d0(v4, 0);
                if (v5 != NULL) {
                    if ((((void *)v4 == v5) | ((void *)v3 == v5) | (((void *)v2 == v5) | ((void *)v1 == v5))) != 0) {
                        return (void *)v4;
                    }
                    v6 = (struct s_144efd1d0_0 *)sub_144efd1d0(v5, 0);
                    if (v6 != NULL) {
                        if ((((void *)v5 == v6) | (((void *)v4 == v6) | ((void *)v3 == v6) | (((void *)v2 == v6) | ((void *)v1 == v6)))) != 0) {
                            return (void *)v5;
                        }
                        v7 = (struct s_144efd1d0_0 *)sub_144efd1d0(v6, 0);
                        if (v7 == NULL || (void *)v1 == v7 || (void *)v2 == v7 || (void *)v3 == v7 || (void *)v4 == v7 || (void *)v5 == v7) {
                            v1 = (struct s_144efd1d0_0 *)v6;
                        } else if ((void *)v6 == v7) {
                            v1 = (struct s_144efd1d0_0 *)v6;
                        } else {
                            v8 = sub_144efd1d0(v7, 0);
                            if (v8 == 0) {
                                v1 = (struct s_144efd1d0_0 *)v7;
                            } else {
                                v1 = (struct s_144efd1d0_0 *)((uint64_t)v1 == v8 ? (uint64_t)v7 : ((uint64_t)v2 == v8 ? (uint64_t)v7 : ((uint64_t)v3 == v8 ? (uint64_t)v7 : ((uint64_t)v4 == v8 ? (uint64_t)v7 : ((uint64_t)v5 == v8 ? (uint64_t)v7 : ((uint64_t)v6 == v8 ? (uint64_t)v7 : v8))))));
                            }
                        }
                    } else {
                        v1 = (struct s_144efd1d0_0 *)v5;
                    }
                } else {
                    v1 = (struct s_144efd1d0_0 *)v4;
                }
            } else {
                v1 = (struct s_144efd1d0_0 *)v3;
            }
        } else {
            v1 = (struct s_144efd1d0_0 *)v2;
        }
    }
    return (void *)v1;
}
