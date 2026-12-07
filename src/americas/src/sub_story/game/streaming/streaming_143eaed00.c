#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143eaed00.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a760.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142f39b80.h"

int8_t sub_143eaed00(uint32_t a1, uint32_t a2)
{
    struct s_142f42a50_0 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_142f42a50_0 *)sub_141397390(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_142f42a50(v1, a2);
        v2 = v3 != 0;
    }
    return v2;
}
