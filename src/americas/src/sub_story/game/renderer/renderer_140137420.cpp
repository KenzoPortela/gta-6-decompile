#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140137420.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008fe30.h"
#include "americas/src/sub_story/game/renderer/renderer_14032b490.h"
#include "americas/src/sub_story/game/camera/camera_1407e5be0.h"
#include "americas/src/sub_story/game/system/system_1407e8bf0.h"
#include "americas/src/sub_story/game/camera/camera_14093cd10.h"
#include "americas/src/sub_story/game/renderer/renderer_14096a610.h"
#include "americas/src/sub_story/game/system/system_140c4b6c0.h"
#include "americas/src/sub_story/game/task/ai_140c4ce50.h"
#include "americas/src/sub_story/game/renderer/renderer_140cef7e0.h"
#include "americas/src/sub_story/game/network/network_140d01b10.h"
#include "americas/src/sub_story/game/network/network_140d606a0.h"
#include "americas/src/sub_story/game/audio/audio_140d85520.h"
#include "americas/src/sub_story/game/stats/stats_140d8b440.h"
#include "americas/src/sub_story/game/renderer/renderer_140dc0120.h"
#include "americas/src/sub_story/game/renderer/renderer_140dc05c0.h"
#include "americas/src/sub_story/game/task/ai_140e50c80.h"
#include "americas/src/sub_story/game/scene/scene_140ec9f30.h"
#include "americas/src/sub_story/game/renderer/renderer_140f08d20.h"
#include "americas/src/sub_story/game/renderer/renderer_140fc5720.h"
#include "americas/src/sub_story/game/renderer/renderer_140fd2d80.h"
#include "americas/src/sub_story/game/renderer/renderer_141191bf0.h"
#include "americas/src/sub_story/game/audio/audio_1411ce190.h"
#include "americas/src/sub_story/game/renderer/renderer_143296140.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff02e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff03c0.h"
#include "americas/src/sub_story/game/task/ai_1452ed610.h"

uint64_t class_1463ddb40::vf13()
{
    sub_144ff02e0(((struct class_1463dd760 *)(this)), 66, ((uint64_t)(sub_140cef7e0)), 0, 0);
    if ((uint8_t)sub_1452ed8f0() != 0) {
        this->vf23();
    }
    return ((uint64_t)(this->vf24()));
}

struct s_14032b530_0 *class_1463ddb40::vf24()
{
    uint64_t v1;
    struct s_140137470_32 *v2;
    struct s_140137470_33 *v3;

    v1 = (int64_t)*(int32_u *)&g_14a210d10 * 1352 + (uint64_t)g_1497dfe58 + (uint64_t)this->f0xc_32 * 24 + 528;
    v2 = ((struct s_140137470_32 *)(*(ptr_u *)v1));
    if (v2->f0x24_32 != 0 || v2->f0x54_32 != 0 || v2->f0x84_32 != 0 || v2->f0xb4_32 != 0 || v2->f0xe4_32 != 0) {
        sub_144ff02e0(((struct class_1463dd760 *)(this)), 67, ((uint64_t)(sub_140fd2d80)), 0, 0);
        v2 = ((struct s_140137470_32 *)(*(ptr_u *)v1));
    }
    if (v2->f0x144_32 != 0) {
        sub_144ff02e0(((struct class_1463dd760 *)(this)), 68, ((uint64_t)(sub_140d85520)), 0, 0);
        v2 = ((struct s_140137470_32 *)(*(ptr_u *)v1));
    }
    if (v2->f0x504_32 != 0 || v2->f0x534_32 != 0 || v2->f0x564_32 != 0) {
        sub_144ff02e0(((struct class_1463dd760 *)(this)), 76, ((uint64_t)(sub_140f08d20)), 0, 0);
    }
    sub_144ff02e0(((struct class_1463dd760 *)(this)), 72, ((uint64_t)(sub_14096a610)), 0, 0);
    v3 = ((struct s_140137470_33 *)(*(ptr_u *)v1));
    if (v3->f0x594_32 != 0) {
        sub_144ff02e0(((struct class_1463dd760 *)(this)), 77, ((uint64_t)(sub_140ec9f30)), 0, 0);
        v3 = ((struct s_140137470_33 *)(*(ptr_u *)v1));
    }
    if (v3->f0x174_32 != 0) {
        sub_144ff02e0(((struct class_1463dd760 *)(this)), 69, ((uint64_t)(sub_140dc0120)), 0, 0);
        v3 = ((struct s_140137470_33 *)(*(ptr_u *)v1));
    }
    if (v3->f0x1a4_32 != 0) {
        sub_144ff02e0(((struct class_1463dd760 *)(this)), 70, ((uint64_t)(sub_140dc05c0)), 0, 0);
        v3 = ((struct s_140137470_33 *)(*(ptr_u *)v1));
    }
    if (v3->f0x234_32 != 0 || v3->f0x264_32 != 0 || v3->f0x294_32 != 0 || v3->f0x2c4_32 != 0 || v3->f0x2f4_32 != 0 || v3->f0x324_32 != 0 || v3->f0x354_32 != 0) {
        sub_144ff02e0(((struct class_1463dd760 *)(this)), 73, ((uint64_t)(sub_140d606a0)), 0, 0);
        v3 = ((struct s_140137470_33 *)(*(ptr_u *)v1));
    }
    if (v3->f0x1d4_32 != 0) {
        sub_144ff02e0(((struct class_1463dd760 *)(this)), 71, ((uint64_t)(sub_140d8b440)), 0, 0);
        v3 = ((struct s_140137470_33 *)(*(ptr_u *)v1));
    }
    if (v3->f0x414_32 != 0) {
        sub_144ff02e0(((struct class_1463dd760 *)(this)), 75, ((uint64_t)(sub_140e50c80)), 0, 0);
    }
    sub_144ff02e0(((struct class_1463dd760 *)(this)), 67, ((uint64_t)(sub_140fc5720)), 0, 0);
    sub_144ff02e0(((struct class_1463dd760 *)(this)), 67, ((uint64_t)(sub_140c4b6c0)), 0, 0);
    sub_144ff02e0(((struct class_1463dd760 *)(this)), 67, ((uint64_t)(sub_1407e8bf0)), 0, 0);
    sub_144ff02e0(((struct class_1463dd760 *)(this)), 78, ((uint64_t)(sub_14093cd10)), 1, 0);
    sub_144ff02e0(((struct class_1463dd760 *)(this)), 80, ((uint64_t)(sub_1407e5be0)), 0, 0);
    sub_144ff02e0(((struct class_1463dd760 *)(this)), 74, ((uint64_t)(sub_1411ce190)), 0, 0);
    sub_144ff02e0(((struct class_1463dd760 *)(this)), 79, ((uint64_t)(sub_141191bf0)), 0, 0);
    sub_144ff02e0(((struct class_1463dd760 *)(this)), 81, ((uint64_t)(sub_140d01b10)), 0, 0);
    return (struct s_144ff03c0_16 *)sub_144ff02e0(((struct class_1463dd760 *)(this)), 82, ((uint64_t)(sub_140c4ce50)), 0, 0);
}
