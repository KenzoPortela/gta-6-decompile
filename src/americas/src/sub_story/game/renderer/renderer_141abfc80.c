#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141abfc80.h"
#include "americas/src/sub_story/game/renderer/renderer_1406c0e90.h"
#include "americas/src/sub_story/game/renderer/renderer_141abfcb0.h"

uint64_t sub_141abfc80(uint32_t a1, uint8_t a2)
{
    uint64_t v1;

    v1 = sub_1406c0e90(a1, a2);
    if (v1 == 0) {
        return v1;
    }
    return sub_141abfcb0(a1, 0, 0);
}
