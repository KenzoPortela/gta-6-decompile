#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145afe1e0.h"
#include "americas/src/sub_story/game/peds/peds_140216b30.h"
#include "americas/src/sub_story/game/streaming/streaming_14112f8b0.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/peds/peds_1418eb520.h"
#include "americas/src/sub_story/game/scene/scene_141d46510.h"

void sub_145afe1e0(struct class_146655fc0 *a1)
{
    struct class_146656b30 *v1;
    uint128_t v2;

    v1 = (struct class_146656b30 *)sub_14130ca10();
    if (v1 == NULL) {
        v2 = 0;
    } else {
        ((struct class_146656b30 *)(v1))->ctor(0);
        v2 = 0;
    }
    sub_1418eb520(a1, ((struct class_1463ca1c0 *)(v1)), v2); return;
}
