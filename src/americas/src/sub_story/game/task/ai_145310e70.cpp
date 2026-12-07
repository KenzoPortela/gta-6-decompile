#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145310e70.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"

uint64_t class_1465f6180::ctor_2()
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7;
    uint64_t v3, v4;

    this->vt = ((struct class_1465f6180_vtbl *)((void *)&g_1465f6180));
    v1 = this->f0x14_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = (void *)&g_1465f6180;
        this->f0x10_64 = 128;
        return (uint64_t)v2;
    }
    v3 = (uint64_t)v1 << 6;
    v4 = 0;
    do {
        v5 = ((char *)((void *)this)) + v4;
        v6 = ((char *)(v5)) + 57;
        *(uint8_t *)v6 = *(uint8_t *)v6 & 0xed;
        v7 = ((char *)(v5)) + 48;
        v2 = *(ptr_u *)v7;
        if (v2 != NULL) {
            v2 = (void *)VCALL(v2, 0)(v2, 1);
            *(uint64_u *)v7 = 0;
        }
        v4 = v4 + 64;
    } while (v3 != v4);
    this->f0x10_64 = 128;
    return (uint64_t)v2;
}
