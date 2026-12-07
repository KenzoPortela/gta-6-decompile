#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a3d610.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce56e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce57a0.h"
#include "americas/src/sub_story/game/audio/audio_145a3d670.h"
#include "americas/src/sub_story/game/audio/audio_145a3d680.h"
#include "americas/src/sub_story/game/audio/audio_145a3d6b0.h"
#include "americas/src/sub_story/game/audio/audio_145a3d700.h"

void *sub_145a3d610(void *a1)
{
    *(uint8_t *)a1 = 0;
    sub_145a3d6b0(a1 + 4);
    sub_141ce56e0(a1 + 60);
    sub_141ce57a0(a1 + 220);
    sub_145a3d700(a1 + 388);
    sub_145a3d680(a1 + 500);
    sub_145a3d670(a1 + 532);
    return a1;
}
