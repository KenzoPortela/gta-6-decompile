#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443eef50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/system/system_1443eeec0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"

int8_t class_14661c6f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443eef50_32 *v1;
    uint8_t v2;
    struct s_1443eef50_33 *v3;
    struct s_1443eef50_34 *v4;
    uint32_t v5, v6, v8, v9, v10, v14;
    struct s_1443eef50_35 *v7;
    void *v11, *v12;
    uint128_t v13;
    uint64_t v15;
    uint128_t local_48;
    uint8_t local_38[12];

    v1 = (struct s_1443eef50_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1443eef50_33 *)sub_144da6540(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = (struct s_1443eef50_34 *)v3->f0x10c8_64;
            if (v4 == NULL) {
                v2 = 0;
            } else {
                v5 = v4->f0xfc0_32;
                if ((uint8_t)sub_14501bbd0(v5, v4->f0x1010_8) == 0) {
                    v2 = 0;
                } else {
                    v6 = v5 & 0x1ffff;
                    if (v6 != 0x1ffff) {
                        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
                        if (v7 == NULL) {
                            v2 = 0;
                        } else {
                            v8 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v6 << 2));
                            if (((v8 >> 17) & 0x3ff) != v5 >> 22) {
                                v2 = 0;
                            } else {
                                v9 = v7->f0x30_32;
                                v10 = v8 & v9;
                                if (v10 != v9) {
                                    v2 = 0;
                                } else {
                                    v11 = (void *)v7->f0x0_64;
                                    if (v11 == NULL) {
                                        v2 = 0;
                                    } else {
                                        v12 = ((char *)(v11)) + v6 * v7->f0x8_32;
                                        v13 = VCALL(v12, 66)(v12, v10, v9);
                                        VCALL(v12, 65)(v12, local_38);
                                        v14 = *(uint32_u *)local_38;
                                        local_48 = *(uint64_u *)&local_38[4];
                                        v15 = sub_144e3bf50(v14, &local_48, v13);
                                        v2 = (uint8_t)v15 ^ 1;
                                    }
                                }
                            }
                        }
                    } else {
                        v2 = 0;
                    }
                }
            }
        }
    }
    return v2;
}
