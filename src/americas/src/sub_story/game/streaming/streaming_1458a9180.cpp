#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a9180.h"
#include "americas/src/sub_story/game/camera/camera_14037fea0.h"
#include "americas/src/sub_story/game/task/ai_140bd14b0.h"
#include "americas/src/sub_story/game/audio/audio_1411647c0.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd9130.h"
#include "americas/src/sub_story/game/peds/peds_145162240.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

void class_1465bf920::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_1458a91c0(this);
        this->f0x44_8 = 1;
    }
    return;
}

void sub_1458a91c0(struct class_1465bf920 *a1)
{
    struct class_146647c90 *v1;
    void *v2, *v3, *v4;
    struct s_1458a91c0_32 *v5;

    v1 = (struct class_146647c90 *)a1->f0x48_64;
    if (v1->f0xc_32 != 1) {
        return;
    }
    v2 = (void *)v1->f0x10_64;
    if (v2 == NULL) {
        v2 = (void *)a1->f0x60_64;
    }
    if (v2 != NULL) {
        v3 = (void *)((struct class_1466c7160 *)(a1))->sub_141bd9130(v2);
        v4 = ((char *)((void *)a1)) + 112;
        a1->f0x78_32 = *(uint32_u *)(a1->f0x48_64 + 24);
        if (a1->f0x30_32 == 2) {
            sub_1458a9240(a1);
        }
        v5 = (struct s_1458a91c0_32 *)a1->f0x58_64;
        sub_140bd14b0(v5->f0x1dc_32, ((void *)(v5->f0x1e0_64)), 83, v4, ((uint64_t)(v3)));
        a1->f0x30_32 = 0;
    }
    return;
}

void sub_1458a9240(struct class_1465bf920 *a1)
{
    uint128_t local_28;

    sub_14037fea0(((struct class_1465bbed0 *)(((char *)(sub_145162240(((struct s_1405cb100_0 *)(a1->f0x58_64 + 408))))) + 1872)));
    *(uint128_t *)(((char *)((void *)a1)) + 224) = local_28;
    return;
}
