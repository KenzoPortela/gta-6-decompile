#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141760cd0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"

uint64_t class_1463a01e0::vf32()
{
    return sub_141760cf0(((void *)(this->f0x8_64)), this->f0x10_32, 0);
}

uint64_t sub_141760cf0(void *a1, uint32_t a2, uint64_t a3)
{
    void *v1, *v2;

    v1 = (void *)sub_140504440(a1, a2, (uint32_t)a3);
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(ptr_u *)v1;
    return VTCALL(v2, 32)(v1, v2, a3);
}
