#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2bc80.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a98f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142549ab0.h"

int32_t sub_143c2bc80(uint32_t a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)sub_1415a98f0(a2);
    if (v1 == NULL) {
        return 0;
    }
    return sub_142549ab0(a1, v1);
}
