#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14570d680.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/peds/peds_140962fb0.h"
#include "americas/src/sub_story/game/camera/camera_140b2ce50.h"
#include "americas/src/sub_story/game/renderer/renderer_140cda4f0.h"
#include "americas/src/sub_story/game/system/system_141b7ee30.h"
#include "americas/src/sub_story/game/task/ai_142366140.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"

int8_t sub_14570d680(struct s_14570d680_0 *a1, void *a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_14570d680_32 *v4;
    uint32_t local_24;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_1401331f0(&local_24, v1);
    v2 = local_24;
    if (v2 != 0) {
        v3 = sub_142368880(a2, v1, v2);
    } else {
        v4 = (struct s_14570d680_32 *)sub_144ef6110(*(uint32_u *)(v1 + 156));
        if (v4 == NULL) {
            return 0;
        }
        v3 = sub_14570d710(a2, v1, v4->f0x128_32);
    }
    if ((uint8_t)v3 == 0) {
        return 0;
    }
    sub_141b7f160((void *)a1 + 120, a2);
    return 1;
}

int32_t sub_14570d710(uint64_t a1, void *a2, uint32_t a3)
{
    return sub_14570d720(a1, a2, a3);
}

int32_t sub_14570d720(uint64_t a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t local_28[16];

    if (a3 == 0) {
        v1 = 0;
    } else {
        sub_14570d760(local_28, a3);
        v1 = sub_140cda4f0(a1, a2, local_28);
    }
    return v1;
}

struct s_14570d760_0 *sub_14570d760(struct s_14570d760_0 *a1, uint32_t a2)
{
    a1->f0x8_32 = 1;
    a1->f0x0_64 = a2;
    return a1;
}
