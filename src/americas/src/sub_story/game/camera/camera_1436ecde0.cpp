#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1436ecde0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/streaming/streaming_142df0760.h"
#include "americas/src/sub_story/game/scene/scene_142e06e50.h"
#include "americas/src/sub_story/game/camera/camera_142fad0e0.h"
#include "americas/src/sub_story/game/network/network_1436ecbb0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void class_1464a90c0::vf167(struct class_1463b0070 *a2, struct class_1463b5c60 *a3)
{
    uint32_t v1;
    struct s_142e06e50_0 *v2;
    void *v3;
    uint64_t local_128;

    if (a2 != NULL) {
        v1 = a2->f0x138_32;
        if (!((v1 >> 24) & 1)) {
            a2->f0x138_32 = v1 | 0x1000000;
        }
    }
    if (a3 == NULL) {
        return;
    }
    v2 = (struct s_142e06e50_0 *)this->f0xee0_64;
    if (v2 != NULL) {
        v3 = (void *)sub_144fa45a0(((struct class_1464de9c0 *)(this)));
        if (v3 != NULL) {
            local_128 = 64;
            sub_142e06e50(v2, ((struct s_140001550_33 *)(&local_128)), v3, 1);
            sub_142fae020(a3, &local_128, 0);
        }
        sub_1436ecbb0(this); return;
    }
    return;
}
