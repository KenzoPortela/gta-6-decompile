#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f7fb70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb7410.h"
#include "americas/src/sub_story/game/frontend/frontend_140daac10.h"
#include "americas/src/sub_story/game/network/network_1419e4ba0.h"
#include "americas/src/sub_story/game/network/network_1419e4f60.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/camera/camera_142f7be60.h"
#include "americas/src/sub_story/game/camera/camera_142f7bf20.h"

void sub_142f7fb70(struct s_142f7fb70_0 *a1, uint32_t a2, struct s_142ed7000_2 *a3)
{
    uint32_t v1, v2, v4, v5;
    uint64_t v3;
    struct s_140daac10_0 *v6;
    uint8_t local_24[4];

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_1419e4e20(*(uint32_u *)(a1->f0x20_64 + 612), v1, a2) == 0) {
        v2 = v1;
        sub_1419e50c0(v2, a2, 0);
    } else {
        v3 = sub_142f7be60(v1, 0, a2, 0, 0);
        v4 = a1->f0x9c_32;
        if ((uint8_t)v3 == 0) {
            v5 = v4;
            sub_1419e50c0(v5, a2, 0);
        } else {
            sub_142f7bf20(v4);
        }
    }
    if (a3 != NULL) {
        v6 = (struct s_140daac10_0 *)sub_1404dd470(a1->f0x9c_32);
        if (v6 != NULL) {
            if ((uint8_t)sub_140cb7410(v6, (void *)a3 + 32) == 0) {
                sub_142ed7000(v6, local_24, a3, 0, 0xc2bb4afa);
            }
        }
    }
    return;
}
