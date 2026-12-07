#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1408ec090.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

void *sub_1408ec090(uint32_t a1)
{
    struct s_144dd3390_0 *v1;
    void *v2;
    uint8_t v3;
    uint32_t local_c;

    sub_1404610e0(&local_c, a1);
    v1 = (struct s_144dd3390_0 *)sub_144ddb100(1);
    v2 = (void *)sub_144dd3390(v1, local_c);
    if (v2 != NULL) {
        v3 = *(uint8_t *)v2;
        if (v3 != 0) {
            if ((uint8_t)sub_144dd36a0(v3, 0) != 0) {
                return v2;
            }
        }
    }
    return NULL;
}
