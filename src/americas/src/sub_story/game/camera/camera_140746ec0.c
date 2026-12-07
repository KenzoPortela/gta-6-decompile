#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140746ec0.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_140746ec0(uint32_t a1, void *a2)
{
    uint64_t v1;

    *(uint32_u *)a2 = 0;
    v1 = sub_144e6ea40(a1);
    if (v1 == 0) {
        return;
    }
    sub_140140130(sub_144e6e9f0(v1), 0xd06fde5e, a2); return;
}
