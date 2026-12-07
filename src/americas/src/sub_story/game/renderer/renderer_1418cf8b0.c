#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1418cf8b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/network/network_1407dddb0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/audio_1409ea7e0.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/frontend/frontend_140b82ce0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89510.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd440.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd490.h"
#include "americas/src/sub_story/game/renderer/renderer_140cde150.h"
#include "americas/src/sub_story/game/animation/animation_141bcad10.h"
#include "americas/src/sub_story/game/peds/peds_141faf2d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/streaming/streaming_145506990.h"

void sub_1418cf8b0(struct s_1418cf8b0_0 *a1, uint8_t a2)
{
    uint32_t v1, v3, v4, v8;
    struct s_1418cf8b0_32 *v2;
    void *v5, *v6, *v7;
    uint64_t v9, v12, v13;
    struct s_1418cf8b0_33 *v10;
    struct s_1418cf8b0_34 *v11;
    struct s_1418cf8b0_36 *v14;
    struct s_1418cf8b0_37 *v15;

    v1 = a1->f0x1b0_32;
    if (v1 == 0x1ffff) {
        sub_1405876f0(a1); return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        sub_1405876f0(a1); return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        sub_1405876f0(a1); return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        sub_1405876f0(a1); return;
    }
    v6 = v5 + v3 * v2->f0x8_32;
    v7 = v6 + 156;
    v8 = *(uint32_u *)v7;
    v9 = sub_144e52850(v8);
    v10 = (struct s_1418cf8b0_33 *)sub_140cdd440(v8);
    if ((uint8_t)v9 == 0) {
        if (v10 != NULL) {
            v11 = (struct s_1418cf8b0_34 *)sub_145506990();
            v12 = sub_140c89640(v10->f0x48_32);
            if ((uint8_t)sub_141faf2d0(v11->f0x10_32, v11->f0x18_64, (uint32_t)v12) != 0) {
                return;
            }
        }
        if ((*(uint32_u *)(v6 + 232) & 0x380000) == 0x180000) {
            v13 = sub_140b82e60(v6);
            if (v13 != 0) {
                if (v13 != sub_140a54d90()) {
                    return;
                }
            }
        }
        sub_141bcad10(v6, *(uint32_u *)*(uint64_u *)(a1->f0x20_64 + 80));
        sub_140cde400(v6);
        v14 = (struct s_1418cf8b0_36 *)sub_144dd7540(*(uint32_u *)v7);
        if (v14 == NULL) {
            sub_140cde330(v6, 0);
        } else if ((uint8_t)sub_14501bf10(v14) == 0) {
            sub_140cde330(v6, 0);
        } else {
            v15 = (struct s_1418cf8b0_37 *)v14->f0x898_64;
            if ((uint64_t)v15 == sub_1407dddb0(*(uint64_u *)(a1->f0x20_64 + 64))) {
                sub_140cde330(v6, 0);
            } else {
                sub_140cde330(v6, 0);
                if (v15 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v15, 62))(v15)   != 0) {
                        sub_1409ea7e0(v15, 0);
                    }
                }
            }
        }
        if (a1->f0xc0_32 != 0) {
            if ((a1->f0xc8_8 & 0xe) == 2) {
                sub_140579a60(a1);
            }
        }
        v10 = (struct s_1418cf8b0_33 *)sub_140cdd440(*(uint32_u *)v7);
        if (v10 == NULL) {
            return;
        }
    } else if (((a2 ^ 1) | (v10 == NULL)) != 0) {
        return;
    }
    sub_140cdd490(v10); return;
}
