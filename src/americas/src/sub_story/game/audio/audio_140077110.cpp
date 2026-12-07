#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140077110.h"
#include "americas/src/sub_story/game/audio/audio_140071cf0.h"
#include "americas/src/sub_story/game/audio/audio_1400771a0.h"

void class_14652c220::vf9()
{
    uint32_t v1, v2, v8;
    void *v3, *v4, *v7;
    uint64_t v5, v6;

    if (this->f0x54_32 == 0) {
        this->f0x54_32 = 0;
        return;
    }
    for (;;) {
        v1 = *(uint32_u *)this->f0x58_64;
        this->vt->vf6(this, v1, 28);
        sub_1400771a0(v1);
        v2 = this->f0x54_32;
        if (v2 == 0) break;
        v3 = (void *)this->f0x58_64;
        v4 = v3;
        v5 = (uint64_t)v2 << 2;
        for (;;) {
            if (*(uint32_u *)v4 != v1) goto continue_140077166;
            v6 = v2 - 1;
            v7 = ((char *)(v3)) + (v6 << 2);
            if (v7 != v4) {
                *(uint32_u *)v4 = *(uint32_u *)v7;
                v6 = this->f0x54_32 - 1;
            }
            this->f0x54_32 = v6;
            v8 = v6;
            break;
        continue_140077166:
            if (v5 == 4) {
                v8 = 1;
                break;
            }
            v4 = ((char *)(v4)) + 4;
            v5 = v5 - 4;
        }
        if (v8 == 0) break;
    }
    this->f0x54_32 = 0;
    return;
}
