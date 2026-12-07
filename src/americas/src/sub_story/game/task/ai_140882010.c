#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140882010.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/script/script_140882080.h"
#include "americas/src/sub_story/game/script/script_1408820a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145794540.h"

void *sub_140882010(struct s_140882010_0 *a1, void *a2)
{
    struct s_145794540_0 *v1;
    struct s_145794540_1 *v2;
    uint64_t v3;

    v1 = (struct s_145794540_0 *)sub_1408820a0(a1->f0x7d0_32, a1->f0x7d8_64, a2);
    v2 = (struct s_145794540_1 *)sub_140882080((void *)a1 + 48);
    if (((v2 == NULL) | (v1 == NULL)) == 0) {
        v3 = (uint8_t)sub_145794540(v1, v2) != 0 ? (uint64_t)v1 : (uint64_t)v2;
    } else {
        v3 = v1 != NULL ? (v2 != NULL ? (uint64_t)v2 : (uint64_t)v1) : (uint64_t)v2;
    }
    return (void *)v3;
}
