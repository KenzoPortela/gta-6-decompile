#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f993f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400fda80.h"
#include "americas/src/sub_story/game/control/control_1406fccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb74c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d27cf0.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/audio/audio_141544af0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"

int32_t class_146284830::vf97(struct s_1400016d0_33 *a2)
{
    struct s_145224ba0_1 *v1;
    struct s_14145e570_0 *v2;
    uint8_t local_28[16];

    v1 = (struct s_145224ba0_1 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 != NULL) {
        sub_141544af0(a2, v1, 0, 0);
    }
    sub_1406fccd0(((struct s_1406fccd0_0 *)(local_28)), a2);
    v2 = (struct s_14145e570_0 *)sub_141458600(((struct s_1400f9050_37 *)(local_28)));
    if (v2 != NULL) {
        sub_14145e570(v2, a2, 4, 1);
    }
    sub_1406fcd00(((struct s_1406fccd0_0 *)(local_28)));
    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
    return 7;
}
