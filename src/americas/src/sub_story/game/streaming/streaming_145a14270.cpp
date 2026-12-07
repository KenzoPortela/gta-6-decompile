#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a14270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14038e180.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb1a80.h"
#include "americas/src/sub_story/game/renderer/renderer_14118f5b0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/physics/physics_144da60a0.h"
#include "americas/src/sub_story/game/physics/physics_144db7670.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/peds/peds_145296600.h"

void class_146716c30::vf42(uint64_t a2, uint32_t a3)
{
    struct s_145a14270_32 *v1;
    struct s_145a14270_33 *v2;
    uint64_t v3, v4, v14;
    void *v5;
    uint8_t v6, v7, v8, v9, v10, v11, v12;
    struct s_145a14340_0 *v13;
    uint64_t local_18;

    if (a3 != 8) {
        return;
    }
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_18);
    v1 = (struct s_145a14270_32 *)local_18;
    if (v1 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 17))(v1)   == 0) {
        return;
    }
    v2 = (struct s_145a14270_33 *)sub_144dd0bd0(v1->f0x110_32);
    if (v2 == NULL) {
        return;
    }
    v3 = sub_144d9fa40(v2->f0x9c_32);
    if (v3 == 0) {
        return;
    }
    v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83b48 << 1) * 3;
    v5 = (void *)(v3 + v4);
    v6 = *(uint8_t *)(((char *)(v5)) + 24);
    if (v6 == 30) {
        v7 = *(uint8_t *)(((char *)(v5)) + 25);
        if (v7 != 30) {
            v8 = v7;
        } else {
            v9 = *(uint8_t *)(((char *)(v5)) + 26);
            if (v9 != 30) {
                v8 = v9;
            } else {
                v10 = *(uint8_t *)(((char *)(v5)) + 27);
                if (v10 != 30) {
                    v8 = v10;
                } else {
                    v11 = *(uint8_t *)(((char *)(v5)) + 28);
                    if (v11 != 30) {
                        v8 = v11;
                    } else {
                        v12 = *(uint8_t *)(((char *)(v5)) + 29);
                        if (v12 == 30) {
                            return;
                        }
                        v8 = v12;
                    }
                }
            }
        }
    } else {
        v8 = v6;
    }
    v13 = ((struct s_140003730_35 *)(*(ptr_u *)(v3 + ((uint64_t)v8 << 3) + 160)));
    if (v13 != NULL) {
        v14 = this->f0x98_64;
        if (v14 != 0) {
            sub_145a14340(v13, v14 + 56);
        }
    }
    return;
}

void sub_145a14340(struct s_145a14340_0 *a1, uint64_t a2)
{
    void *v1, *v2, *v5;
    uint8_t v3, v6;
    struct s_145a14340_32 *v4;
    struct s_145a14340_33 *v7;
    uint8_t local_58[34];

    v1 = ((char *)((void *)a1)) + 32;
    v2 = ((char *)((void *)a1)) + (uint64_t)a1->f0x18_32 * 48 + 32;
    sub_144da60a0(((struct s_144cd75c0_0 *)(local_58)), v2, 26, 0);
    if (*(uint8_t *)&local_58[33] == 0) {
        v3 = 0;
        for (;;) {
            v4 = ((struct s_14020f3a0_32 *)(*(ptr_u *)&local_58[8]));
            if (v4->f0x28_64 != a2) {
                sub_144db7670(((struct s_144cd75c0_0 *)(local_58)));
                if (*(uint8_t *)&local_58[33] == 0) continue;
                if ((v3 & 1) == 0) goto L_b1;
                break;
            }
            sub_140cb1a80(v4);
            sub_144db7670(((struct s_144cd75c0_0 *)(local_58)));
            if (*(uint8_t *)&local_58[33] != 0) break;
            v3 = 1;
        }
        sub_145296600(((struct s_14003bdc0_0 *)(v2)));
    }
L_b1:
    v5 = ((char *)(v1)) + (~a1->f0x18_32 & 1) * 48;
    sub_144da60a0(((struct s_144cd75c0_0 *)(local_58)), v5, 26, 0);
    if (*(uint8_t *)&local_58[33] != 0) {
        return;
    }
    v6 = 0;
    for (;;) {
        v7 = ((struct s_14020f3a0_32 *)(*(ptr_u *)&local_58[8]));
        if (v7->f0x28_64 != a2) {
            sub_144db7670(((struct s_144cd75c0_0 *)(local_58)));
            if (*(uint8_t *)&local_58[33] == 0) continue;
            if ((v6 & 1) == 0) {
                return;
            }
            break;
        }
        sub_140cb1a80(v7);
        sub_144db7670(((struct s_144cd75c0_0 *)(local_58)));
        if (*(uint8_t *)&local_58[33] != 0) break;
        v6 = 1;
    }
    sub_145296600(((struct s_14003bdc0_0 *)(v5)));
    return;
}
