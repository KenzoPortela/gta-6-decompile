#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144aada80.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_1409c5770.h"
#include "americas/src/sub_story/game/renderer/renderer_1416200d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1432e9d40.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"

int8_t sub_144aada80(uint32_t a1, void *a2, void *a3, void *a4)
{
    struct s_144aada80_32 *v1;
    uint32_t v2, v7, v14, v15, v16, v19, v20, v25, v32, v33, v34, v36, v37, v42, v48, v49, v50, v51, v52;
    void *v3, *v4, *v10, *v11, *v17, *v21, *v22, *v28, *v29, *v38, *v39, *v44, *v45;
    uint64_t v5, v6, v12, v13, v23, v24, v30, v31, v40, v41, v46, v47;
    struct s_144aada80_33 *v8;
    int32_t v9, v27, v43;
    struct s_144aada80_36 *v18;
    struct s_144aada80_35 *v26;
    struct s_144aada80_34 *v35;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[40];

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
    if (((a1 == 0) | (v1 == NULL)) != 0) {
        return 0;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 == 0) {
            return 0;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = (uint64_t)v2 << 2;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(((char *)(v3)) + v6);
            v8 = ((struct class_1463e2310 *)(((char *)(v4)) + v7));
            if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a1) break;
            v6 = v6 + 4;
            if (v5 == v6) {
                return 0;
            }
        }
    } else {
        v9 = v1->f0x14_32 - 1;
        if (v9 < 0) {
            return 0;
        }
        v10 = (void *)v1->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v9;
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 2));
            v8 = ((struct class_1463e2310 *)(((char *)(v11)) + v15));
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
            if (v16 == a1) break;
            if (v16 > a1) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if ((int32_t)v12 > (int32_t)v13) {
                return 0;
            }
        }
    }
    if (v8 == NULL) {
        return 0;
    }
    if (v8->f0x19_8 != 1) {
        return 0;
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_68))->ctor_52();
    if ((uint8_t)sub_144e682e0(v8, ((struct s_144e68240_1 *)(local_68))) == 0) {
        return 0;
    }
    sub_141620840(((void *)(*(uint64_u *)&local_68[32])), &local_6c);
    v17 = *(ptr_u *)&local_68[32];
    if (local_6c == 0) {
        sub_1432e9d70(v17, &local_74);
        v18 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f70));
        if (v18 == NULL) {
            return 0;
        }
        v19 = local_74;
        if (v19 == 0) {
            return 0;
        }
        if (v18->f0x20_8 != 1 || v18->f0x21_8 == 1) {
            v20 = v18->f0x14_32;
            if (v20 == 0) {
                return 0;
            }
            v21 = (void *)v18->f0x18_64;
            v22 = *(ptr_u *)&g_14ab83ec0;
            v23 = (uint64_t)v20 << 2;
            v24 = 0;
            for (;;) {
                v25 = *(uint32_u *)(((char *)(v21)) + v24);
                v26 = ((struct s_144aada80_35 *)(((char *)(v22)) + v25));
                if (*(uint32_u *)((v25 != 0 ? (uint64_t)v26 : (uint64_t)v25) + 32) == v19) break;
                v24 = v24 + 4;
                if (v23 == v24) {
                    return 0;
                }
            }
        } else {
            v27 = v18->f0x14_32 - 1;
            if (v27 < 0) {
                return 0;
            }
            v28 = (void *)v18->f0x18_64;
            v29 = *(ptr_u *)&g_14ab83ec0;
            v30 = 0;
            v31 = (uint32_t)v27;
            for (;;) {
                v32 = (uint32_t)(v30 + v31) >> 1;
                v33 = *(uint32_u *)(((char *)(v28)) + ((uint64_t)v32 << 2));
                v26 = ((struct s_144aada80_35 *)(((char *)(v29)) + v33));
                v34 = *(uint32_u *)((v33 != 0 ? (uint64_t)v26 : (uint64_t)v33) + 32);
                if (v34 == v19) break;
                if (v34 > v19) {
                    v31 = v32 - 1;
                } else {
                    v30 = v32 + 1;
                }
                if ((int32_t)v30 > (int32_t)v31) {
                    return 0;
                }
            }
        }
        if (v26 == NULL || v26->f0x19_8 != 1) {
            return 0;
        }
    } else {
        sub_141620840(v17, &local_70);
        v35 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f70));
        if (v35 == NULL) {
            return 0;
        }
        v36 = local_70;
        if (v36 == 0) {
            return 0;
        }
        if (v35->f0x20_8 != 1 || v35->f0x21_8 == 1) {
            v37 = v35->f0x14_32;
            if (v37 == 0) {
                return 0;
            }
            v38 = (void *)v35->f0x18_64;
            v39 = *(ptr_u *)&g_14ab83ec0;
            v40 = (uint64_t)v37 << 2;
            v41 = 0;
            for (;;) {
                v42 = *(uint32_u *)(((char *)(v38)) + v41);
                v26 = ((struct s_144aada80_35 *)(((char *)(v39)) + v42));
                if (*(uint32_u *)((v42 != 0 ? (uint64_t)v26 : (uint64_t)v42) + 32) == v36) break;
                v41 = v41 + 4;
                if (v40 == v41) {
                    return 0;
                }
            }
        } else {
            v43 = v35->f0x14_32 - 1;
            if (v43 < 0) {
                return 0;
            }
            v44 = (void *)v35->f0x18_64;
            v45 = *(ptr_u *)&g_14ab83ec0;
            v46 = 0;
            v47 = (uint32_t)v43;
            for (;;) {
                v48 = (uint32_t)(v46 + v47) >> 1;
                v49 = *(uint32_u *)(((char *)(v44)) + ((uint64_t)v48 << 2));
                v26 = ((struct s_144aada80_35 *)(((char *)(v45)) + v49));
                v50 = *(uint32_u *)((v49 != 0 ? (uint64_t)v26 : (uint64_t)v49) + 32);
                if (v50 == v36) break;
                if (v50 > v36) {
                    v47 = v48 - 1;
                } else {
                    v46 = v48 + 1;
                }
                if ((int32_t)v46 > (int32_t)v47) {
                    return 0;
                }
            }
        }
        if (v26 == NULL) {
            return 0;
        }
        if (v26->f0x19_8 == 0) {
            return 0;
        }
    }
    sub_140019da0(*(uint32_u *)(v26->f0x10_64 + 20), &local_6c);
    v51 = local_6c;
    v52 = v51 & 0xff;
    *(uint32_u *)a2 = v52;
    *(uint32_u *)a3 = (v51 >> 8) & 0xff;
    *(uint32_u *)a4 = (v51 >> 16) & 0xff;
    return 1;
}
