#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422adaf0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/system/system_1401f1400.h"
#include "americas/src/sub_story/game/camera/camera_140440660.h"
#include "americas/src/sub_story/game/audio/audio_140936a60.h"
#include "americas/src/sub_story/game/system/system_140b25cb0.h"
#include "americas/src/sub_story/game/stats/stats_140b44980.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/audio/audio_141b96570.h"
#include "americas/src/sub_story/game/audio/audio_141b96760.h"
#include "americas/src/sub_story/game/frontend/frontend_1422adca0.h"
#include "americas/src/sub_story/game/peds/peds_142639980.h"
#include "americas/src/sub_story/game/renderer/renderer_142822e70.h"
#include "americas/src/sub_story/game/physics/physics_142a777e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145542460.h"

int32_t sub_1422adaf0(void *a1, uint32_t a2, uint8_t a3, uint32_t a4)
{
    void *v1, *v2;
    int64_t v3;
    struct s_1422adaf0_34 *v4;
    struct s_1422adaf0_36 *v5;
    uint8_t v6;
    struct s_142828b00_0 *v7;
    uint64_t local_68;
    uint32_t local_5c;
    uint128_t local_58;
    uint64_t local_40;

    v1 = a1 + (uint64_t)a2 * 48;
    v2 = v1 + 8;
    if (*(uint64_u *)v2 != 0 || *(uint8_t *)(v1 + 46) == 1) {
        sub_140936f40(&local_68);
        v3 = (uint64_t)(a2 == 2) * 3;
        sub_140936f20(*(uint64_u *)(local_68 + 48), &local_40, v3);
        if ((uint8_t)sub_140b85020(*(uint8_t *)(local_40 + 0x2f990)) != 0) {
            sub_142a78f40(local_68, v3);
        }
        v4 = *(ptr_u *)v2;
        if (v4 == NULL) {
            local_58 = 0;
            v5 = NULL;
        } else {
            if (*(uint32_u *)(*(uint64_u *)&g_1474fc260 + 1212) == v4->f0x140_32) {
                sub_140c1ac70(&local_5c);
                sub_140c1bb10(v4, local_5c);
            }
            if (a3 == 0) {
                v6 = *(uint8_t *)(v1 + 45);
                if (((~*(uint8_t *)(v1 + 44) | v6) & 1) != 0) {
                    if ((v6 & 1) == 0) {
                        sub_1401f1400(*(uint64_u *)&g_14999abd0, *(uint64_u *)v2);
                    } else {
                        v7 = (struct s_142828b00_0 *)sub_145542460();
                        if (v7 != NULL) {
                            sub_142828ab0(v7, *(uint64_u *)v2, (uint32_t)(a4 == 1) + 1);
                        }
                    }
                }
            }
            v5 = *(ptr_u *)v2;
            if (v5 == NULL) {
                local_58 = 0;
                v5 = NULL;
            } else {
                sub_1422adca0(&local_58, v5->f0xb0_64);
            }
        }
        sub_142639980(0, &local_58, v5, a4);
        sub_141b96570(&local_40, 0xa28298ec);
        sub_141b96760(*(uint64_u *)&g_1474fc240, 0x7ee5dfb9, &local_40);
    }
    *(uint64_u *)v2 = 0;
    *(uint32_u *)(v1 + 16) = 0x1ffff;
    *(uint64_u *)(v1 + 20) = 0;
    *(uint64_u *)(v1 + 28) = 0x300000000;
    *(uint16_u *)(v1 + 36) = 0;
    *(uint8_t *)(v1 + 44) = 0;
    *(uint8_t *)(v1 + 45) = 0;
    *(uint32_u *)(v1 + 48) = 0;
    *(uint8_t *)(v1 + 46) = 0;
    return 0;
}
