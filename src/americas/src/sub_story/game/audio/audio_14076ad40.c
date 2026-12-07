#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14076ad40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"

void *sub_14076ad40(void *a1, struct s_14076ad70_1 *a2)
{
    uint32_t v1;
    void *v2;

    v1 = (uint32_t)sub_14076ad70(a1 + 8, a2);
    if (v1 != -1) {
        v2 = *(ptr_u *)(a1 + ((uint64_t)v1 << 3) + 16);
    } else {
        v2 = NULL;
    }
    return v2;
}

int32_t sub_14076ad70(struct s_14076ad70_0 *a1, struct s_14076ad70_1 *a2)
{
    uint32_t v1, v7, v9;
    void *v2, *v3;
    uint64_t v4, v5, v8;
    struct s_14076ad70_32 *v6;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_48;

    v1 = a1->f0x4_32;
    v2 = (void *)a1 + 8;
    if (v1 == 0) {
        v3 = v2;
        v4 = 0;
    } else {
        v3 = v2;
        v5 = (uint64_t)v1 << 3;
        for (;;) {
            v6 = *(ptr_u *)v3;
            if (v6 == NULL) goto continue_b8;
            v7 = v6->f0x48_32;
            if (v7 != a2->f0x48_32) goto continue_b8;
            if (v7 != 1 && v7 != 2) {
                if (v7 != 0) goto continue_b8;
                v8 = a2->f0x4c_64;
                local_60 = (uint64_t)a1;
                local_68 = (uint64_t)a2;
                local_70 = (uint64_t)&v6->f0x4c_32;
                local_58 = v8;
                sub_145213ee0(&local_58, &local_48);
                v9 = local_48;
                sub_145213ee0(local_70, &local_50);
                a2 = (struct s_14076ad70_1 *)local_68;
                a1 = (struct s_14076ad70_0 *)local_60;
                if (v9 != local_50) goto continue_b8;
            } else if (v6->f0x4c_32 != a2->f0x4c_32) goto continue_b8;
            if (v6->f0x88_32 == a2->f0x88_32 && v6->f0x56_16 == a2->f0x56_16) break;
        continue_b8:
            v3 = v3 + 8;
            if (v5 == 8) break;
            v5 = v5 - 8;
        }
        v4 = a1->f0x4_32;
    }
    return (uint64_t)v3 != (uint64_t)v2 + (v4 << 3) ? (uint32_t)(((uint64_t)v3 - (uint64_t)v2) >> 3) : 0xffffffff;
}
