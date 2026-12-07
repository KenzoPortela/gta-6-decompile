#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14213ba50.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffb00.h"

int8_t sub_14213ba50(uint32_t a1)
{
    struct s_14213ba50_32 *v1;
    void *v2;

    v1 = (struct s_14213ba50_32 *)sub_1411ffe60(a1);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x10_64;
        if (*(int8_t *)(v2 + 842) < 0) {
            return (*(uint8_t *)(v2 + 866) & 0x20) == 0;
        }
    }
    return 0;
}
