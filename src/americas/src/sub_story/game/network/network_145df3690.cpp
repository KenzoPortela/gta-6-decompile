#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145df3690.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/task/ai_140ed4c80.h"
#include "americas/src/sub_story/game/camera/camera_145747270.h"

void class_1465c0a50::sub_145df3690(void *a2)
{
    uint32_t v1, v7;
    uint64_t v2, v4;
    void *v3, *v5, *v6;

    v1 = this->f0xc_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x10_64;
        v4 = (uint64_t)v1 << 3;
        v5 = ((char *)(v3)) + v4;
        do {
            v6 = ((char *)(v3)) + 8;
            if (*(uint64_u *)v3 == (uint64_t)a2) {
                memmove(v3, v6, ((uint64_t)(((char *)(v5)) - (uint64_t)v6)));
                v7 = this->f0xc_32 - 1;
                this->f0xc_32 = v7;
                v2 = v7;
                goto L_b4;
            }
            v3 = v6;
            v4 = v4 - 8;
        } while (v4 != 0);
        v2 = v1;
    }
L_b4:
    if ((uint8_t)sub_140006170(v2) == 0) {
        sub_145747270(((char *)((void *)this)) + 144);
        this->f0x1b0_8 = this->f0x1b0_8 & 0xfd;
        this->f0x190_8 = 0;
    }
    return;
}
