#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14194b0a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c00.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/system/system_140324ec0.h"
#include "americas/src/sub_story/game/task/ai_1403c8350.h"
#include "americas/src/sub_story/game/renderer/renderer_1404dd7c0.h"
#include "americas/src/sub_story/game/peds/peds_140997a10.h"
#include "americas/src/sub_story/game/system/system_140abe2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/animation/animation_140e75e70.h"
#include "americas/src/sub_story/game/audio/audio_141233b40.h"
#include "americas/src/sub_story/game/scene/scene_1413455a0.h"
#include "americas/src/sub_story/game/scene/scene_141345600.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/animation/animation_1417f3180.h"
#include "americas/src/sub_story/game/camera/camera_1419cdc80.h"
#include "americas/src/sub_story/game/peds/peds_141b28650.h"
#include "americas/src/sub_story/game/camera/camera_142bcd890.h"
#include "americas/src/sub_story/game/camera/camera_142fb0350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

void sub_14194b0a0(struct s_14194b0a0_0 *a1)
{
    struct s_14194b0a0_32 *v1;

    v1 = (struct s_14194b0a0_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        sub_14194b530(v1->f0x30_32, v1);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_8 = 0;
    return;
}

void sub_14194b0d0(struct s_14194b0d0_0 *a1)
{
    uint32_t v1;
    struct s_140003c80_0 *v2;
    uint64_t v3;

    a1->f0x100_32 = 3;
    v1 = a1->f0x3c_32;
    if (v1 != 0) {
        v2 = ((struct s_140003c80_0 *)(((char *)((void *)a1)) + 64));
        v3 = (uint64_t)v1 << 4;
        do {
            sub_140003c00(v2);
            v2 = ((struct s_140003c80_0 *)(((char *)((void *)v2)) + 16));
            v3 = v3 - 16;
        } while (v3 != 0);
    }
    a1->f0x38_64 = 12;
    a1->f0x0_64 = 12;
    return;
}

void sub_14194b120(struct s_14194b120_0 *a1)
{
    uint32_t v1;
    struct s_144d9c190_0 *v2;
    uint64_t v3;

    a1->f0xa10_32 = 3;
    v1 = a1->f0x20c_32;
    if (v1 != 0) {
        v2 = ((struct s_140003c80_0 *)(((char *)((void *)a1)) + 528));
        v3 = (uint64_t)v1 << 4;
        do {
            sub_144d9c180(v2);
            v2 = ((struct s_140003c80_0 *)(((char *)((void *)v2)) + 16));
            v3 = v3 - 16;
        } while (v3 != 0);
    }
    a1->f0x208_64 = 128;
    a1->f0x0_64 = 128;
    return;
}

uint64_t class_1463b57f0::vf137()
{
    struct s_14194b180_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;
    uint8_t v6, v7, v8, v9, v10, v11, v12, v13;
    uint16_t v14;
    struct s_14546b690_1 *v15;
    uint8_t local_21;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_14194b180_32 *)sub_14134d010(((void *)(this->f0x2298_64)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x3b4_32;
    if ((int8_t)v2 < 0) {
        this->f0x2940_8 = this->f0x2940_8 | 2;
        local_21 = 0;
        v3 = ((uint64_t)(sub_14134cfa0(((struct class_1463b5c60 *)(this)), 0)));
        if ((this->f0x10_8 & 1) != 0) {
            v4 = this->f0x28_64;
        } else {
            v4 = sub_14134d000(this);
        }
        v5 = sub_14177cf30(&local_1c, v1, &local_21, ((void *)(v4)), v3);
        if (local_1c == 0) {
            if ((v1->f0x3a4_8 & 1) != 0) {
                local_21 = 1;
                this->f0x1f_8 = this->f0x1f_8 | 2;
                if ((this->f0x10_8 & 1) == 0) goto L_b15;
                v6 = this->f0x2940_8;
                v7 = v6 | 8;
                this->f0x2940_8 = v7;
                v8 = v7;
                goto L_b23;
            }
            sub_141b29210(&local_20, ((struct s_141b29210_1 *)(v1)), &local_21, 1);
            if ((this->f0x10_8 & 1) == 0) goto L_b15;
            if (local_20 == 0) {
                v9 = this->f0x2940_8;
                v10 = v9 | 8;
                this->f0x2940_8 = v10;
                v8 = v10;
                goto L_b23;
            }
        } else if ((this->f0x10_8 & 1) == 0) goto L_b15;
        if (local_21 == 0) {
            v8 = this->f0x2940_8;
            goto L_b23;
        }
        v11 = this->f0x2940_8;
        v12 = v11 | 8;
        this->f0x2940_8 = v12;
        v8 = v12;
        goto L_b23;
    L_b15:
        v8 = this->f0x2940_8;
        if (local_21 == 0) {
            v13 = v8 | 8;
            this->f0x2940_8 = v13;
            v8 = v13;
        }
    L_b23:
        if ((v8 & 8) != 0) {
            sub_142fbc420(this);
        }
        v14 = v1->f0x3b4_32;
    } else {
        v14 = v2;
    }
    if (((uint8_t)v14 & 0x40) != 0) {
        v15 = (struct s_14546b690_1 *)sub_14134d000(this);
        if (v15 != NULL) {
            sub_14546b690(((char *)((void *)this)) + 0x2978, v15);
            this->f0x2940_8 = this->f0x2940_8 | 1;
            v14 = v1->f0x3b4_32;
        }
    }
    if ((v14 >> 10) & 1) {
        this->f0x2940_8 = this->f0x2940_8 | 4;
    }
    v1 = (struct s_14194b180_32 *)sub_1417785e0(((struct s_1403c5e10_32 *)(this->f0x2238_64)), ((struct s_1403c5e10_32 *)(v1)));
    if ((uint32_t)(uint64_t)v1 != 2) {
        return sub_1419cdc80(this);
    }
    return (uint64_t)v1;
}

void sub_14194b300(struct s_14194b300_0 *a1)
{
    uint32_t v1, v4, v7, v10, v13, v16, v19;
    struct s_140003c80_0 *v2;
    uint64_t v3, v6, v9, v12, v14, v18, v21;
    struct s_144d9c190_0 *v5;
    struct s_144d9c190_0 *v8;
    struct s_14020f260_0 *v11;
    struct s_14194b300_32 *v15;
    struct s_144d9c190_0 *v17;
    struct s_14501e9e0_0 *v20;

    sub_1417f3180(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 5424)));
    sub_14194b0a0(((struct s_140018d40_0 *)(((char *)((void *)a1)) + 5408)));
    ((struct class_14651fb48 *)((struct class_14651fb48 *)((uint64_t)a1 + 5088)))->dtor();
    sub_14194b0d0(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 4824)));
    v1 = a1->f0x1314_32;
    if (v1 != 0) {
        v2 = ((struct s_140003c80_0 *)(((char *)((void *)a1)) + 4888));
        v3 = (uint64_t)v1 << 4;
        do {
            sub_140003c00(v2);
            v2 = ((struct s_140003c80_0 *)(((char *)((void *)v2)) + 16));
            v3 = v3 - 16;
        } while (v3 != 0);
    }
    a1->f0x1310_64 = 12;
    a1->f0x12d8_64 = 12;
    sub_1409980c0(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 4760)));
    v4 = a1->f0x12ac_32;
    if (v4 != 0) {
        v5 = ((struct s_140003c80_0 *)(((char *)((void *)a1)) + 4784));
        v6 = (uint64_t)v4 << 4;
        do {
            sub_144d9c180(v5);
            v5 = ((struct s_140003c80_0 *)(((char *)((void *)v5)) + 16));
            v6 = v6 - 16;
        } while (v6 != 0);
    }
    a1->f0x12a8_64 = 2;
    a1->f0x1298_64 = 2;
    sub_14194b120(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 2176)));
    v7 = a1->f0xa8c_32;
    if (v7 != 0) {
        v8 = ((struct s_140003c80_0 *)(((char *)((void *)a1)) + 2704));
        v9 = (uint64_t)v7 << 4;
        do {
            sub_144d9c180(v8);
            v8 = ((struct s_140003c80_0 *)(((char *)((void *)v8)) + 16));
            v9 = v9 - 16;
        } while (v9 != 0);
    }
    a1->f0xa88_64 = 128;
    a1->f0x880_64 = 128;
    v10 = a1->f0x864_32;
    if (v10 != 0) {
        v11 = ((struct s_1400554e0_0 *)(((char *)((void *)a1)) + 2152));
        v12 = (uint64_t)v10 << 3;
        do {
            sub_14020f230(v11);
            v11 = ((struct s_1400554e0_0 *)(((char *)((void *)v11)) + 8));
            v12 = v12 - 8;
        } while (v12 != 0);
    }
    a1->f0x860_64 = 3;
    v13 = a1->f0x1fc_32;
    if (v13 != 0) {
        v14 = (uint64_t)a1 + (uint64_t)v13 * 816 + 512;
        v15 = ((struct s_140ced3b0_0 *)(((char *)((void *)a1)) + 512));
        for (;;) {
            sub_1413455a0(v15);
            v15->f0x2f0_64 = 4;
            sub_141345600(((struct s_140066dc0_0 *)(((char *)((void *)v15)) + 8)));
            v16 = v15->f0xa4_32;
            if (v16 != 0) {
                v17 = ((struct s_140003c80_0 *)(((char *)((void *)v15)) + 168));
                v18 = (uint64_t)v16 << 4;
                do {
                    sub_144d9c180(v17);
                    v17 = ((struct s_140003c80_0 *)(((char *)((void *)v17)) + 16));
                    v18 = v18 - 16;
                } while (v18 != 0);
            }
            v15->f0xa0_64 = 36;
            v15->f0x8_64 = 36;
            v15 = ((struct s_140ced3b0_0 *)(((char *)((void *)v15)) + 816));
            if ((uint64_t)v15 == v14) break;
        }
    }
    a1->f0x1f8_64 = 2;
    a1->f0x1c0_64 = 4;
    a1->f0x1b0_64 = 2;
    a1->f0x190_64 = 2;
    ((struct class_14651fb48 *)((struct class_14651fb48 *)((uint64_t)a1 + 88)))->dtor();
    v19 = a1->f0x14_32;
    if (v19 != 0) {
        v20 = ((struct s_140324ed0_0 *)(((char *)((void *)a1)) + 24));
        v21 = (uint64_t)v19 << 4;
        do {
            sub_14501e9e0(v20);
            v20 = ((struct s_140324ed0_0 *)(((char *)((void *)v20)) + 16));
            v21 = v21 - 16;
        } while (v21 != 0);
    }
    a1->f0x10_64 = 4;
    return;
}

void sub_14194b530(uint32_t a1, struct s_14194b530_1 *a2)
{
    struct s_14194b530_32 *v1;
    uint32_t v2, v4;
    struct s_14194b530_33 *v3;
    void *v5, *v7, *v9;
    uint16_t v6;
    uint64_t v8, v10;

    if (a1 == 0) {
        return;
    }
    v1 = ((struct s_140018fc0_32 *)(*(ptr_u *)&g_148004790));
    v2 = v1->f0x28_32;
    if (v2 == 0) {
        return;
    }
    v3 = ((struct s_14194b530_33 *)(*(ptr_u *)(v1->f0x20_64 + ((uint64_t)(a1 % v2) << 3))));
    for (;;) {
        if (v3 == NULL) break;
        if (v3->f0x0_32 != a1) goto continue_14194b579;
        if (v3->f0x8_32 == 0) break;
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v4 != 1) break;
        if (a2->f0x30_32 != a1) {
            a2 = (struct s_14194b530_1 *)sub_142bcda10(a1);
            if (a2 == NULL) break;
        }
        v5 = ((char *)((void *)v1)) + 128;
        sub_140004b40(((struct s_140004b40_0 *)(v5)));
        v6 = v1->f0x78_16;
        v7 = (void *)v1->f0x70_64;
        if (v6 != v1->f0x7a_16) {
            v8 = v6;
            v9 = v7;
        } else {
            v10 = (uint64_t)v6 << 3;
            v9 = (void *)sub_144d9c140(8, v10 + 2048);
            memcpy(v9, v7, v10);
            if (v7 != NULL) {
                sub_144d9c130(((uint64_t)(v7)));
            }
            v1->f0x7a_16 = v6 + 256;
            v1->f0x70_64 = (uint64_t)v9;
            v8 = v1->f0x78_16;
        }
        v1->f0x78_16 = v8 + 1;
        *(ptr_u *)(((char *)(v9)) + ((uint64_t)(uint16_t)v8 << 3)) = a2;
        sub_144d9dab0(((struct s_140004b40_0 *)(v5))); return;
    continue_14194b579:
        v3 = (struct s_14194b530_33 *)v3->f0x10_64;
    }
    return;
}
