#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1413ca700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef60c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf30.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"

void *sub_1413ca700(struct s_1401331f0_1 *a1, struct s_1413ca700_1 *a2)
{
    uint8_t v1;
    struct s_140493a30_0 *v2;
    struct s_1413ca700_32 *v3;
    uint32_t v4, v6, v7;
    struct s_1413ca700_33 *v5;
    uint64_t v8;
    void *v9;

    if ((uint8_t)sub_144ef6160(a1) == 0) {
        if ((uint8_t)sub_144ef60c0(a1) == 0) {
            return NULL;
        }
    }
    v1 = a2->f0x30_8;
    if (v1 == 3) {
        v2 = (uint8_t)sub_140081040(a1, a2) != 0 ? (struct s_140493a30_0 *)a2 : NULL;
        return (void *)v2;
    }
    if (v1 != 2) {
        return NULL;
    }
    v3 = (struct s_1413ca700_32 *)sub_144fcdf30(a1);
    if (v3 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 17))(v3)   == 0) {
            v4 = v3->f0xac34_32;
            if (v4 != 0x1ffff) {
                v5 = *(ptr_u *)&g_14abbe8c8;
                v6 = v4 & 0x1ffff;
                v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
                if ((~v7 & v5->f0x30_32) == 0) {
                    if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000) && v6 * v5->f0x8_32 + v5->f0x0_64 == (uint64_t)a2) {
                        return sub_1451ad2b0(v3->f0x2a78_32);
                    }
                }
            }
        }
    }
    v8 = sub_144eb3780(a2->f0x9c_32);
    if (v8 == 0) {
        return NULL;
    }
    v9 = (void *)(v8 + 64);
    v2 = (struct s_140493a30_0 *)sub_144db6390(v9, 0);
    if (v2 != NULL) {
        if ((uint8_t)sub_140081040(a1, v2) != 0) {
            return (void *)v2;
        }
    }
    v2 = (struct s_140493a30_0 *)sub_144db6390(v9, 1);
    if (v2 != NULL) {
        if ((uint8_t)sub_140081040(a1, v2) != 0) {
            return (void *)v2;
        }
    }
    v2 = (struct s_140493a30_0 *)sub_144db6390(v9, 2);
    if (v2 != NULL) {
        if ((uint8_t)sub_140081040(a1, v2) != 0) {
            return (void *)v2;
        }
    }
    v2 = (struct s_140493a30_0 *)sub_144db6390(v9, 3);
    if (v2 != NULL) {
        if ((uint8_t)sub_140081040(a1, v2) != 0) {
            return (void *)v2;
        }
    }
    v2 = (struct s_140493a30_0 *)sub_144db6390(v9, 4);
    if (v2 != NULL) {
        if ((uint8_t)sub_140081040(a1, v2) != 0) {
            return (void *)v2;
        }
    }
    v2 = (struct s_140493a30_0 *)sub_144db6390(v9, 5);
    if (v2 != NULL) {
        if ((uint8_t)sub_140081040(a1, v2) != 0) {
            return (void *)v2;
        }
    }
    v2 = (struct s_140493a30_0 *)sub_144db6390(v9, 6);
    if (v2 != NULL) {
        if ((uint8_t)sub_140081040(a1, v2) != 0) {
            return (void *)v2;
        }
    }
    v2 = (struct s_140493a30_0 *)sub_144db6390(v9, 7);
    if (v2 != NULL) {
        if ((uint8_t)sub_140081040(a1, v2) != 0) {
            return (void *)v2;
        }
    }
    v2 = (struct s_140493a30_0 *)sub_144db6390(v9, 8);
    if (v2 != NULL) {
        if ((uint8_t)sub_140081040(a1, v2) != 0) {
            return (void *)v2;
        }
    }
    v2 = (struct s_140493a30_0 *)sub_144db6390(v9, 9);
    if (v2 != NULL) {
        if ((uint8_t)sub_140081040(a1, v2) != 0) {
            return (void *)v2;
        }
    }
    v2 = (struct s_140493a30_0 *)sub_144db6390(v9, 10);
    if (v2 != NULL) {
        if ((uint8_t)sub_140081040(a1, v2) != 0) {
            return (void *)v2;
        }
    }
    v2 = (struct s_140493a30_0 *)sub_144db6390(v9, 11);
    if (v2 != NULL) {
        if ((uint8_t)sub_140081040(a1, v2) != 0) {
            return (void *)v2;
        }
    }
    v2 = (struct s_140493a30_0 *)sub_144db6390(v9, 12);
    if (v2 != NULL) {
        if ((uint8_t)sub_140081040(a1, v2) != 0) {
            return (void *)v2;
        }
    }
    v2 = (struct s_140493a30_0 *)sub_144db6390(v9, 13);
    if (v2 != NULL) {
        if ((uint8_t)sub_140081040(a1, v2) != 0) {
            return (void *)v2;
        }
    }
    v2 = (struct s_140493a30_0 *)sub_144db6390(v9, 14);
    if (v2 != NULL) {
        if ((uint8_t)sub_140081040(a1, v2) != 0) {
            return (void *)v2;
        }
    }
    v2 = (struct s_140493a30_0 *)sub_144db6390(v9, 15);
    if (v2 == NULL) {
        return NULL;
    }
    if ((uint8_t)sub_140081040(a1, v2) == 0) {
        return NULL;
    }
    return (void *)v2;
}
