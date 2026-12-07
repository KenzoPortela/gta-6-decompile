#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1425335c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/camera/camera_140b2b210.h"
#include "americas/src/sub_story/game/camera/camera_140b2c820.h"
#include "americas/src/sub_story/game/camera/camera_140b2cb00.h"
#include "americas/src/sub_story/game/peds/peds_140ba8040.h"
#include "americas/src/sub_story/game/renderer/renderer_14528ef00.h"

void sub_1425335c0(struct class_1461fb740 *a1, uint8_t a2, uint8_t a3)
{
    if (a2 == 0) {
        if (__builtin_expect(!!(a3 == 0), 1)) {
            sub_142533680(); return;
        }
    } else {
        if (a1->f0x32_8 == 0) {
            sub_142533620();
        } else {
            sub_142533650();
        }
        if (a3 == 0) {
            return;
        }
    }
    if ((a2 | a3) != 1 || a1->f0x31_8 == 0) {
        sub_142533680(); return;
    }
    return;
}

void sub_142533620(void)
{
    sub_140b2cb00(0x6c37bf6f, 0, 0, 0.0, 0);
    return;
}

void sub_142533650(void)
{
    uint128_t v1;

    v1 = sub_14528ef00(*(uint64_u *)&g_149aae578, 11, 0.0);
    sub_140b2b210(0x6c37bf6f, v1, 0); return;
}

void sub_142533680(void)
{
    sub_140b2c820(0x6c37bf6f, 0); return;
}
