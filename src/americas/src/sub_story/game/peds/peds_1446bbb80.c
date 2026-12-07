#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446bbb80.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/task/ai_14205cde0.h"

struct s_14205cde0_0 *sub_1446bbb80(struct s_1446bbb80_0 *a1)
{
    struct s_14205cde0_0 *v1;

    v1 = (struct s_14205cde0_0 *)sub_14096f9f0(a1->f0x0_64, a1->f0x8_32);
    if (v1 == NULL) {
        return v1;
    }
    return sub_14205cde0(v1, 0);
}
