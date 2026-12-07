#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1409b1490.h"
#include "americas/src/sub_story/game/peds/peds_1409b1520.h"

int32_t sub_1409b1490(int32_t a1)
{
    uint32_t v1;

    if ((int32_t)sub_1409b1520(6) <= a1) {
        return 6;
    }
    if ((int32_t)sub_1409b1520(5) <= a1) {
        return 5;
    }
    if ((int32_t)sub_1409b1520(4) <= a1) {
        v1 = 4;
    } else if ((int32_t)sub_1409b1520(3) <= a1) {
        v1 = 3;
    } else if ((int32_t)sub_1409b1520(2) <= a1) {
        v1 = 2;
    } else {
        v1 = (int32_t)sub_1409b1520(1) <= a1;
    }
    return v1;
}
