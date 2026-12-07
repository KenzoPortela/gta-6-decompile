#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144aae220.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/camera/camera_140f5ec40.h"
#include "americas/src/sub_story/game/script/script_141074e60.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144aae220(uint32_t a1, struct s_144aae220_1 *a2, uint64_t a3)
{
    struct s_144aae220_32 *v1;
    uint32_t v2, v7, v14, v15, v16, v17, v20, v24, v26, v30, v31, v34, v35, v36, v37, v40, v51, v54;
    void *v3, *v4, *v10, *v11, *v19, *v21, *v22, *v25, *v32, *v33, *v42, *v43;
    uint64_t v5, v6, v12, v13, v18, v23, v28, v38, v39, v41, v46, v47, v48, v49, v52;
    struct s_144aae220_33 *v8;
    int32_t v9;
    struct s_144aae220_34 *v27;
    struct s_144aae220_35 *v29;
    struct s_144aae220_38 *v44, *v45, *v50;
    float v53;
    uint8_t local_6c[44];

    v1 = *(ptr_u *)&g_14a922f20;
    if (((a1 == 0) | (v1 == NULL)) != 0) {
        return;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 == 0) {
            return;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = (uint64_t)v2 << 2;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(v3 + v6);
            v8 = v4 + v7;
            if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a1) break;
            v6 = v6 + 4;
            if (v5 == v6) {
                return;
            }
        }
    } else {
        v9 = v1->f0x14_32 - 1;
        if (v9 < 0) {
            return;
        }
        v10 = (void *)v1->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v9;
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(v10 + ((uint64_t)v14 << 2));
            v8 = v11 + v15;
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
            if (v16 == a1) break;
            if (v16 > a1) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if ((int32_t)v12 > (int32_t)v13) {
                return;
            }
        }
    }
    if (v8 == NULL || v8->f0x19_8 != 1) {
        return;
    }
    v17 = v8->f0x2c_32;
    *(uint64_u *)&local_6c[20] = a3;
    if (v17 == 0) {
        v18 = 0;
        v19 = NULL;
    } else {
        v19 = (void *)sub_144d9c140(4, (uint64_t)v17 << 2);
        v20 = v8->f0x2c_32;
        v21 = (void *)v8->f0x30_64;
        *(ptr_u *)&local_6c[4] = v21 + ((uint64_t)v20 << 3);
        if (a2 == NULL) {
            if (v20 == 0) {
                v18 = 0;
            } else {
                *(uint32_u *)v19 = *(uint32_u *)(*(uint64_u *)v21 + 32);
                if (v20 == 1) {
                    v18 = 1;
                } else {
                    v22 = v21 + 8;
                    v23 = v17;
                    v18 = 1;
                    do {
                        v24 = *(uint32_u *)(*(uint64_u *)v22 + 32);
                        if (v18 == (uint32_t)v23) {
                            v23 = ((uint32_t)v23 < 2 ? 1 : (uint32_t)v23 >> 1) + (uint32_t)v23;
                            v25 = (void *)sub_144d9c140(4, v23 << 2);
                            memcpy(v25, v19, v18 << 2);
                            sub_144d9c130(v19);
                            v19 = v25;
                        }
                        *(uint32_u *)(v19 + (v18 << 2)) = v24;
                        v18 = v18 + 1;
                        v22 = v22 + 8;
                    } while ((uint64_t)v22 != *(uint64_u *)&local_6c[4]);
                }
            }
        } else if (v20 == 0) {
            v18 = 0;
        } else {
            v18 = 0;
            v26 = v17;
            do {
                v27 = *(ptr_u *)v21;
                v28 = v27->f0x10_64;
                *(ptr_u *)&local_6c[36] = v27;
                v29 = (struct s_144aae220_35 *)sub_1401ec990(v28);
                v30 = v29->f0x4_32;
                if (v30 != 0) {
                    v31 = a2->f0x8_32;
                    if (v31 != 0) {
                        v32 = (void *)v29->f0x8_64;
                        *(ptr_u *)&local_6c[28] = v21;
                        v33 = v32 + ((uint64_t)v30 << 2);
                        v34 = v31;
                        for (;;) {
                            if (v34 != 0) {
                                v35 = *(uint32_u *)v32;
                                v36 = a2->f0x10_32;
                                v37 = 0;
                                v38 = v34;
                                for (;;) {
                                    if (*(uint32_u *)((void *)a2 + v37 + 40) == v35) break;
                                    if (v38 == 1) goto L_b38;
                                    v37 = v37 + v36;
                                    v38 = v38 - 1;
                                }
                                v39 = (uint32_t)v18;
                                v40 = *(uint32_u *)(*(uint64_u *)&local_6c[36] + 32);
                                if ((uint32_t)v18 != v26) {
                                    *(uint32_u *)(v19 + (v39 << 2)) = v40;
                                    v18 = (uint32_t)v18 + 1;
                                } else {
                                    v41 = ((uint32_t)v18 < 2 ? 1 : (uint32_t)v18 >> 1) + (uint32_t)v18;
                                    *(uint64_u *)&local_6c[12] = v41;
                                    v42 = (void *)sub_144d9c140(4, v41 << 2);
                                    if ((uint32_t)v18 != 0) {
                                        memcpy(v42, v19, v39 << 2);
                                    }
                                    if (v19 != NULL) {
                                        sub_144d9c130(v19);
                                    }
                                    v26 = *(uint64_u *)&local_6c[12];
                                    *(uint32_u *)(v42 + (v39 << 2)) = v40;
                                    v19 = v42;
                                    v18 = (uint32_t)v18 + 1;
                                }
                            }
                        L_b38:
                            v32 = v32 + 4;
                            if (v32 == v33) break;
                            v34 = a2->f0x8_32;
                        }
                        v21 = *(ptr_u *)&local_6c[28];
                        goto continue_b42;
                    }
                }
            continue_b42:
                v21 = v21 + 8;
            } while ((uint64_t)v21 != *(uint64_u *)&local_6c[4]);
        }
    }
    v43 = *(ptr_u *)&local_6c[20];
    v44 = *(ptr_u *)v43;
    if (v44 == NULL) {
        v45 = (struct s_144aae220_38 *)sub_140aeb590(0, (uint32_t)v18, &g_14abc4288);
        *(ptr_u *)v43 = v45;
        v46 = *(uint64_u *)&g_14abce178;
        if (((v46 + 0x1fffff >= (uint64_t)v45) & (v46 <= (uint64_t)v45)) == 1) {
            v47 = *(uint64_u *)&g_14abce1e8;
            v48 = (uint64_t)v43 - v47;
            if (((v48 > 0xffffff) | ((uint64_t)v43 < v47)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v48 >> 9)) = 1;
            }
        }
    } else {
        sub_143de0440(v44);
    }
    if ((uint32_t)v18 == 0) {
        if (v19 == NULL) {
            return;
        }
    } else {
        v49 = 0;
        do {
            v50 = *(ptr_u *)v43;
            v51 = v50->f0x8_32;
            if (v51 != v50->f0xc_32) goto continue_b64;
            if (v51 < 32) {
                v52 = 32;
            } else {
                v53 = (float)(int64_t)(uint64_t)v51;
                v54 = f32_to_i64_trunc(v53 + v53);
                v52 = (v51 == v54) + v54;
            }
            v50 = (struct s_144aae220_38 *)sub_140aeb590(v51, v52, v50->f0x20_64);
            sub_1410752f0(v50, *(uint64_u *)v43);
        continue_b64:
            *(uint32_u *)local_6c = *(uint32_u *)(v19 + (v49 << 2));
            sub_140e5eee0(v50, local_6c);
            sub_1414a2360(v43, v50);
            v49 = v49 + 1;
        } while ((uint32_t)v18 != v49);
    }
    sub_144d9c130(v19);
    return;
}
