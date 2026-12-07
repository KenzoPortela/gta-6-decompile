#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458b41b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140309520.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b020.h"
#include "americas/src/sub_story/game/renderer/renderer_141831030.h"
#include "americas/src/sub_story/game/audio/audio_14194c230.h"

uint64_t class_146196a10::vf8(uint64_t a2)
{
    uint32_t v1;
    uint8_t v2, v4;
    uint64_t v3, v5;
    struct s_1458b41b0_32 *v6;
    void *v7;
    uint8_t local_68[40];
    uint8_t local_40[8];

    ((struct class_146196cb0 *)((struct class_146196cb0 *)this))->vf8(((void *)(a2)));
    this->vt->vf26__purecall(this, a2);
    *(uint64_u *)local_40 = 4;
    this->vt->vf27__purecall(this, a2, local_40);
    v1 = *(uint32_u *)&local_40[4];
    if (v1 == 0) {
        return v1;
    }
    v2 = this->f0x1c_8;
    v3 = (uint64_t)v1 << 3;
    v4 = ~(uint8_t)((uint32_t)1 << (v2 & 0x1f));
    v5 = 0;
    do {
        v6 = ((struct s_14194c230_32 *)(*(ptr_u *)(local_68 + v5 + 48)));
        if (v6 != NULL) {
            v7 = ((char *)((void *)v6)) + ((uint64_t)v2 << 2);
            *(uint32_u *)(((char *)(v7)) + 20) = 0x3f800000;
            *(uint32_u *)(((char *)(v7)) + 40) = 0x3f800000;
            *(uint32_u *)(((char *)(v7)) + 60) = 0x3f800000;
            *(uint32_u *)v7 = 0;
            v6->f0x65_8 = v6->f0x65_8 & v4;
            v6->f0x60_32 = v6->f0x60_32 + 1;
        }
        v5 = v5 + 8;
    } while (v3 != v5);
    return v3;
}

uint64_t sub_1458b4260(uint64_t a1, struct s_141831030_0 *a2)
{
    return ((uint64_t)(sub_141831030(a2)));
}

void class_146196cb0::vf8(void *a2)
{
    if (this->f0x17_8 == 1) {
        this->vt->vf24__purecall(this, a2, 0, 0, 3);
    }
    return;
}
