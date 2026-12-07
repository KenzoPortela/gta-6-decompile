#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cd4080.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105c410.h"
#include "americas/src/sub_story/game/stats/stats_1418af5e0.h"
#include "americas/src/sub_story/game/script/script_14196a530.h"
#include "americas/src/sub_story/game/network/network_141a61900.h"
#include "americas/src/sub_story/game/peds/peds_143999d90.h"
#include "americas/src/sub_story/game/peds/peds_14399a000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/control/control_1457e5da0.h"

void class_14651eb20::sub_141cd4080(uint32_t a2)
{
    struct class_146530c88 *v1;
    uint16_t v2, v6, v33;
    void *v3, *v4, *v7, *v24, *v34;
    struct s_141cd4080_32 *v5;
    uint64_t v8, v9, v12, v16, v18, v21, v26, v30, v35, v36;
    struct s_141cd4080_33 *v10;
    struct s_141cd4080_34 *v11;
    struct s_141cd4080_35 *v13;
    struct s_141cd4080_36 *v14;
    uint32_t v15, v29;
    struct class_14651eb00 *v17;
    struct s_141cd4080_37 *v19;
    int32_t v20;
    struct s_141cd4080_39 *v22;
    struct s_141cd4080_41 *v23;
    struct s_141cd4080_42 *v25;
    struct s_141cd4080_43 *v27;
    struct s_141cd4080_44 *v28;
    struct s_141cd4080_45 *v31;
    struct s_141cd4080_46 *v32;
    struct s_141cd4080_47 *v37;

    this->sub_1457e5da0();
    v1 = ((struct class_146530c88 *)(*(ptr_u *)&g_14929bbc0));
    v2 = v1->f0x18_16;
    if (v2 == 0) {
        this->f0x10_64 = 0;
        return;
    }
    v3 = (void *)v1->f0x10_64;
    v4 = ((char *)(v3)) + ((uint64_t)v2 << 3);
    do {
        v5 = ((struct s_141cd4080_32 *)(*(ptr_u *)v3));
        v6 = v5->f0x88_16;
        if (v6 == 0) goto continue_141cd40e4;
        v7 = (void *)v5->f0x80_64;
        v8 = (uint32_t)v6 << 3;
        v9 = 0;
        do {
            v10 = ((struct s_141cd4080_33 *)(*(ptr_u *)(((char *)(v7)) + v9)));
            if (v10 == NULL || v10->f0x0_32 != a2) goto continue_141cd40db;
            this->f0x10_64 = (uint64_t)v10;
            v11 = (struct s_141cd4080_34 *)v10->f0x10_64;
            if (v11 != NULL) {
                if (v11->f0x28_16 != 0) {
                    v12 = 0;
                    do {
                        v13 = ((struct s_141cd4080_35 *)(*(ptr_u *)(v11->f0x20_64 + (v12 << 3))));
                        if (v13 == NULL) goto continue_b20;
                        v14 = (struct s_141cd4080_36 *)v13->f0x8_64;
                        if (v14 == NULL) goto continue_b20;
                        v15 = v14->f0x18_32;
                        if (v15 > 36) goto continue_b20;
                        v16 = (uint64_t)this + ((uint64_t)v15 << 3) + 48;
                        if (*(uint64_u *)v16 != 0) goto continue_b20;
                        v17 = (struct class_14651eb00 *)sub_144f97130(96);
                        if (v17 != NULL) {
                            ((struct class_14651eb00 *)(v17))->ctor(this, ((struct s_14105c540_32 *)(v14)));
                        }
                        *(ptr_u *)v16 = v17;
                        v18 = VCALL(v13, 2)(v13);
                        sub_1418af670(v17, (uint32_t)v18);
                        v19 = ((struct s_141cd4080_37 *)(*(ptr_u *)v16));
                        v19->f0x20_32 = v13->f0x1c_32;
                        v19->f0x24_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(v13, 2))(v13);
                        v20 = v13->f0x18_32;
                        if (v20 >= 0) {
                            *(uint32_u *)(*(uint64_u *)v16 + 40) = v20;
                        }
                    continue_b20:
                        v12 = v12 + 1;
                    } while (v12 < v11->f0x28_16);
                }
                v21 = 6;
                do {
                    v22 = ((struct s_141cd4080_39 *)(*(ptr_u *)(((char *)((void *)this)) + (v21 << 3))));
                    if (v22 == NULL) goto continue_b26;
                    v23 = ((struct s_141cd4080_41 *)(*(ptr_u *)(v22->f0x10_64 + 32)));
                    if (v23 == NULL) goto continue_b26;
                    v24 = (void *)v23->f0x8_64;
                    if (v24 != NULL) {
                        this->sub_14399a000(*(uint32_u *)v24, v22);
                    }
                continue_b26:
                    v21 = v21 + 1;
                } while (v21 != 43);
                v10 = (struct s_141cd4080_33 *)this->f0x10_64;
            }
            v25 = (struct s_141cd4080_42 *)v10->f0x20_64;
            if (v25 == NULL) {
                return;
            }
            if (v25->f0x28_16 == 0) {
                return;
            }
            v26 = 0;
            for (;;) {
                v27 = ((struct s_141cd4080_42 *)(*(ptr_u *)(v25->f0x20_64 + (v26 << 3))));
                if (v27 == NULL) goto continue_b44;
                v28 = (struct s_141cd4080_44 *)v27->f0x8_64;
                if (v28 == NULL) goto continue_b44;
                v29 = v28->f0xc_32;
                if (v29 > 45) goto continue_b44;
                v30 = (uint64_t)this + ((uint64_t)v29 << 3) + 1312;
                if (*(uint64_u *)v30 != 0) goto continue_b44;
                *(ptr_u *)v30 = v28;
                if (v28->f0x28_64 == 0) goto continue_b44;
                v31 = (struct s_141cd4080_45 *)v28->f0x18_64;
                if (v31 != NULL) {
                    this->sub_141a61900(v31->f0xc_32, v28);
                }
                v32 = (struct s_141cd4080_46 *)v28->f0x20_64;
                if (v32 == NULL) goto continue_b44;
                v33 = v32->f0x8_16;
                if (v33 == 0) goto continue_b44;
                v34 = (void *)v32->f0x0_64;
                v35 = (uint32_t)v33 << 4;
                v36 = 0;
                do {
                    v37 = ((struct s_141cd4080_46 *)(*(ptr_u *)(((char *)(v34)) + v36)));
                    if (v37 != NULL) {
                        this->sub_141a61900(v37->f0xc_32, v28);
                    }
                    v36 = v36 + 16;
                } while (v35 != v36);
            continue_b44:
                v26 = v26 + 1;
                if (v26 >= v25->f0x28_16) {
                    return;
                }
            }
        continue_141cd40db:
            v9 = v9 + 8;
        } while (v8 != v9);
    continue_141cd40e4:
        v3 = ((char *)(v3)) + 8;
    } while (v3 != v4);
    this->f0x10_64 = 0;
    return;
}
