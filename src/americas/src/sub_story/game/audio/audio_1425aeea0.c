#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425aeea0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebe690.h"

void sub_1425aeea0(struct s_144ebef90_0 *a1, uint32_t a2)
{
    struct s_1425aeea0_32 *v1;
    uint32_t v2;
    uint64_t v3, v5;
    void *v4;

    if (a2 == 0) {
        return;
    }
    v1 = (struct s_1425aeea0_32 *)sub_144e7e0f0(sub_144ddb100(5), a2, 7);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = (void *)v1 + (v3 << 3);
        v5 = sub_144ebef40(a1, *(uint32_u *)(v4 + 12));
        if (v5 != 0) {
            *(uint32_u *)v5 = *(uint32_u *)(v4 + 16);
        }
        v3 = v3 + 1;
    } while (v2 != v3);
    return;
}
