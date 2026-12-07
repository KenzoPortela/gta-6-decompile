#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14471cff0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/renderer/renderer_140a72420.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

struct class_14666dac0 *class_14666dac0::ctor(struct class_146519000 *a2)
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_14666dac0_vtbl *)((void *)&g_14666dac0));
    this->f0x100_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(((struct s_1400016d0_33 *)(a2)), ((char *)((void *)this)) + 256);
    }
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x5d;
    if ((*(uint8_t *)&g_14a95501b & 0x20) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955018, 0x20000000);
    }
    if ((*(uint8_t *)&g_14a95509b & 0x20) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955098, 0x20000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x240;
    return this;
}
