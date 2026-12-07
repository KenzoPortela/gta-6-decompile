#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14333a450.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"

int8_t sub_14333a450(struct s_140b1ed80_0 *a1, uint32_t a2)
{
    struct s_14333a450_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_14333a450_32 *)sub_140b1ed80(a1, a2);
    if (v1 == NULL) {
        v2 = __clobbered_rcx;
    } else {
        v3 = v1->f0x18_32;
        if (((uint8_t)v3 & 8) != 0) {
            v2 = 0;
        } else {
            v2 = ((uint8_t)v3 & 1) == 0;
        }
    }
    return (v1 != NULL) & v2;
}
