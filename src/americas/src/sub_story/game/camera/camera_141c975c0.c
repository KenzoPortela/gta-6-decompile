#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141c975c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140fac430.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed730.h"

void *sub_141c975c0(struct s_141c975c0_0 *a1)
{
    uint8_t v1;
    uint32_t v2;
    struct s_141c975c0_0 *v3, *v6;
    struct s_141c975c0_32 *v4;
    struct s_141c975c0_33 *v5;
    struct s_144f515e0_0 *v7;

    if (a1 == NULL) {
        return (void *)a1;
    }
    for (;;) {
        v1 = a1->f0x30_8;
        if (v1 == 2) {
            return (void *)a1;
        }
        v2 = a1->f0x9c_32;
        v3 = (struct s_141c975c0_0 *)sub_144de6230(v2);
        if (v3 != NULL) {
            a1 = v3;
            continue;
        }
        if (v1 != 3) {
            a1 = NULL;
            return (void *)a1;
        }
        v4 = (struct s_141c975c0_32 *)sub_144dd7540(v2);
        if (v4 == NULL) break;
        v5 = (struct s_141c975c0_33 *)v4->f0x898_64;
        if (((v5 == NULL) | ((v4->f0x10_8 & 0x20) == 0)) != 0) break;
        v6 = (struct s_141c975c0_0 *)sub_144de6230(v5->f0x9c_32);
        if (v6 == NULL) break;
        a1 = v6;
    }
    v7 = (struct s_144f515e0_0 *)sub_140fac430(a1);
    if (v7 != NULL) {
        a1 = (struct s_141c975c0_0 *)sub_144f515e0(v7);
        if (a1->f0x30_8 != 4) {
            return (void *)a1;
        }
        if ((uint8_t)sub_1450ed730(a1->f0x9c_32) != 0 || (*(uint8_t *)((void *)a1 + 257) & 1) == 0) {
            return (void *)a1;
        }
    }
    a1 = NULL;
    return (void *)a1;
}
