#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14044d8b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_1450c0890.h"

int8_t sub_14044d8b0(uint32_t a1)
{
    struct s_14044d8b0_32 *v1;
    uint8_t v2;

    v1 = (struct s_14044d8b0_32 *)sub_1450c0890(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x18_32 != 0;
    }
    return v2;
}
