#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416e6e50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/peds/peds_1402ed9d0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/script/script_1408830e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8d760.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8dc90.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/physics/physics_144f579b0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_1451c2760.h"

uint64_t class_1466cd650::vf5()
{
    struct s_1416e6e50_32 *v1, *v7;
    struct s_1416e6e50_33 *v2;
    uint8_t v3, v4, v8, v15;
    uint32_t v5, v9, v13;
    uint64_t v6, v10, v11, v12, v14;
    uint8_t local_58[20];
    uint8_t local_40[24];

    v1 = (struct s_1416e6e50_32 *)this->f0x10_64;
    v2 = (struct s_1416e6e50_33 *)sub_1451af120((uint16_t)v1->f0x0_32, v1->f0x50_64);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = this->f0x30_8;
    v4 = v2->f0x131_8;
    v5 = *(uint32_u *)(this->f0x8_64 + 156);
    v6 = sub_1451c2760(v5, ((struct s_14000e2a0_36 *)(sub_144e24670(v5) + 1488)));
    if ((uint8_t)v6 != 0) {
        v7 = (struct s_1416e6e50_32 *)this->f0x10_64;
        v8 = v7->f0x0_32;
        if ((int8_t)v8 < 0) {
            v9 = *(uint32_u *)(((char *)(sub_144f581d0(v8, v7->f0x48_64))) + 52) - 9;
            if (v9 < 0xfffffffe) {
                return v9;
            }
        }
        *(uint64_u *)local_58 = 0xffffffffffffffff;
        v10 = sub_1416e6f90(((struct s_140001440_32 *)(this->f0x8_64)), ((struct s_140088aa0_34 *)(local_58)));
        if ((uint8_t)v10 == 0) {
            v2 = (struct s_1416e6e50_33 *)v10;
        } else {
            v11 = sub_140883a50(v2, this->f0x30_8);
            if ((uint8_t)v11 != 0) {
                v2 = (struct s_1416e6e50_33 *)v11;
            } else {
                v12 = sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)&local_58[12]);
                if ((uint8_t)v12 == 0) {
                    v2 = (struct s_1416e6e50_33 *)v12;
                } else {
                    v13 = *(uint32_u *)&local_58[16];
                    *(uint32_u *)&local_40[12] = 0;
                    *(uint32_u *)&local_40[20] = 0;
                    v14 = *(uint64_u *)local_58;
                    *(uint32_u *)local_40 = v13;
                    *(uint64_u *)&local_40[4] = v14;
                    *(uint16_u *)&local_40[16] = 0xff01;
                    v2 = (struct s_1416e6e50_33 *)sub_140885680(v2, ((struct s_140885680_1 *)(local_40)));
                    this->f0x30_8 = (uint8_t)(uint64_t)v2;
                }
            }
        }
    } else {
        if (v4 == 255 || v4 != v3 || v2->f0x30_32 != 4) {
            v15 = this->f0x30_8;
            if (v15 != 255) {
                sub_140a8dc90(v2, v15);
                this->f0x30_8 = 255;
            }
            return sub_1416e6f80(((void *)(this->f0x10_64)));
        }
        v2 = (struct s_1416e6e50_33 *)v6;
    }
    return (uint64_t)v2;
}

uint64_t sub_1416e6f80(void *a1)
{
    return sub_144dc1d10(a1, 1);
}

int8_t sub_1416e6f90(struct s_1416e6f90_0 *a1, struct s_1416e6f90_1 *a2)
{
    uint64_t rbp;
    struct s_1416e6f90_32 *v1;
    void *v2, *v12;
    int32_t v3, v5, v6, v15, v18, v23;
    int16_t v4;
    int64_t v7, v10;
    struct s_1416e6f90_33 *v8;
    struct s_1416e6f90_34 *v9;
    struct s_1416e6f90_35 *v11;
    uint32_t v13, v14, v16, v17, v22, v24;
    int8_t v19;
    uint8_t v20, v21;
    struct s_1416e6f90_36 *v25;
    uint8_t local_4a;
    uint8_t local_49[9];

    a2->f0xc_8 = 0;
    *(ptr_u *)&local_49[1] = a2;
    v1 = (struct s_1416e6f90_32 *)sub_144e24670(a1->f0x9c_32);
    v2 = ((char *)((void *)v1)) + 1488;
    v3 = (uint32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(v2)));
    v4 = v1->f0x6e8_16;
    v5 = (int32_t)v4 + 15;
    v6 = v5 < v3 ? v5 : v3;
    v7 = (uint32_t)(v4 > 1 ? (int32_t)v4 : 1);
    for (;;) {
        if (v7 >= (int32_t)((uint32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(v2))) - 1)) {
            return 0;
        }
        v8 = (struct s_1416e6f90_33 *)sub_144eb7050(v2, (uint32_t)v7);
        if (v8 == NULL) {
            return 0;
        }
        if ((v8->f0xc_8 & 4) == 0) {
            v7 = v7 + 1;
            continue;
        }
        v9 = (struct s_1416e6f90_34 *)sub_144eb7050(v2, (uint32_t)(v7 - 1));
        v10 = v7 + 1;
        v11 = (struct s_1416e6f90_35 *)sub_144eb7050(v2, (uint32_t)v10);
        if (v9 == NULL || v11 == NULL) {
            v7 = v10;
            continue;
        }
        v12 = ((char *)(v2)) + (v7 << 3);
        if (*(uint16_u *)(((char *)(v12)) - 8) == 0xffff) {
            rbp = 0;
        } else {
            rbp = (rbp & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v12)) - 2);
        }
        if ((uint8_t)sub_1402f8b50(((void *)(*(uint64_u *)&g_14a9e88c0)), v8, v9, (uint8_t)rbp, ((uint64_t)(((char *)((void *)v11)) + 20))) != 0) {
            v7 = v10;
            continue;
        }
        if ((uint8_t)sub_1402ed9d0(((void *)(*(uint64_u *)&g_14a9e88c0)), v8, v9, ((char *)((void *)v11)) + 20, ((uint64_t)(local_49)), ((uint64_t)(&local_4a))) == 0) {
            v7 = v10;
            continue;
        }
        v13 = *(int8_t *)local_49;
        v14 = (int8_t)rbp;
        v15 = v13 - v14;
        v16 = (int8_t)local_4a;
        v17 = (v15 < 0 ? v14 - v13 : (uint32_t)v15) & 0xff;
        v18 = v16 - v14;
        v19 = v17 < ((v18 < 0 ? v14 - v16 : (uint32_t)v18) & 0xff) ? v13 : v16;
        v20 = 1;
        if (v6 > (int32_t)v7) {
            v21 = 1;
        } else {
            v22 = v19;
            v23 = v22 - v14;
            v24 = v23 < 0 ? v14 - v22 : (uint32_t)v23;
            v21 = v24 > 1;
        }
        v25 = ((struct s_1416e6f90_36 *)(*(ptr_u *)&local_49[1]));
        v25->f0xc_8 = v21;
        v25->f0x10_32 = (int8_t)rbp > v19 ? (uint32_t)8 : 32;
        v25->f0x0_32 = v9->f0x14_32;
        v25->f0x4_32 = v11->f0x14_32;
        break;
    }
    return v20;
}
