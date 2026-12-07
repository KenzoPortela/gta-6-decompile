#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14373a790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/physics/physics_14060bdf0.h"
#include "americas/src/sub_story/game/control/control_1409cfde0.h"
#include "americas/src/sub_story/game/task/ai_142cedfd0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"

int32_t class_1463555a0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373a790_32 *v1;
    uint64_t v2, v5, v8;
    uint32_t v3, v7, v10, v11, v13;
    struct s_14373a790_33 *v4;
    struct s_14373a790_35 *v6;
    struct s_14373a790_34 *v9;
    void *v12;
    uint8_t local_1e[2];
    uint32_t local_1c;

    v1 = (struct s_14373a790_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144f01400(v1->f0x9c_32)));
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (struct s_14373a790_33 *)sub_14060bdf0(((struct s_1402112f0_0 *)(v2 + 16)), 0);
        if (v4 == NULL) {
            return 0;
        }
        sub_140133280(local_1e, 1, 1);
        v5 = ((uint64_t)(sub_144f01400(v4->f0x9c_32)));
        if (v5 == 0) {
            v3 = 0;
        } else {
            v6 = (struct s_14373a790_35 *)sub_144f01450(((struct s_1402112f0_0 *)(v5 + 16)));
            if (v6 == NULL) {
                v3 = 0;
            } else {
                v7 = v6->f0xf18_32;
                v8 = (uint64_t)v7 & 0x1ffff;
                if (v8 == 0x1ffff) {
                    v3 = 0;
                } else {
                    v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
                    if (v9 == NULL) {
                        v3 = 0;
                    } else {
                        v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                        if (((v10 >> 17) & 0x3ff) != v7 >> 22) {
                            v3 = 0;
                            sub_140133500(*(uint8_t *)local_1e, *(uint8_t *)&local_1e[1]);
                            return v3;
                        }
                        v11 = v9->f0x30_32;
                        if ((v10 & v11) != v11) {
                            v3 = 0;
                            sub_140133500(*(uint8_t *)local_1e, *(uint8_t *)&local_1e[1]);
                            return v3;
                        }
                        v12 = (void *)v9->f0x0_64;
                        if (v12 == NULL) {
                            v3 = 0;
                            sub_140133500(*(uint8_t *)local_1e, *(uint8_t *)&local_1e[1]);
                            return v3;
                        }
                        if (*(uint8_t *)(((char *)(v12)) + v9->f0x8_32 * (uint32_t)v8 + 48) != 3) {
                            v3 = 0;
                        } else {
                            v13 = this->f0x10_32;
                            if (v13 == 0) {
                                v3 = ((uint64_t)v13 & 0xffffffffffffff00) | 1;
                            } else {
                                sub_1409cfde0(&local_1c, *(uint32_u *)(((char *)(v12)) + (uint32_t)v8 * v9->f0x8_32 + 156));
                                v3 = ((uint64_t)v13 & 0xffffffffffffff00) | (uint8_t)(local_1c == v13);
                            }
                        }
                    }
                }
            }
        }
        sub_140133500(*(uint8_t *)local_1e, *(uint8_t *)&local_1e[1]);
    }
    return v3;
}
