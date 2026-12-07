#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143410f50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145820ad0.h"

void *sub_143410f50(uint32_t a1)
{
    void *v1, *v5;
    uint64_t v2, v3, v4;

    if (a1 == 0) {
        v1 = NULL;
    } else {
        v2 = a1;
        v3 = (v2 << 2) + (v2 << 3);
        v1 = (void *)sub_144d9c140(4, v3);
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (v5 != NULL) {
                sub_145820ad0(v5);
            }
            v4 = v4 + 12;
        } while (v3 != v4);
    }
    return v1;
}
