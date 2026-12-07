#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140302490.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"

int8_t sub_140302490(struct s_1451c6b80_0 *a1, uint32_t a2)
{
    struct s_140302490_32 *v1;
    uint8_t v2;

    v1 = (struct s_140302490_32 *)sub_1451c6b80(a1, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x201_8 & 1;
    }
    return v2;
}
