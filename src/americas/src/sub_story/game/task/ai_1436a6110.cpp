#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a6110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/script/script_141b46040.h"
#include "americas/src/sub_story/game/task/ai_1436a6290.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void class_1464cb930::vf84(struct s_1400016d0_33 *a2)
{
    uint8_t v1;
    void *v2;
    v256_t v3, v5;
    uint32_t v4;
    struct s_1450cb0e0_0 *v6;
    struct s_1450cb0e0_0 *v7;
    uint32_t local_cc;
    uint64_t local_c8;
    uint8_t local_c0[56];
    uint8_t local_88[75];

    if ((int8_t)this->f0xe1_8 >= 0) {
        return;
    }
    v1 = this->f0x980_8;
    v2 = ((char *)((void *)this)) + 2448;
    this->f0x980_8 = ((v1 << 1) & 0x80) | (v1 & 0x3f);
    sub_140a0ac80(((struct s_140a0ac80_0 *)(v2)));
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf163)(this)   == 0) {
        return;
    }
    sub_141b46040(((struct s_140a0ac80_0 *)(&local_c8)));
    this->vt->vf164(this, &local_cc);
    if ((uint8_t)sub_1436a6290(((struct class_146488ca0 *)(this)), a2, ((struct s_140a0ac80_0 *)(&local_c8)), local_cc) != 0) {
        if ((void *)v2 != &local_c8) {
            sub_140a410b0(v2, ((struct s_1400016d0_33 *)(local_c8)));
            sub_140872980(((char *)((void *)this)) + 2456, ((struct s_1400016d0_33 *)(*(uint64_u *)local_c0)));
        }
        v3 = *(v256_u *)&local_c0[8];
        *(v256_u *)(((char *)((void *)this)) + 2480) = *(v256_u *)&local_c0[24];
        *(v256_u *)(((char *)((void *)this)) + 2464) = v3;
        sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)this)) + 2512)), ((struct s_142b7ddb0_1 *)(local_88)));
        v4 = *(uint32_u *)&local_88[27];
        this->f0x9e8_32 = *(uint32_u *)&local_88[24];
        this->f0x9eb_32 = v4;
        v5 = *(v256_u *)&local_88[43];
        *(v256_u *)(((char *)((void *)this)) + 2544) = *(v256_u *)&local_88[32];
        *(v256_u *)(((char *)((void *)this)) + 2555) = v5;
        this->f0x980_8 = this->f0x980_8 | 0x40;
    }
    v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_c0));
    if (v6 != NULL) {
        sub_1450cb0e0(v6, local_c0);
    }
    *(uint64_u *)local_c0 = 0;
    v7 = (struct s_1450cb0e0_0 *)local_c8;
    if (v7 != NULL) {
        sub_1450cb0e0(v7, &local_c8);
    }
    return;
}
