#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143465e80.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4c370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143465e80(void)
{
    uint64_t v1;

    *(ptr_u *)&g_14a951a68 = (void *)&g_14640d570;
    if (*(uint16_u *)&g_14a951b12 != 0) {
        v1 = *(uint64_u *)&g_14a951b08;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)&g_14a951a68))->dtor(); return;
}
