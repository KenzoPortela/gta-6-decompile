#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf47e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/peds/peds_140e77600.h"
#include "americas/src/sub_story/game/peds/peds_143a402d0.h"

void sub_142bf47e0(struct s_142bf47e0_0 *a1)
{
    struct s_143a47da0_0 *v1;

    if (sub_140b961d0(a1->f0x0_32) != 0 && (int32_t)a1->f0x4_32 >= 0) {
        v1 = (struct s_143a47da0_0 *)sub_140e77fd0(a1);
        if (v1 != NULL) {
            (void)(sub_143a47da0(v1) == 0);
        }
    }
    return;
}
