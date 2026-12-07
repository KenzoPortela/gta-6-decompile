#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14210da30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_1406d2230.h"
#include "americas/src/sub_story/game/text/text_140d761f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141801ff0.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

int32_t sub_14210da30(struct class_146663950 *a1)
{
    uint64_t rbx;
    struct s_14210da30_32 *v1;
    uint32_t v2, v6, v7;
    struct s_14210da30_33 *v3;
    uint8_t v4;
    struct s_14210da30_34 *v5;
    uint64_t v8;

    v1 = (struct s_14210da30_32 *)sub_140d761f0(a1->f0x140_32);
    if (v1 == NULL) {
        rbx = 0;
        return rbx;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_14210da30_33 *)sub_144e23bb0(v2);
    if (v3 != NULL) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
        v4 = v3->f0x10_32;
        if ((((v4 & 3) != 0) & ((v4 & 0x10) == 0)) != 0) {
            return rbx;
        }
    }
    v5 = (struct s_14210da30_34 *)sub_1450f21c0(v2);
    if (v5 != NULL) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if ((int32_t)(v5->f0x4ac_32 << 28) > 536870912) {
            return rbx;
        }
    }
    if ((uint32_t)sub_144e92640(sub_144da10f0(v2) + 288, 34) == -1) {
        if ((uint8_t)sub_144f8be40(v2, 0, 0) == 0) {
            v6 = v2;
            goto L_b9;
        }
    }
    rbx = (rbx & 0xffffffffffffff00) | 1;
    sub_141801ff0(a1, 118, 1);
    v7 = v1->f0x9c_32;
    if ((uint8_t)sub_143858420(v7) == 0) {
        return rbx;
    }
    v6 = v7;
L_b9:
    v8 = sub_14385bc40(v6);
    rbx = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v8 != 0) {
        return rbx;
    }
    rbx = 0;
    return rbx;
}
