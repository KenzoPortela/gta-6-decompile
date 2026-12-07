#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14582d910.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/system/system_14027f860.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/peds/peds_1402d9de0.h"
#include "americas/src/sub_story/game/peds/peds_1402d9e50.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/audio/audio_1408e6580.h"
#include "americas/src/sub_story/game/peds/peds_140d8a6f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1a10.h"
#include "americas/src/sub_story/game/peds/peds_14433ef40.h"
#include "americas/src/sub_story/game/system/system_144de8000.h"
#include "americas/src/sub_story/game/peds/peds_14526ac60.h"
#include "americas/src/sub_story/game/peds/peds_14526aca0.h"

int32_t sub_14582d910(struct class_146523ca0 *a1)
{
    uint64_t v1, v6, v10, v12, v14;
    struct class_146187b70 *v2, *v8;
    struct class_146187b70 *v3, *v5;
    uint8_t v4, v7;
    void *v9;
    uint32_t v11, v13;
    uint8_t local_28[9];

    v1 = sub_1402d9e50();
    if ((uint8_t)v1 == 0) {
        v2 = (struct class_146187b70 *)a1->f0x708_64;
        if ((uint8_t)sub_140299090(v2) != 0) {
            if ((uint8_t)sub_140d8a6f0(v2) == 0) {
                return 0;
            }
        }
        v3 = (struct class_146187b70 *)a1->f0x720_64;
        if ((uint8_t)sub_140299090(v3) != 0) {
            if ((uint8_t)sub_140d8a6f0(v3) == 0) {
                return 0;
            }
        }
        if ((uint8_t)sub_14433ff10((uint8_t)sub_141ad1a10(a1) != 0 ? (uint64_t)a1 + 1904 : (uint64_t)a1 + 1832, 1) == 0) {
            return 0;
        }
    } else {
        if (a1->f0x950_32 < 2) {
            v4 = a1->f0x973_8;
            if ((v4 & 1) != 0) {
                v5 = (struct class_146187b70 *)a1->f0x720_64;
                if ((uint8_t)sub_140299090(v5) == 0) {
                    return 0;
                }
                v6 = sub_140d8a6f0(v5);
                if ((uint8_t)v6 == 0) {
                    return 0;
                }
                v7 = a1->f0x973_8;
            } else {
                v7 = v4;
            }
            if ((v7 & 1) == 0) {
                v8 = (struct class_146187b70 *)a1->f0x708_64;
                if ((uint8_t)sub_140299090(v8) == 0) {
                    return 0;
                }
                if ((uint8_t)sub_140d8a6f0(v8) == 0) {
                    return 0;
                }
            }
        }
        v9 = (void *)((uint8_t)sub_141ad1a10(a1) != 0 ? (uint64_t)a1 + 1904 : (uint64_t)a1 + 1832);
        if (a1->f0x950_32 == 2) {
            if (sub_1408e6580(v9) == 0) {
                return 0;
            }
            if ((uint8_t)sub_14433ff10(v9, 0) == 0) {
                return 0;
            }
        }
    }
    v10 = a1->f0x7c8_64;
    if ((uint8_t)sub_140299090(v10) != 0) {
        if ((uint8_t)sub_140d8a6f0(v10) == 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_1402d9e50() != 0) {
        return (v10 & 0xffffffffffffff00) | 1;
    }
    v11 = a1->f0x974_32;
    if (v11 != 0) {
        *(uint64_u *)local_28 = 0;
        *(uint8_t *)&local_28[8] = 0;
        sub_14027f860(local_28, v11);
        v12 = sub_14526ac60(local_28);
        sub_144de8220(local_28);
        if ((uint8_t)v12 == 0) {
            return 0;
        }
        v10 = (uint64_t)local_28;
    }
    v13 = a1->f0x97c_32;
    if (v13 != 0) {
        *(uint64_u *)local_28 = 0;
        *(uint8_t *)&local_28[8] = 0;
        sub_140741de0(local_28, v13);
        v14 = sub_14526aca0(local_28);
        sub_140018d40(local_28);
        if ((uint8_t)v14 == 0) {
            return 0;
        }
    }
    return (v10 & 0xffffffffffffff00) | 1;
}
