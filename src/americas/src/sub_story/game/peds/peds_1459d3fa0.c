#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459d3fa0.h"
#include "americas/src/sub_story/game/system/system_1408bc4e0.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/streaming/streaming_141788480.h"
#include "americas/src/sub_story/game/peds/peds_142cef6a0.h"

void sub_1459d3fa0(uint32_t a1)
{
    void *v1, *v4;
    uint64_t v2, v3;

    v1 = (void *)sub_1408bc570(a1);
    if (v1 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x6a590873)   != 0) {
        v2 = sub_142cef710(v1);
    } else {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xf9c09f8b)   == 0) {
            return;
        }
        v2 = sub_141788480(v1);
    }
    if ((uint32_t)v2 != -1) {
        v3 = sub_1459d4020((uint32_t)v2);
        v4 = (void *)sub_140a54d90();
        VCALL(v4, 21)(v4, (uint32_t)v3, a1, 0, 1);
    }
    return;
}

int32_t sub_1459d4020(int32_t a1)
{
    return a1 > -1 ? (uint32_t)32 : 42;
}
