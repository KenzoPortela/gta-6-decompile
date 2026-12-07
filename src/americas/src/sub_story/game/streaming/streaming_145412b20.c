#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145412b20.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/system/system_14030b630.h"
#include "americas/src/sub_story/game/system/system_14034c3d0.h"
#include "americas/src/sub_story/game/system/system_14390e240.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/system/system_144dd9ba0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7df20.h"
#include "americas/src/sub_story/game/network/network_144f51b50.h"

void *sub_145412b20(struct s_145412b20_0 *a1)
{
    void *v1;
    struct s_145412b20_32 *v2;
    struct s_145412b20_33 *v3;
    uint64_t v4;
    struct s_144dd33e0_1 *v5;
    uint8_t local_28[16];

    if (a1 == NULL || a1->f0x30_8 != 4) {
        v1 = NULL;
    } else {
        v2 = (struct s_145412b20_32 *)sub_144dd9ba0(a1->f0x9c_32);
        if (v2 != NULL) {
            v1 = (void *)v2->f0x250_64;
            if (v1 != NULL) {
                return v1;
            }
        }
        v3 = (struct s_145412b20_33 *)a1->f0x20_64;
        if (v3 != NULL) {
            v1 = (void *)sub_144e7df20(v3, a1, 0xffffffff);
            if (v1 != NULL) {
                return v1;
            }
            v4 = v3->f0x60_64;
            *(uint128_t *)local_28 = 0;
            if ((uint8_t)sub_14030b680(sub_144ddb100(0), v4, local_28, 0xffffffff) != 0) {
                v5 = *(ptr_u *)&local_28[8];
                v1 = *(ptr_u *)local_28;
                if ((uint8_t)sub_144dd33e0(v1, v5, 230, 0) != 0) {
                    if ((uint8_t)sub_144dd33e0(v1, v5, 230, 0) != 0) {
                        if (v1 != NULL) {
                            return v1;
                        }
                    }
                }
            }
        }
        if ((uint8_t)sub_144f51b50(a1->f0x9c_32) == 0) {
            v1 = NULL;
        } else {
            v1 = *(ptr_u *)&g_149d27448;
        }
        if (v1 == NULL) {
            v1 = *(ptr_u *)&g_149d27450;
        }
    }
    return v1;
}
