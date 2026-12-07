#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1c40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/system/system_14011ca70.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_1403d1e90.h"
#include "americas/src/sub_story/game/peds/peds_1403d1eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1f30.h"
#include "americas/src/sub_story/game/scene/scene_1404a5530.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/peds/peds_1440b0530.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"

int32_t class_146267f60::vf86(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v7, v12;
    struct s_1403d1c40_32 *v2;
    bool v3, v5;
    struct s_1403d1c40_33 *v4;
    struct s_1403d1c40_34 *v6;
    uint32_t v8, v10, v13, v15;
    struct s_1403d1c40_35 *v9;
    struct s_1406b8d70_0 *v11;
    struct s_1406b8d70_0 *v14;
    uint16_t v16;
    struct s_144feb630_0 *v17;
    uint8_t local_1a;
    uint8_t local_19;

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
    if ((uint32_t)v1 > 7) {
        return v1;
    }
    v2 = (struct s_1403d1c40_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    v3 = v2 != NULL;
    if (!v3 && (this->f0x112_8 & 4) == 0) {
        return 333;
    }
    if ((void *)v2 == a2) {
        v1 = 197;
    } else {
        v4 = (struct s_1403d1c40_33 *)sub_144fdf400(a2->f0x9c_32);
        if (v4 == NULL) {
            if (!v3) {
                return 333;
            }
        } else {
            v5 = (v4->f0xd48_8 & 1) != 0;
            v1 = v5 ? (uint32_t)184 : 333;
            if (v2 == NULL || v5) {
                return v1;
            }
        }
        v6 = (struct s_1403d1c40_34 *)sub_1451e6790(v2->f0x9c_32);
        if (v6 != NULL) {
            if ((uint8_t)sub_1403d1e90(((struct s_140327dc0_0 *)(v6->f0x10_64)), a2) != 0) {
                return 348;
            }
        }
        if ((uint8_t)sub_1400825f0(a2) != 0) {
            v7 = sub_144ef6280(a2->f0x9c_32);
            if (v7 != 0) {
                if ((*(uint8_t *)(v7 + 28) & 2) != 0 || (*(uint8_t *)(v7 + 168) & 2) != 0) {
                    return 349;
                }
            }
        }
        v8 = v2->f0x9c_32;
        v9 = (struct s_1403d1c40_35 *)sub_144fc0920(v8);
        if (v9 == NULL) {
            v10 = v8;
        } else if ((uint8_t)sub_1403d1eb0(v9->f0x14_32, ((void *)(v9->f0x18_64)), a2) != 0) {
            sub_1440b0d00(&local_19, v2, a2);
            if ((local_19 & 8) != 0) {
                return 461;
            }
            sub_1440b0d00(&local_1a, v2, a2);
            if ((local_1a & 4) != 0) {
                return 461;
            }
            v10 = v2->f0x9c_32;
        } else {
            v10 = v8;
        }
        v11 = (struct s_1406b8d70_0 *)sub_144fab120(v10);
        if (v11 != NULL) {
            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) != 0) {
                v12 = ((uint64_t)(sub_1406b8d70(v11)));
                if (*(uint8_t *)(v12 + 101) != 0) {
                    return 446;
                }
                if (*(uint8_t *)(v12 + 102) == 1) {
                    if (sub_145234a80(a2, 0, 0) != 0) {
                        return 446;
                    }
                }
            }
        }
        v13 = a2->f0x9c_32;
        v14 = (struct s_1406b8d70_0 *)sub_144fab120(v13);
        if (v14 == NULL) {
            return 1;
        }
        v15 = *(uint32_u *)(((char *)(sub_1406b8d70(v14))) + 528);
        v16 = (uint16_t)sub_1404a56a0(v15);
        if (v16 != 0) {
            v17 = (struct s_144feb630_0 *)sub_144e23bb0(v13);
            if (v17 != NULL) {
                if ((uint16_t)sub_144feb630(v17, 1) == v16) {
                    return 518;
                }
            }
        }
        v1 = 1;
    }
    return v1;
}
