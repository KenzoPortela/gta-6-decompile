#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14194c230.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b020.h"

uint64_t class_146196a10::vf7(uint64_t a2)
{
    uint64_t v1, v5;
    uint32_t v2;
    uint8_t v3, v4;
    struct s_14194c230_32 *v6;
    void *v7;
    uint8_t local_68[40];
    uint8_t local_40[8];

    v1 = this->vt->vf25__purecall(this, a2);
    if (__builtin_expect(!!(this->f0x1f_8 != 1), 1)) {
        return v1;
    }
    *(uint64_u *)local_40 = 4;
    this->vt->vf27__purecall(this, a2, local_40);
    v2 = *(uint32_u *)&local_40[4];
    if (v2 == 0) {
        v1 = v2;
    } else {
        v3 = this->f0x1c_8;
        v1 = (uint64_t)v2 << 3;
        v4 = ~(uint8_t)((uint32_t)1 << (v3 & 0x1f));
        v5 = 0;
        do {
            v6 = ((struct s_14194c230_32 *)(*(ptr_u *)(local_68 + v5 + 48)));
            v5 = v5 + 8;
            v7 = ((char *)((void *)v6)) + ((uint64_t)v3 << 2);
            *(uint32_u *)(((char *)(v7)) + 20) = 0;
            *(uint32_u *)(((char *)(v7)) + 40) = 0;
            *(uint32_u *)(((char *)(v7)) + 60) = 0;
            *(uint32_u *)v7 = 0;
            v6->f0x65_8 = v6->f0x65_8 & v4;
            v6->f0x60_32 = v6->f0x60_32 + 1;
        } while (v1 != v5);
    }
    return v1;
}
