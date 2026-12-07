#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420abd20.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/camera/camera_1400c0210.h"
#include "americas/src/sub_story/game/physics/physics_14016a080.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/network/network_140283d30.h"
#include "americas/src/sub_story/game/peds/peds_140a03eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411a1610.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145025af0.h"

void sub_1420abd20(void)
{
    struct s_1420abd20_32 *v1;
    uint32_t v2, v7, v8, v18, v23, v29;
    void *v3, *v11, *v25, *v26, *v28;
    uint64_t v4, v9, v12, v13, v15, v20, v30;
    struct s_1420abd20_33 *v5;
    struct s_1420abd20_34 *v6;
    uint16_t v10, v17, v22, v24;
    struct s_1420abd20_35 *v14;
    struct s_1420abd20_36 *v16, *v19;
    struct s_1420abd20_37 *v21;
    uint8_t v27;
    struct s_1420abd20_38 *v31;
    struct s_1420abd20_39 *v32;
    int32_t v33, v35;
    bool v34;
    uint8_t local_58[8];
    uint64_t local_50;
    uint64_t local_48;

    if (*(uint16_u *)&g_1499fb638 == 0) {
        return;
    }
    v1 = (struct s_1420abd20_32 *)&g_1499fb628;
    v2 = 0;
    do {
        v3 = (void *)v1->f0x8_64;
        v4 = (uint64_t)v3 + ((uint64_t)v2 << 4) + 8;
        v5 = *(ptr_u *)v4;
        local_48 = (uint64_t)v3;
        v6 = (struct s_1420abd20_34 *)sub_14016a080(v5->f0x8_32);
        v7 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
        if (v6 == NULL) {
            v8 = 0;
            v9 = 0;
        } else {
            v10 = v6->f0x8_16;
            if (v10 == 0) {
                v8 = 0;
                v9 = 0;
            } else {
                v11 = (void *)v6->f0x0_64;
                *(ptr_u *)local_58 = v1;
                local_50 = (uint64_t)v6;
                v12 = (uint64_t)((uint32_t)v10 << 4) * 3;
                v13 = 0;
                v8 = 0;
                do {
                    v14 = (struct s_1420abd20_35 *)sub_145025af0(*(uint32_u *)(v11 + v13 + 16));
                    if (v14 != NULL) {
                        v8 = v8 + v14->f0xe4_8;
                    }
                    v13 = v13 + 48;
                } while (v12 != v13);
                v7 = 0;
                v9 = v10;
                v1 = *(ptr_u *)local_58;
            }
        }
        v15 = v5->f0x20_64;
        *(uint32_u *)local_58 = v7;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        v5->f0x20_64 = 0;
        v5->f0x28_32 = 0;
        v16 = *(ptr_u *)v4;
        v17 = v16->f0x2a_16;
        if (v8 <= v17) {
            v18 = v17;
        } else {
            sub_1411a1610((void *)v16 + 32, v8, v16->f0x28_16);
            v16 = *(ptr_u *)v4;
            v18 = v16->f0x2a_16;
        }
        if (v8 > v18) {
            sub_1411a1610((void *)v16 + 32, v8, v16->f0x28_16);
            v19 = *(ptr_u *)v4;
        } else {
            v19 = v16;
        }
        v16->f0x28_16 = v8;
        v20 = v19->f0x30_64;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
        v19->f0x30_64 = 0;
        v19->f0x38_32 = 0;
        v21 = *(ptr_u *)v4;
        v22 = v21->f0x3a_16;
        if ((uint32_t)v9 <= v22) {
            v23 = v22;
        } else {
            v24 = v21->f0x38_16;
            v25 = (void *)v21->f0x30_64;
            v26 = (void *)sub_144d9c140(4, (uint32_t)(v9 << 2));
            if (v24 != 0) {
                memcpy(v26, v25, (uint32_t)v24 << 2);
            }
            if (v25 != NULL) {
                sub_144d9c130(v25);
            }
            v21->f0x3a_16 = v9;
            v21->f0x30_64 = (uint64_t)v26;
            v21 = *(ptr_u *)v4;
            v23 = v21->f0x3a_16;
        }
        if ((uint32_t)v9 > v23) {
            sub_1411a1610((void *)v21 + 48, (uint32_t)v9, v21->f0x38_16);
        }
        v27 = *(uint8_t *)local_58;
        v21->f0x38_16 = v9;
        if (v27 != 0) goto continue_b27;
        v28 = (void *)(v6->f0x0_64 + 16);
        v29 = 0;
        v30 = 0;
        do {
            v31 = (struct s_1420abd20_38 *)sub_145025af0(*(uint32_u *)v28);
            if (v31 == NULL) {
                v32 = *(ptr_u *)v4;
            } else {
                v32 = *(ptr_u *)v4;
                if (v31->f0xe4_8 == 1) {
                    *(uint32_u *)(v32->f0x20_64 + ((uint64_t)v29 << 2)) = v30;
                    *(uint32_u *)(v32->f0x30_64 + (v30 << 2)) = v29;
                    v29 = v29 + 1;
                    goto continue_b24;
                }
            }
            *(uint32_u *)(v32->f0x30_64 + (v30 << 2)) = 0xffffffff;
        continue_b24:
            v30 = v30 + 1;
            v28 = v28 + 48;
        } while ((uint32_t)v9 != v30);
    continue_b27:
        v33 = v2 + 1;
        v34 = v33 >= v1->f0x10_16;
        v35 = v34 ? 0 : v33;
        v1 = v34 ? NULL : v1;
        v2 = v35;
    } while (((v1 != NULL) | (v2 != 0)) != 0);
    return;
}
