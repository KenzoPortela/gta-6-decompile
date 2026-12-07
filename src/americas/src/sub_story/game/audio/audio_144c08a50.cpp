#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c08a50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/streaming/streaming_141c02f00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432eaa10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432eaa60.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"
#include "americas/src/sub_story/game/peds/peds_144ed5c20.h"
#include "americas/src/sub_story/game/network/network_144f8dbc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"

int32_t sub_144c08a50(struct s_144c08a50_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v4, v9, v10, v16, v17, v23, v31, v33, v37, v38, v44, v45, v50, v51, v52, v53, v56,
        v57, v58, v59;
    struct s_144db62b0_0 *v3;
    struct s_144c08a50_32 *v5;
    uint32_t v6, v11, v18, v19, v20, v21, v22, v24, v27, v28, v32, v34, v35, v47, v48, v54;
    void *v7, *v8, *v14, *v15, *v36, *v43;
    struct s_144c08a50_33 *v12;
    int32_t v13, v30, v40;
    struct s_144c08a50_34 *v25;
    struct s_144c08a50_35 *v26;
    struct s_144c08a50_36 *v29;
    struct s_144c08a50_39 *v39;
    struct s_144c08a50_40 *v41;
    struct s_144c08a50_41 *v42;
    struct s_144c08a50_42 *v46;
    struct s_140aeb590_16 *v49;
    struct s_140aeb590_16 *v55;
    uint8_t local_1a8[128];
    uint8_t local_128[84];
    uint8_t local_d0[40];
    uint8_t local_94[84];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_128 = v1;
    *(uint64_u *)&local_128[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    *(uint64_u *)&local_1a8[104] = a4;
    *(uint64_u *)&local_1a8[112] = a3;
    v3 = (struct s_144db62b0_0 *)sub_140d35050(((struct s_1404372d0_0 *)(local_128)));
    if (v3 == NULL) {
        return 0;
    }
    v4 = ((uint64_t)(sub_144ed5c20(v3)));
    *(uint64_u *)&local_1a8[48] = v4;
    if (v4 == 0) {
        return 0;
    }
    v5 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
    *(uint32_u *)&local_128[80] = 0;
    *(uint32_u *)&local_94[80] = 0;
    if (((a2 == 0) | (v5 == NULL)) != 0) {
        return 0;
    }
    if (v5->f0x20_8 != 1 || v5->f0x21_8 == 1) {
        v6 = v5->f0x14_32;
        if (v6 == 0) {
            return 0;
        }
        v7 = (void *)v5->f0x18_64;
        v8 = *(ptr_u *)&g_14ab83ec0;
        v9 = (uint64_t)v6 << 2;
        v10 = 0;
        for (;;) {
            v11 = *(uint32_u *)(((char *)(v7)) + v10);
            v12 = ((struct class_1463e2310 *)(((char *)(v8)) + v11));
            if (*(uint32_u *)((v11 != 0 ? (uint64_t)v12 : (uint64_t)v11) + 32) == a2) break;
            v10 = v10 + 4;
            if (v9 == v10) {
                return 0;
            }
        }
    } else {
        v13 = v5->f0x14_32 - 1;
        if (v13 < 0) {
            return 0;
        }
        v14 = (void *)v5->f0x18_64;
        v15 = *(ptr_u *)&g_14ab83ec0;
        v16 = 0;
        v17 = (uint32_t)v13;
        for (;;) {
            v18 = (uint32_t)(v16 + v17) >> 1;
            v19 = *(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 2));
            v12 = ((struct class_1463e2310 *)(((char *)(v15)) + v19));
            v20 = *(uint32_u *)((v19 != 0 ? (uint64_t)v12 : (uint64_t)v19) + 32);
            if (v20 == a2) break;
            if (v20 > a2) {
                v17 = v18 - 1;
            } else {
                v16 = v18 + 1;
            }
            if ((int32_t)v16 > (int32_t)v17) {
                return 0;
            }
        }
    }
    if (v12 == NULL) {
        return 0;
    }
    if (v12->f0x19_8 != 1) {
        return 0;
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_d0))->ctor_89();
    *(uint32_u *)&local_1a8[44] = 0;
    v21 = 0;
    v22 = 0;
    v23 = 0;
    v24 = 0;
    for (;;) {
        if ((uint8_t)sub_144e682e0(v12, ((struct s_144e68240_1 *)(local_d0))) == 0) break;
        v25 = (struct s_144c08a50_34 *)sub_1432eaa60(((void *)(*(uint64_u *)&local_d0[32])));
        v26 = (struct s_144c08a50_35 *)sub_1432eaa10(((void *)(*(uint64_u *)&local_d0[32])));
        v27 = v26->f0x4_32;
        v28 = v25->f0x4_32;
        if ((v27 | v28) == 0) continue;
        *(ptr_u *)&local_1a8[88] = v26;
        v29 = ((struct s_140068c00_35 *)(*(ptr_u *)&local_1a8[48]));
        *(ptr_u *)&local_1a8[96] = v25;
        *(ptr_u *)&local_1a8[72] = v12;
        *(uint32_u *)&local_1a8[60] = v28;
        *(uint64_u *)&local_1a8[80] = v27;
        v30 = v29->f0x2c_32;
        *(uint64_u *)&local_1a8[120] = v28 + (v28 == 0);
        v31 = 0;
        v32 = v28;
        v33 = v27;
        for (;;) {
            if ((int32_t)v31 >= v30) break;
            if (v21 == 20) break;
            if (v32 == 0) {
                v34 = 0;
            } else {
                v35 = v31 - 1;
                v36 = *(ptr_u *)(*(uint64_u *)&local_1a8[96] + 8);
                v37 = *(uint64_u *)(*(uint64_u *)&local_1a8[48] + 48);
                v38 = 0;
                do {
                    v39 = (struct s_144c08a50_39 *)sub_145305190((uint32_t)v30, v37, (uint32_t)v31);
                    if (*(uint32_u *)(((char *)(v36)) + (v38 << 2)) == v39->f0x20_32) {
                        v40 = *(uint32_u *)&local_128[80];
                        *(uint32_u *)&local_128[80] = v40 + 1;
                        *(uint32_u *)(local_1a8 + ((int64_t)v40 << 2) + 128) = v35;
                    }
                    v38 = v38 + 1;
                } while (*(uint64_u *)&local_1a8[120] != v38);
                v34 = *(uint32_u *)&local_1a8[60];
                v33 = *(uint64_u *)&local_1a8[80];
            }
            *(uint32_u *)&local_1a8[64] = v34;
            if (v33 == 0 || (uint32_t)v23 == 20) {
                v22 = v23;
            } else {
                v41 = ((struct s_140001140_32 *)(*(ptr_u *)&local_1a8[88]));
                v42 = ((struct s_14005bce0_43 *)(*(ptr_u *)&local_1a8[48]));
                *(uint32_u *)&local_1a8[68] = v31 - 1;
                v43 = (void *)v41->f0x8_64;
                v44 = v42->f0x30_64;
                v45 = 1;
                do {
                    v46 = (struct s_144c08a50_42 *)sub_145305190((uint32_t)v30, v44, (uint32_t)v31);
                    if (*(uint32_u *)(((char *)(v43)) + (v45 << 2) - 4) == v46->f0x20_32) {
                        v47 = *(uint32_u *)&local_1a8[68];
                        *(uint32_u *)&local_94[80] = v23 + 1;
                        *(uint32_u *)(local_1a8 + ((int64_t)(int32_t)v23 << 2) + 276) = v47;
                        v48 = *(uint32_u *)&local_94[80];
                        *(uint32_u *)&local_1a8[44] = v48;
                        v24 = v48;
                    }
                    v33 = *(uint64_u *)&local_1a8[80];
                    if (v45 >= v33) {
                        v22 = v24;
                        goto continue_b44;
                    }
                    v23 = v24;
                    v45 = v45 + 1;
                } while (v24 != 20);
                v22 = v23;
            }
        continue_b44:
            v31 = (uint32_t)v31 + 1;
            v21 = *(uint32_u *)&local_128[80];
            v32 = *(uint32_u *)&local_1a8[64];
            v23 = v22;
        }
        v12 = ((struct class_1463e2310 *)(*(ptr_u *)&local_1a8[72]));
    }
    if ((int32_t)v21 >= 1) {
        v49 = (struct s_140aeb590_16 *)sub_140aeb590(v21, 0, ((struct s_1408f6da0_32 *)(&g_14abc4288)));
        v50 = *(uint64_u *)&local_1a8[104];
        *(ptr_u *)v50 = v49;
        v51 = *(uint64_u *)&g_14abce178;
        if (((v51 + 0x1fffff >= (uint64_t)v49) & (v51 <= (uint64_t)v49)) == 1) {
            v52 = *(uint64_u *)&g_14abce1e8;
            v53 = v50 - v52;
            if (((v53 > 0xffffff) | (v50 < v52)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v53 >> 9)) = 1;
                v49 = ((struct s_1406b19e0_16 *)(*(ptr_u *)v50));
            }
        }
        sub_141c03350(v49, local_128);
    }
    if ((int32_t)v22 < 1) {
        v54 = v21 | v24;
        return ((uint64_t)v54 & 0xffffffffffffff00) | (uint8_t)(v54 != 0);
    }
    v55 = (struct s_140aeb590_16 *)sub_140aeb590(v22, 0, ((struct s_1408f6da0_32 *)(&g_14abc4288)));
    v56 = *(uint64_u *)&local_1a8[112];
    *(ptr_u *)v56 = v55;
    v57 = *(uint64_u *)&g_14abce178;
    if (((v57 + 0x1fffff >= (uint64_t)v55) & (v57 <= (uint64_t)v55)) == 1) {
        v58 = *(uint64_u *)&g_14abce1e8;
        v59 = v56 - v58;
        if (((v59 > 0xffffff) | (v56 < v58)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v59 >> 9)) = 1;
            v55 = ((struct s_1406b19e0_16 *)(*(ptr_u *)v56));
        }
    }
    sub_141c03350(v55, local_94);
    v24 = *(uint32_u *)&local_1a8[44];
    v54 = v21 | v24;
    return ((uint64_t)v54 & 0xffffffffffffff00) | (uint8_t)(v54 != 0);
}
