#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14451b7e0.h"
#include "americas/src/sub_story/game/audio/audio_141171240.h"
#include "americas/src/sub_story/game/camera/camera_141b36c20.h"

void sub_14451b7e0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;

    v1 = sub_141b36c20(a1);
    if (v1 == 0) {
        return;
    }
    sub_141171240(v1 + 16, a2, a3); return;
}
