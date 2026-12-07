#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425ac480.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c9510.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_145365ea0.h"

int8_t sub_1425ac480(struct s_1425ac480_0 *a1, uint32_t a2, struct s_1425ac480_2 *a3)
{
    uint32_t v1;
    uint32_t local_20;
    uint32_t local_1c;

    sub_144e65ca0(&local_20, 0xffffffff);
    if (a2 != 32) {
        v1 = local_20;
    } else {
        sub_145367850(&local_1c, a3->f0x35_32);
        v1 = local_1c;
    }
    if (v1 <= 0xfffffffd) {
        a1->f0x8_32 = v1;
    }
    return v1 < 0xfffffffe;
}
