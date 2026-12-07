#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143eaebb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f4540.h"
#include "americas/src/sub_story/game/physics/physics_144fd5ee0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

int32_t sub_143eaebb0(void)
{
    struct s_143eaebb0_33 *v1;
    struct s_143eaebb0_34 *v2;
    uint64_t v3;

    if (*(uint8_t *)(*(uint64_u *)&g_14a922bd8 + 0x7794) != 1) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = (struct s_143eaebb0_34 *)sub_1450ab0d0(v1->f0x9c_32);
        if (v2 != NULL) {
            if ((uint8_t)sub_144fd5ee0(v2) != 0) {
                v3 = VCALL(v2, 1)(v2);
                return sub_1413f4ab0((uint32_t)v3);
            }
        }
    }
    return 0;
}
