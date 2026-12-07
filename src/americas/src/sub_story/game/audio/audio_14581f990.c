#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14581f990.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd0f0.h"
#include "americas/src/sub_story/game/script/script_14581f9f0.h"

uint64_t sub_14581f990(struct s_14581f990_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    bool v3;

    v1 = (void *)a1->f0x78_64;
    v2 = (uint32_t)sub_14581f9f0(a1->f0x70_32, v1, a2);
    v3 = v2 == -1;
    return v3 ? 0 : (v3 ? 0 : (uint64_t)(v2 & 0xf) * 112 + ((uint64_t)(v2 >> 4) * 1808 + (uint64_t)v1) + 16) + 8;
}
