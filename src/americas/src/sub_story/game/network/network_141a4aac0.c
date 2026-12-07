#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a4aac0.h"
#include "americas/src/sub_story/game/network/network_141921a20.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/renderer/renderer_145332a70.h"

void sub_141a4aac0(uint32_t a1)
{
    uint32_t local_14;

    sub_144f61e80(&local_14);
    sub_141a4aaf0(sub_144f61f30(local_14) + 1064, a1); return;
}

void sub_141a4aaf0(uint64_t a1, uint32_t a2)
{
    uint64_t v1, v2, v3;

    if (a2 != 0) {
        v1 = sub_141921a20(a1, a2);
        if (v1 != 0) {
            v2 = sub_145332a70((uint32_t)(int8_t)a2);
            v3 = *(uint64_u *)v1 + 40;
            if (*(uint64_u *)v3 == 0) {
                *(uint64_u *)v3 = v2;
            }
        }
    }
    return;
}
