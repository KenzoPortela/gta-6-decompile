#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14068e120.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/task/ai_14068e210.h"
#include "americas/src/sub_story/game/peds/peds_1413daea0.h"
#include "americas/src/sub_story/game/text/text_142238180.h"
#include "americas/src/sub_story/game/task/ai_144f2a980.h"
#include "americas/src/sub_story/game/camera/camera_1456d0a80.h"
#include "americas/src/sub_story/game/system/system_1456e1b50.h"

void sub_14068e120(struct s_14068e120_0 *a1)
{
    uint8_t v1, v2, v3;

    v1 = a1->f0xc7c_8;
    if (__builtin_expect(!!((v1 & 0x20) == 0), 0)) {
        sub_14068e1f0((void *)a1 + 80);
        sub_14068e1e0((void *)a1 + 48);
        a1->f0xc7c_8 = a1->f0xc7c_8 | 0x20;
        sub_1413daea0(a1, 0, 0);
        v2 = a1->f0xc7c_8;
    } else {
        v2 = v1;
    }
    if ((v2 & 0x40) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_144f2a980(a1) != 0), 0)) {
            sub_1456d0a80((void *)a1 + 48);
            v3 = a1->f0xc7c_8 | 0x40;
            a1->f0xc7c_8 = v3;
            sub_14068e1d0(a1->f0x50_64); return;
        }
        if ((a1->f0xc7c_8 & 0x40) == 0) {
            sub_14068e1d0(a1->f0x50_64); return;
        }
    }
    if ((uint8_t)sub_144f2a980(a1) != 0) {
        sub_14068e1d0(a1->f0x50_64); return;
    }
    sub_1456e1b50((void *)a1 + 48);
    v3 = a1->f0xc7c_8 & 0xbf;
    a1->f0xc7c_8 = v3;
    sub_14068e1d0(a1->f0x50_64); return;
}

void sub_14068e1d0(void *a1)
{
    if (a1 == NULL) {
        return;
    }
    VCALL(a1, 13)(a1); return;
}

void sub_14068e1e0(struct s_14068e210_0 *a1)
{
    sub_14068e210(a1); return;
}

void sub_14068e1f0(struct s_14068e1f0_0 *a1)
{
    if ((a1->f0x71_8 & 0x10) != 0) {
        sub_142238180(a1->f0x0_64, a1->f0x38_32); return;
    }
    return;
}
