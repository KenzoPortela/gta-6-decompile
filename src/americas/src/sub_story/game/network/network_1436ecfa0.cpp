#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1436ecfa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142df0760.h"
#include "americas/src/sub_story/game/scene/scene_142e06e50.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/network/network_1436ddf40.h"
#include "americas/src/sub_story/game/network/network_1436ecbb0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t class_1464a90c0::vf177(struct s_1400016d0_33 *a2, struct s_1401013c0_1 *a3, void *a4, uint64_t a5)
{
    void *v1;
    struct s_1436ecfa0_32 *v2, *v3;
    uint64_t v4, v5;
    uint32_t v6;
    struct s_142f898c0_1 *v7;
    struct s_142e06e50_0 *v8;
    uint64_t local_140;

    v1 = (void *)a5;
    *(uint64_u *)a4 = 0;
    *(uint64_u *)v1 = 0;
    if (sub_144fa45e0(a3, 1) == 0) {
        return 0;
    }
    v2 = (struct s_1436ecfa0_32 *)sub_140e34740(a2, 1);
    *(ptr_u *)a4 = v2;
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1436e0130(((struct class_1464de9c0 *)(this)), v2, a2, a3, 1) == 0) {
        return 0;
    }
    v3 = ((struct s_1404f4ef0_43 *)(*(ptr_u *)a4));
    v4 = v3->f0x150_64;
    if ((~v4 & 0x600000000000) != 0) {
        v3->f0x150_64 = v4 | 0x600000000000;
    }
    *(uint64_u *)v1 = ((uint64_u)(sub_141778ed0(v3->f0x158_64, v3->f0x3a4_32)));
    v5 = *(uint64_u *)a4 + 312;
    v6 = *(uint32_u *)v5;
    if (!((v6 >> 24) & 1)) {
        *(uint32_u *)v5 = v6 | 0x1000000;
    }
    v7 = (struct s_142f898c0_1 *)this->vt->vf168(this);
    local_140 = 64;
    if (sub_144fa45a0(((struct class_1464de9c0 *)(this))) != 0) {
        v8 = (struct s_142e06e50_0 *)this->f0xee0_64;
        sub_142e06e50(v8, ((struct s_140001550_33 *)(&local_140)), sub_144fa45a0(((struct class_1464de9c0 *)(this))), 1);
    }
    sub_142f898c0(((struct s_1404f4ef0_43 *)(*(uint64_u *)a4)), v7, a3, ((struct s_140001550_33 *)(&local_140)), 0);
    sub_1436ecbb0(this);
    sub_142fec470(((struct s_1404f4ef0_43 *)(*(uint64_u *)a4)), ((struct class_1464a6520 *)(this)));
    return 1;
}
