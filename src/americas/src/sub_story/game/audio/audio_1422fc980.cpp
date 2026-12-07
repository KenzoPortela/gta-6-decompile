#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422fc980.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/audio/audio_1422fca50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_1422fc980(uint64_t a1, void *a2)
{
    class_1461ad100__vf1(((uint64_t)((struct class_1461ad100 *)__noarg)), a2);
    return a2;
}

int32_t class_1461ad140__vf3(void)
{
    return 680;
}

struct class_1461ad140 *class_1461ad140::deleting_dtor(uint32_t a2)
{
    sub_14059bd00(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 168);
    }
    return this;
}

void *class_1461ad100__vf1(uint64_t a1, void *a2)
{
    sub_1422fca00(a2);
    return a2;
}

void sub_1422fca00(void *a1)
{
    *(uint32_u *)a1 = 0x7067b8a9;
    return;
}

int8_t class_1461ad100__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_1422fca00(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461ad080__vf0(((uint64_t)((struct class_1461ad080 *)__noarg)), &local_18);
    }
    return v2;
}
