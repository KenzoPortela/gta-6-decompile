#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141d8cbc0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/system/system_1400708e0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/audio/audio_1400f36f0.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88460.h"
#include "americas/src/sub_story/game/peds/peds_140c7e5c0.h"
#include "americas/src/sub_story/game/task/ai_140d87ce0.h"
#include "americas/src/sub_story/game/peds/peds_140fbb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1432eb130.h"
#include "americas/src/sub_story/game/peds/peds_1432eb180.h"
#include "americas/src/sub_story/game/peds/peds_1432eb1a0.h"
#include "americas/src/sub_story/game/weapons/weapons_144223330.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/audio/audio_144e68240.h"
#include "americas/src/sub_story/game/streaming/streaming_1457277b0.h"

void class_1465b7d20::sub_141d8cbc0(struct s_140051d40_34 *a2)
{
    uint32_t v1, v9, v22, v23, v24, v27, v28, v29, v38, v39;
    void *v2, *v6, *v10, *v14, *v26, *v31, *v33, *v34, *v37;
    uint64_t v3, v4, v8, v11, v12, v16, v18, v25, v30, v32;
    struct s_141d8cbc0_37 *v5;
    struct s_141d8cbc0_38 *v7;
    struct s_141d8cbc0_39 *v13;
    struct s_141d8cbc0_40 *v15;
    struct s_144e68240_0 *v17;
    struct s_141d8cbc0_34 *v19;
    struct s_141d8cbc0_35 *v20;
    struct s_141d8cbc0_36 *v21;
    struct s_141d8cbc0_32 *v35;
    struct s_141d8cbc0_33 *v36;
    uint8_t local_94[12];
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[40];

    if (this->f0xc8_64 != (uint64_t)a2) {
        v1 = this->f0x44_32;
        if (v1 != 0) {
            v2 = (void *)this->f0x48_64;
            v3 = (uint64_t)v1 << 3;
            v4 = 0;
            v5 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14ab5d090));
            for (;;) {
                v6 = ((char *)(v2)) + v4;
                v7 = (struct s_141d8cbc0_38 *)sub_140fbb4a0(v5->f0x4_32, ((void *)(v5->f0x8_64)), *(uint32_u *)v6, *(uint32_u *)(((char *)(v6)) + 4));
                if (v7 != NULL) {
                    v8 = sub_145727890(v7);
                    v5 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14ab5d090));
                    if ((uint8_t)v8 != 0) {
                        sub_145727880(v7->f0x1c_32, ((struct s_1401808c0_33 *)(v7->f0x20_64)));
                    }
                }
                v4 = v4 + 8;
                if (v3 == v4) break;
            }
        }
        v9 = this->f0x54_32;
        if (v9 != 0) {
            v10 = (void *)this->f0x58_64;
            v11 = (uint64_t)v9 << 4;
            v12 = 0;
            v13 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14ab5d090));
            for (;;) {
                v14 = ((char *)(v10)) + v12;
                v15 = (struct s_141d8cbc0_40 *)sub_140fbb4a0(v13->f0x4_32, ((void *)(v13->f0x8_64)), *(uint32_u *)v14, *(uint32_u *)(((char *)(v14)) + 4));
                if (v15 != NULL) {
                    v16 = sub_145727890(v15);
                    v13 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14ab5d090));
                    if ((uint8_t)v16 != 0) {
                        sub_145727880(v15->f0x1c_32, ((struct s_1401808c0_33 *)(v15->f0x20_64)));
                    }
                }
                v12 = v12 + 16;
                if (v11 == v12) break;
            }
        }
        this->f0x44_32 = 0;
        this->f0x54_32 = 0;
        if (a2 == NULL) {
            return;
        }
        v17 = (struct s_144e68240_0 *)sub_144e68150(a2->f0x9c_32);
        if (v17 == NULL) {
            return;
        }
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_78))->ctor_57();
        for (;;) {
            if ((uint8_t)sub_144e68240(v17, ((struct s_144e68240_1 *)(local_78))) == 0) break;
            sub_1432eb130(((void *)(*(uint64_u *)&local_78[32])), local_94);
            if (*(uint32_u *)local_94 == 0) continue;
            v18 = sub_1432eb1a0(((void *)(*(uint64_u *)&local_78[32])));
            *(uint64_u *)&local_94[4] = v18;
            if (v18 != 0) {
                v19 = ((struct s_140005030_32 *)(*(ptr_u *)&local_94[4]));
                if ((uint8_t)sub_144223af0(a2->f0x9c_32, v19->f0x0_32, v19->f0x4_32) == 0) continue;
            }
            sub_1432eb130(((void *)(*(uint64_u *)&local_78[32])), local_94);
            sub_1432eb180(((void *)(*(uint64_u *)&local_78[32])), &local_84);
            v20 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14ab5d090));
            sub_1432eb180(((void *)(*(uint64_u *)&local_78[32])), &local_80);
            sub_1432eb130(((void *)(*(uint64_u *)&local_78[32])), &local_7c);
            v21 = (struct s_141d8cbc0_36 *)sub_140fbb4a0(v20->f0x4_32, ((void *)(v20->f0x8_64)), local_7c, local_80);
            if (v21 == NULL) continue;
            if ((uint8_t)sub_145727890(v21) == 0) continue;
            sub_145727860(v21->f0x1c_32, ((struct s_140fbb670_1 *)(v21->f0x20_64)));
            if (*(uint64_u *)&local_94[4] == 0) {
                v22 = local_84;
                v23 = *(uint32_u *)local_94;
                v24 = this->f0x44_32;
                if (v24 != this->f0x40_32) {
                    v25 = v24;
                } else {
                    sub_140c7e5c0(((struct s_140c7e5c0_0 *)(((char *)((void *)this)) + 64)), (v24 > 1 ? v24 >> 1 : 1) + v24);
                    v25 = this->f0x44_32;
                }
                v26 = (void *)this->f0x48_64;
                this->f0x44_32 = v25 + 1;
                *(uint32_u *)(((char *)(v26)) + ((uint64_t)(uint32_t)v25 << 3)) = v23;
                *(uint32_u *)(((char *)(v26)) + ((uint64_t)(uint32_t)v25 << 3) + 4) = v22;
            } else {
                v27 = *(uint32_u *)local_94;
                v28 = local_84;
                *(uint64_u *)&local_94[4] = *(uint64_u *)*(uint64_u *)&local_94[4];
                v29 = this->f0x54_32;
                if (v29 != this->f0x50_32) {
                    v30 = v29;
                } else {
                    sub_144223c10(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 80)), (v29 > 1 ? v29 >> 1 : 1) + v29);
                    v30 = this->f0x54_32;
                }
                v31 = (void *)this->f0x58_64;
                v32 = *(uint64_u *)&local_94[4];
                this->f0x54_32 = v30 + 1;
                v33 = ((char *)(v31)) + ((uint64_t)(uint32_t)v30 << 4);
                *(uint32_u *)v33 = v27;
                *(uint32_u *)(((char *)(v33)) + 4) = v28;
                *(uint64_u *)(((char *)(v33)) + 8) = v32;
            }
        }
    } else {
        if (a2 == NULL) {
            return;
        }
        if (this->f0x54_32 == 0) {
            return;
        }
        v34 = (void *)this->f0x58_64;
        do {
            if ((uint8_t)sub_144223af0(a2->f0x9c_32, *(uint32_u *)(((char *)(v34)) + 8), *(uint32_u *)(((char *)(v34)) + 12)) == 0) {
                v35 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14ab5d090));
                v36 = (struct s_141d8cbc0_33 *)sub_140fbb4a0(v35->f0x4_32, ((void *)(v35->f0x8_64)), *(uint32_u *)v34, *(uint32_u *)(((char *)(v34)) + 4));
                if (v36 != NULL) {
                    if ((uint8_t)sub_145727890(v36) != 0) {
                        sub_145727880(v36->f0x1c_32, ((struct s_1401808c0_33 *)(v36->f0x20_64)));
                    }
                }
                v37 = ((char *)(v34)) + 16;
                memmove(v34, v37, ((uint64_t)this->f0x54_32 << 4) + this->f0x58_64 - (uint64_t)v37);
                v38 = this->f0x54_32 - 1;
                this->f0x54_32 = v38;
                v39 = v38;
                v34 = ((char *)(v34)) - 16;
            } else {
                v39 = this->f0x54_32;
            }
            v34 = ((char *)(v34)) + 16;
        } while ((uint64_t)v34 != ((uint64_t)v39 << 4) + this->f0x58_64);
    }
    return;
}

struct class_1463e2020 *class_1463e2020::ctor_57()
{
    this->f0x8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0x7fb594e3;
    this->vt = ((struct class_1463e2020_vtbl *)((void *)&g_1463e2020));
    this->f0x10_32 = 24;
    return this;
}
