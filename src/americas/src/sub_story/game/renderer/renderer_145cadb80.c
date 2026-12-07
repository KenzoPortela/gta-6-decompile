#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cadb80.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/camera/camera_1407e0d30.h"
#include "americas/src/sub_story/game/scene/scene_14133da40.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e6b00.h"
#include "americas/src/sub_story/game/scene/scene_145426940.h"
#include "americas/src/sub_story/game/scene/scene_145426a60.h"

void sub_145cadb80(struct s_145cadb80_0 *a1)
{
    void *v1, *v2;
    uint32_t v3;
    uint64_t v4;
    struct s_1413e6b00_2 *v5;
    struct s_1413e6b00_2 *v6;

    if (a1->f0x68_64 == 0) {
        return;
    }
    v1 = (void *)a1 + 624;
    sub_14133da40(v1);
    v2 = (void *)a1 + 1248;
    sub_14133da40(v2);
    sub_14133da40((void *)a1 + 936);
    v3 = (uint32_t)sub_1407e0e90(*(uint32_u *)(a1->f0x68_64 + 156));
    v4 = sub_1407e0d90(*(uint32_u *)(a1->f0x68_64 + 156));
    v5 = (struct s_1413e6b00_2 *)sub_145426940();
    if (v5 != NULL) {
        sub_1413e6b00(v1, a1->f0x68_64, v5, 0, v3, 22, 0);
    }
    v6 = (struct s_1413e6b00_2 *)sub_145426a60(a1->f0x68_64);
    if (v6 != NULL) {
        sub_1413e6b00(v2, a1->f0x68_64, v6, 0, (uint32_t)v4, 22, 0);
    }
    return;
}
