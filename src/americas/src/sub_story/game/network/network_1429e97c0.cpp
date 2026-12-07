#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1429e97c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/audio/audio_1409b2fc0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/scene/scene_140c371e0.h"
#include "americas/src/sub_story/game/network/network_140d3b8e0.h"
#include "americas/src/sub_story/game/audio/audio_141aaef80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141aed3e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141aed4a0.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"
#include "americas/src/sub_story/game/peds/peds_1437ebc80.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

struct class_146309b20 *class_146309b20::ctor_2(void *a2, uint32_t a3, struct s_1400016d0_33 *a4, uint32_t a5, uint64_t a6, uint8_t a7)
{
    struct s_14074bad0_0 *v1;
    uint32_t v2;
    struct s_1429e97c0_32 *v3;
    struct s_1429e97c0_33 *v4;
    uint64_t v5;
    struct s_1429e97c0_34 *v6;
    uint32_t local_34;

    ((struct class_146309480 *)((struct class_146309480 *)this))->ctor(16, 0);
    this->vt = ((struct class_146309b20_vtbl *)((void *)&g_146309b20));
    this->f0x38_64 = 0;
    v1 = (struct s_14074bad0_0 *)sub_140c1bba0(a4);
    if (v1 == NULL) {
        return this;
    }
    sub_1437ebc80(v1, *(uint32_u *)a2, a3);
    v2 = (uint32_t)sub_14074bad0(v1, a3);
    this->f0x10_32 = v2;
    if (v2 == 0) {
        return this;
    }
    sub_141aed4a0(this);
    sub_140c1b710(&local_34, a3);
    v3 = (struct s_1429e97c0_32 *)sub_140c37410(v1, local_34);
    if (v3 != NULL) {
        v3->f0x10_32 = a5;
        v3->f0x37_8 = 1;
        sub_140c1c360(v1);
    }
    sub_140c1b710(&local_34, a3);
    v4 = (struct s_1429e97c0_33 *)sub_140c37410(v1, local_34);
    if (v4 != NULL) {
        *(uint128_t *)(((char *)((void *)v4)) + 32) = *(uint128_t *)a6;
        v4->f0x37_8 = 1;
        sub_140c1c360(v1);
    }
    sub_140c1b710(&local_34, a3);
    v5 = ((uint64_t)(sub_140c37410(v1, local_34)));
    if (v5 != 0) {
        *(uint8_t *)(v5 + 48) = 1;
        *(uint8_t *)(v5 + 55) = 1;
        sub_140c1c360(v1);
    }
    sub_140c1b710(&local_34, a3);
    v6 = (struct s_1429e97c0_34 *)sub_140c37410(v1, local_34);
    if (v6 != NULL) {
        v6->f0xa8_16 = ((uint32_t)a7 << 8) + 1;
    }
    sub_145302dc0(((char *)((void *)this)) + 56, a4);
    return this;
}
