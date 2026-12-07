#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a15c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/network/network_140863280.h"
#include "americas/src/sub_story/game/network/network_141a15d00.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

int8_t class_146476ef0::vf4(struct s_14002dec0_36 *a2)
{
    struct s_141a15c20_32 *v1;
    uint64_t v2, v7;
    uint32_t v3, v5, v6;
    struct s_141a15c20_34 *v4;
    struct s_141a15c20_33 *v8;
    uint8_t local_1e[2];
    uint32_t local_1c;

    v1 = (struct s_141a15c20_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_140863280(a2->f0x80_64);
    v3 = v1->f0x9c_32;
    if (((v2 == (uint64_t)v1) | (v2 == 0)) == 0) {
        v4 = (struct s_141a15c20_34 *)sub_144fdf3e0(v3);
        if (v4 == NULL) {
            return 0;
        }
        v5 = v4->f0x10_32;
        v6 = v4->f0x14_32;
    } else {
        v7 = ((uint64_t)(sub_144f01400(v3)));
        if (v7 == 0) {
            return 0;
        }
        sub_140133280(local_1e, 1, 1);
        v8 = (struct s_141a15c20_33 *)sub_144f01450(((struct s_1402112f0_0 *)(v7 + 16)));
        if (v8 == NULL) {
            sub_140133500(*(uint8_t *)local_1e, *(uint8_t *)&local_1e[1]);
            return 0;
        }
        v5 = v8->f0x1250_32;
        v6 = v8->f0x125c_32;
        sub_140133500(*(uint8_t *)local_1e, *(uint8_t *)&local_1e[1]);
    }
    if (v5 != 0) {
        sub_141a15d00(&local_1c, v1->f0x9c_32, v5, v6);
        return local_1c != 0;
    }
    return 0;
}
