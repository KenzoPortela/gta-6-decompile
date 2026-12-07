#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14193c070.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a300.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/system/system_140f23000.h"
#include "americas/src/sub_story/game/physics/physics_1412482a0.h"
#include "americas/src/sub_story/game/scene/scene_141857a20.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_14637d720::sub_14193c070()
{
    uint16_t v1, v6, v11, v13, v17;
    void *v2, *v5, *v7, *v8, *v14, *v20;
    uint64_t v3, v4, v10, v12, v15, v16, v19;
    struct s_14193c070_32 *v9;
    struct s_14193c070_33 *v18;
    uint32_t v21;
    uint64_t local_48;

    if (this->f0x160_64 != 0) {
        v1 = this->f0x28_16;
        if (v1 != 0) {
            v2 = (void *)this->f0x20_64;
            v3 = (uint32_t)v1 << 3;
            v4 = 0;
            do {
                v5 = (void *)(*(uint64_u *)(((char *)(v2)) + v4) + 224);
                VCALL(v5, 4)(v5, 1);
                v4 = v4 + 8;
            } while (v3 != v4);
        }
    }
    v6 = this->f0x68_16;
    if (v6 == 0) {
        return;
    }
    v7 = (void *)this->f0x60_64;
    v8 = ((char *)(v7)) + ((uint64_t)v6 << 3);
    do {
        v9 = ((struct s_14193c070_32 *)(*(ptr_u *)v7));
        v10 = v9->f0xe0_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        v9->f0xe0_64 = 0;
        v9->f0xe8_32 = 0;
        v11 = this->f0x28_16;
        if (v11 == 0) goto continue_b13;
        v12 = sub_144d9c140(8, (uint32_t)v11 << 3);
        v9->f0xea_16 = v11;
        v9->f0xe0_64 = v12;
        v13 = this->f0x28_16;
        if (v13 != 0) {
            v14 = (void *)this->f0x20_64;
            v15 = (uint32_t)v13 << 3;
            v16 = 0;
            do {
                v17 = v9->f0xe8_16;
                v18 = ((struct s_14193c070_33 *)(*(ptr_u *)(((char *)(v14)) + v16)));
                if (v17 == v9->f0xea_16) {
                    local_48 = (uint64_t)v18;
                    sub_141b08670(((struct s_140145b90_0 *)(((char *)((void *)v9)) + 224)), (uint64_t)v17 + 16, v17);
                    v19 = v9->f0xe8_16;
                } else {
                    v19 = v17;
                }
                v20 = (void *)v9->f0xe0_64;
                v21 = v19 + 1;
                v9->f0xe8_16 = v21;
                *(ptr_u *)(((char *)(v20)) + ((uint64_t)(uint16_t)v19 << 3)) = v18;
                if (v18->f0x100_64 == 0) {
                    v18->f0x100_64 = (uint64_t)v9;
                    VCALL(&v18->f0xe0_64, 4)(((char *)((void *)v18)) + 224, 1, v21);
                }
                v16 = v16 + 8;
            } while (v15 != v16);
        }
        if (v9->f0xe8_16 != 0) {
            sub_14193c220(((struct class_14637e0e0 *)(v9)), 0);
        }
    continue_b13:
        v7 = ((char *)(v7)) + 8;
    } while (v7 != v8);
    return;
}

void sub_14193c210(struct s_14193c210_0 *a1, uint8_t a2)
{
    a1->f0xc9_8 = a1->f0xc9_8 | a2;
    return;
}

void sub_14193c220(struct s_14193c220_0 *a1, uint64_t a2)
{
    if (a1->f0xdc_32 == (uint32_t)a2) {
        return;
    }
    if (((uint32_t)a2 & 0xfffffffe) == 2) {
        sub_143331ec0();
        sub_140f23000(((struct s_140f22fd0_0 *)(((char *)((void *)a1)) + 192)));
        a2 = (uint32_t)a2;
    }
    a1->f0xdc_32 = a2;
    VCALL(a1, 55)(a1);
    sub_141857b00(a1);
    sub_1412482a0(a1); return;
}
