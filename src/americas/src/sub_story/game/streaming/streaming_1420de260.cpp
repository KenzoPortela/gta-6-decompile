#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1420de260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

int32_t class_14661f6f0::vf4(struct s_1400b6b50_32 *a2)
{
    struct s_1420de260_32 *v1;
    uint64_t v2, v3, v6, v8, v9;
    bool v4;
    void *v5;
    struct s_1420de260_33 *v7;
    uint8_t v10;

    if (sub_1450e1340(((void *)(a2->f0xa0_64))) == 0) {
        return 0;
    }
    v1 = (struct s_1420de260_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = a2->f0xa0_64;
    v3 = ((uint64_t)(sub_1450e1340(((void *)(v2)))));
    if (v3 != 0) {
        v4 = this->f0x10_8 != 0;
        v5 = *(ptr_u *)(v4 ? v3 + 8 : v3 + 32);
        if (v5 == NULL) {
            v6 = *(uint64_u *)(v4 ? v3 + 16 : v3 + 40);
            if (v6 == 0) {
                v7 = (struct s_1420de260_33 *)&g_14abb6900;
            } else {
                v7 = (struct s_1420de260_33 *)sub_1401ec990(((void *)(v6)));
            }
        } else {
            v7 = ((struct s_140007b80_0 *)(((char *)(v5)) + 32));
        }
        v8 = v7->f0x0_64;
        if (v8 == 0) {
            v2 = 0;
        } else {
            v9 = v7->f0x8_64;
            if (v9 == 0) {
                v2 = 0;
            } else {
                v10 = this->f0x14_8;
                v2 = (uint32_t)sub_140a47b80(v1->f0x9c_32, v8, v9, (__clobbered_r9 & 0xffffffffffffff00) | (v10 ^ 1), (this->f0x13_8 ^ 1) | v10, this->f0x11_8, this->f0x12_8);
            }
        }
    }
    return (v3 & 0xffffffffffffff00) | ((v3 != 0) & (uint8_t)v2);
}
