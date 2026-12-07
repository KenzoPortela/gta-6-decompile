#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d85f0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ef10.h"
#include "americas/src/sub_story/game/stats/stats_1404e2cb0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2cf0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ac9f60.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"

void class_14633bb00::vf3(uint8_t a2, uint64_t a3, void *a4)
{
    if (__builtin_expect(!!(a2 == 8), 1)) {
        sub_1452d8620(this); return;
    }
    if (a2 != 6 || *(uint8_t *)a4 != 0) {
        return;
    }
    sub_1404e2dd0(((void *)(this->f0x8_64))); return;
}

void sub_1452d8620(struct class_14633bb00 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;
    struct s_14025ef10_0 *v4;
    struct s_1404e2cb0_1 *v5;
    uint8_t local_58[64];

    v1 = a1->f0x28_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    if (a1->f0x30_64 != 0 && a1->f0x38_64 != 0) {
        return;
    }
    v2 = sub_144db7870(((void *)(a1->f0x8_64)));
    v3 = *(uint8_t *)(v2 + *(uint8_t *)&g_14abc3ab0 + 192);
    if (v3 != 255) {
        v4 = ((struct s_14019ab30_0 *)(*(ptr_u *)(v2 + ((uint64_t)v3 << 3) + 16)));
        if (v4 != NULL) {
            v5 = (struct s_1404e2cb0_1 *)sub_1404e2cf0(v1);
            if (v5 != NULL) {
                ((struct class_146727740 *)((struct class_146727740 *)local_58))->ctor(v5);
                sub_14025ef10(v4, ((struct class_14667a880 *)(local_58)), ((struct s_14019ab30_1 *)(((char *)((void *)a1)) + 48)), 1);
            }
        }
    }
    return;
}
