#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14471e250.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/renderer/renderer_140a71f30.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_1458f2e00.h"

void sub_14471e250(struct class_14666dee0 *a1)
{
    struct s_14471e250_32 *v1;
    struct s_14471e250_33 *v2;

    v1 = (struct s_14471e250_32 *)a1->f0x10_64;
    if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0 && (a1->f0xca_8 & 1) == 0) {
        return;
    }
    v2 = (struct s_14471e250_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL || (v2->f0x10_8 & 0x20) == 0 || v2->f0x898_64 == 0) {
        sub_1458f2e80(a1, 5);
    }
    sub_1458f2e80(a1, 8); return;
}
