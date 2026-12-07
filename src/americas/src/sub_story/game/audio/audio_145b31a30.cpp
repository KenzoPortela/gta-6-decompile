#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145b31a30.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/audio/audio_14580fd70.h"
#include "americas/src/sub_story/game/audio/audio_14580fd80.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"

void class_1466c7160::sub_145b31a30(struct s_140073030_34 *a2)
{
    uint16_t v1, v2, v7;
    void *v3, *v4, *v5, *v9;
    uint64_t v6, v8;

    this->sub_14580fd80();
    v1 = a2->f0x18_16;
    if (v1 == 0) {
        return;
    }
    if (this->f0x2aa_16 < v1) {
        sub_14582c260(((struct s_14056f380_0 *)(((char *)((void *)this)) + 672)), v1, this->f0x2a8_16);
        v2 = a2->f0x18_16;
        if (v2 == 0) {
            return;
        }
        v3 = (void *)a2->f0x10_64;
        v4 = ((char *)(v3)) + ((uint64_t)v2 << 3);
    } else {
        v3 = (void *)a2->f0x10_64;
        v4 = ((char *)(v3)) + ((uint64_t)v1 << 3);
    }
    do {
        v5 = *(ptr_u *)v3;
        if (v5 == NULL) goto continue_b5;
        v6 = sub_14580fd70(v5);
        v7 = this->f0x2a8_16;
        if (v7 == this->f0x2aa_16) {
            sub_14582c260(((struct s_14056f380_0 *)(((char *)((void *)this)) + 672)), (uint64_t)v7 + 16, v7);
            v8 = this->f0x2a8_16;
        } else {
            v8 = v7;
        }
        v9 = (void *)this->f0x2a0_64;
        this->f0x2a8_16 = v8 + 1;
        *(uint64_u *)(((char *)(v9)) + ((uint64_t)(uint16_t)v8 << 3)) = v6;
    continue_b5:
        v3 = ((char *)(v3)) + 8;
    } while (v3 != v4);
    return;
}
