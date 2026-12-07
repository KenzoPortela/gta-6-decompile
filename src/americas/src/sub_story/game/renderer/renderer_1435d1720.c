#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1435d1720.h"
#include "americas/src/sub_story/game/audio/audio_14092e890.h"
#include "americas/src/sub_story/game/scene/scene_140956cc0.h"
#include "americas/src/sub_story/game/camera/camera_140b39720.h"
#include "americas/src/sub_story/game/audio/audio_141cd7bf0.h"
#include "americas/src/sub_story/game/task/ai_144e4f7f0.h"

uint64_t sub_1435d1720(int32_t a1)
{
    int32_t v1, v2, v3;

    v1 = *(uint32_u *)&g_14898228c;
    v2 = v1 / 7;
    v3 = v2 - (v2 << 3) + v1;
    return sub_144e4f7f0((void *)&g_148982290 + ((int64_t)((v3 >= a1 ? a1 : v3) + v2 * a1) << 5), (v3 > a1) + (uint32_t)v2, (uint64_t)*(uint32_u *)&g_148d33860 * 80 + ((uint64_t)*(uint32_u *)&g_148d33870 * 80 + *(uint64_u *)&g_148d33800), (uint64_t)*(uint32_u *)&g_148d33864 * 92 + ((uint64_t)*(uint32_u *)&g_148d33874 * 92 + *(uint64_u *)&g_148d33808), (uint64_t)*(uint32_u *)&g_148d33868 * 84 + ((uint64_t)*(uint32_u *)&g_148d33878 * 84 + *(uint64_u *)&g_148d33810), (uint64_t)*(uint32_u *)&g_148d3386c * 88 + ((uint64_t)*(uint32_u *)&g_148d3387c * 88 + *(uint64_u *)&g_148d33818), &g_148d33840, &g_148d33880, 1);
}
