#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422baa80.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/task/ai_140fde930.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_1457988c0.h"

struct class_1461a8b00 *sub_1422baa80(void)
{
    struct class_1461a8b00 *v1;

    v1 = (struct class_1461a8b00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(392, 8);
    if (v1 != NULL) {
        ((struct class_1461a8b00 *)(v1))->ctor();
    }
    return v1;
}

void sub_1422baab0(uint64_t a1, struct class_1461a8b00 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461a8b00 *)(a2))->ctor(); return;
}

void sub_1422baac0(uint64_t a1, struct class_14630f060 *a2)
{
    ((struct class_14630f060 *)(a2))->dtor(); return;
}

struct class_1461a8b00 *class_1461a8b00::ctor()
{
    ((struct class_14630f060 *)((struct class_14630f060 *)this))->ctor();
    this->vt = ((struct class_1461a8b00_vtbl *)((void *)&g_1461a8b00));
    this->f0x8_64 = (uint64_t)&g_1461a8ce8;
    this->f0x10_64 = (uint64_t)&g_1461a8cf8;
    this->f0x18_64 = (uint64_t)&g_1461a8d08;
    this->f0x20_64 = (uint64_t)&g_1461a8d18;
    this->f0x28_64 = (uint64_t)&g_1461a8d28;
    *(v256_u *)(((char *)((void *)this)) + 344) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 356) = v256(0, 0, 0, 0);
    return this;
}
