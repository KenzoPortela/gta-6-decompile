#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1407e92f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407e93b0.h"

uint64_t sub_1407e92f0(void *a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4;

    v1 = a5;
    v2 = a6;
    v3 = sub_1407e93f0();
    v4 = (void *)sub_1407e93b0((uint32_t)v3);
    if (v4 == NULL) {
        *(uint32_u *)a1 = v1;
        *(uint32_u *)a2 = v2;
        *(uint32_u *)a3 = v1;
        *(uint32_u *)a4 = v2;
    } else {
        VCALL(v4, 9)(v4);
        VCALL(v4, 10)(v4, a1, a2, v1, v2);
        v4 = (void *)VCALL(v4, 11)(v4, a3, a4, v1, v2);
    }
    return (uint64_t)v4;
}
