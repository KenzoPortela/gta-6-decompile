#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a8dc10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/text/text_140d761f0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14164fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_141801ff0.h"
#include "americas/src/sub_story/game/network/network_141a8e070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143833250.h"
#include "americas/src/sub_story/game/peds/peds_1446d2be0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"
#include "americas/src/sub_story/game/audio/audio_14535e590.h"
#include "americas/src/sub_story/game/audio/audio_14581f0c0.h"

void sub_141a8dc10(struct class_146663950 *a1)
{
    struct s_141a8dc10_32 *v1;
    struct s_141a8dc10_33 *v2;
    struct s_14164fb50_1 *v3;
    uint64_t v4, v8;
    uint32_t v5, v9;
    int64_t v6;
    struct s_141a8dc10_38 *v7;
    struct s_141a8dc10_35 *v10;
    struct s_141a8dc10_36 *v11;

    sub_141a8df10(a1);
    sub_141a8de50(a1);
    v1 = (struct s_141a8dc10_32 *)a1->f0x10_64;
    v2 = (struct s_141a8dc10_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_14158aee0(((struct s_1403c4850_0 *)(((char *)((void *)v2)) + 1232))) != 0) {
        sub_1446dc980(a1); return;
    }
    if ((a1->f0x1ca_8 & 8) != 0) {
        v3 = (struct s_14164fb50_1 *)sub_1411d14d0(a1->f0x140_32);
        if (v3 != NULL) {
            if ((uint8_t)sub_14164fb50(v1, v3) == 0) {
                v4 = sub_144dd7540(v1->f0x9c_32) + 1356;
                *(uint8_t *)v4 = *(uint8_t *)v4 | 4;
            }
        }
    }
    v5 = a1->f0x1c0_32;
    if ((v5 >> 22) & 1) {
        v6 = 0x853024c8;
    } else if ((v5 >> 23) & 1) {
        v6 = (int8_t)a1->f0x1c6_8 > -1 ? (uint32_t)0xec314641 : 0x9e6668cb;
    } else {
        v6 = 0x6b1829b4;
    }
    sub_141a8e070(a1, v6);
    if ((v2->f0x3b_8 & 0x20) != 0) {
        v7 = (struct s_141a8dc10_38 *)sub_1411d14d0(a1->f0x140_32);
        if (v7 != NULL && (v7->f0xfa_8 & 0xfe) == 10) {
            sub_1438380c0(v7, ((void *)(a1->f0x10_64)), 1, 1, 1, 0);
        }
    }
    if ((uint8_t)sub_1411d2580(a1) == 0) {
        return;
    }
    if (a1->f0x33e_8 == 0) {
        if ((int8_t)a1->f0x1c6_8 >= 0) {
            if ((uint8_t)sub_14581f0c0(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) goto L_141a8dcd4;
        }
        if ((a1->f0x1ca_8 & 8) == 0 || (a1->f0x1b8_8 & 1) == 0) {
            v8 = 57;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v8); return;
        }
        sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 147, 0);
        sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 119, 0);
        v8 = 0;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v8); return;
    }
L_141a8dcd4:
    sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 86, 0);
    v9 = *(uint32_u *)(((char *)(sub_1450fb340(a1->f0x140_32))) + 156);
    v10 = (struct s_141a8dc10_35 *)sub_144eb3780(v9);
    if (v10 != NULL) {
        v11 = (struct s_141a8dc10_36 *)sub_145305110(v10->f0x8_64, a1->f0x318_32);
        if (v11 != NULL && (v11->f0x32_8 & 4) != 0) {
            if ((uint8_t)sub_14535e590(a1->f0x4f8_16) == 0) {
                return;
            }
            v8 = 57;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v8); return;
        }
    }
    v8 = 49;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v8); return;
}

void sub_141a8de50(struct class_146663950 *a1)
{
    struct s_141a8de50_32 *v1;
    uint32_t v2;
    uint64_t v3, v6;
    uint8_t v4, v5, v8;
    struct s_141a8de50_33 *v7;

    if ((a1->f0x1ca_8 & 8) == 0) {
        return;
    }
    v1 = (struct s_141a8de50_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = sub_144ef6280(v2);
    if (v3 == 0) {
        v4 = (uint8_t)sub_144e238f0(v2);
        v5 = 0;
    } else {
        if ((*(uint8_t *)(v3 + 82) & 0x40) != 0) {
            v5 = 1;
        } else {
            v5 = (*(uint8_t *)(v3 + 222) & 0x40) >> 6;
        }
        v6 = sub_144e238f0(v2);
        v4 = v6;
        if ((uint8_t)v6 == 0 && v5 != 0) {
            if ((uint8_t)sub_1446dcab0(v1) != 0) {
                v7 = (struct s_141a8de50_33 *)sub_144dd7540(v2);
                if (v7 != NULL) {
                    v7->f0x555_8 = v7->f0x555_8 | 2;
                    return;
                }
            }
            v4 = 0;
        }
    }
    v8 = v4 ^ 1;
    sub_1446da470(a1, ((struct s_1400016d0_33 *)(sub_1411d14d0(a1->f0x140_32))), v8, v5, 1);
    return;
}

void sub_141a8df10(struct class_146663950 *a1)
{
    struct s_141a8df10_32 *v1;
    uint32_t v2, v5;
    struct s_141a8df10_33 *v3;
    struct s_141a8df10_34 *v4;
    struct s_141a8df10_35 *v6;
    struct s_141a8df10_36 *v7;
    uint64_t v8, v9;
    void *v10;
    uint8_t local_408[144];
    uint8_t local_378[864];

    v1 = (struct s_141a8df10_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v2) == 0) {
        return;
    }
    v3 = (struct s_141a8df10_33 *)sub_144dd7540(v2);
    if (v3 == NULL || (v3->f0x11_8 & 8) == 0 || v3->f0x8e8_64 == 0) {
        return;
    }
    v4 = (struct s_141a8df10_34 *)sub_140d761f0(a1->f0x140_32);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x9c_32;
    v6 = (struct s_141a8df10_35 *)sub_144eb3780(v5);
    if (v6 == NULL) {
        return;
    }
    if (a1->f0x318_32 == (uint32_t)(int8_t)v6->f0x40_8) {
        v7 = (struct s_141a8df10_36 *)sub_144da10f0(v5);
        if (sub_144f3ea60(((void *)(v7->f0x660_64)), 48, 1) == 0) {
            v8 = ((uint64_t)(sub_144eb37f0(((char *)((void *)v6)) + 64)));
            if (((v8 != 0) & (v8 != (uint64_t)v1)) == 0) {
                v9 = ((uint64_t)(sub_14044cb70(v7)));
                v10 = (void *)v7->f0x650_64;
                VCALL(v10, 8)(v10, v9, 5);
                VCALL(&v7->f0x640_64, 5)(((char *)((void *)v7)) + 1600);
                ((struct class_14641c458 *)((struct class_14641c458 *)local_378))->ctor_4(15, 0xffffffff, 0);
                sub_140f20540(((struct s_1403e5eb0_0 *)(sub_144dd79f0(v1->f0x9c_32))), ((struct class_1461bf888 *)(local_408)), ((struct class_14641c458 *)(local_378)));
                ((struct class_14641c458 *)((struct class_14641c458 *)local_378))->dtor();
            }
        }
    }
    return;
}
