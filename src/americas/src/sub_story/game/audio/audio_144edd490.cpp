#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144edd490.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_140074610.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/renderer/renderer_1432eb5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432eb7c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"
#include "americas/src/sub_story/game/audio/audio_144edd980.h"
#include "americas/src/sub_story/game/audio/audio_144edda00.h"
#include "americas/src/sub_story/game/audio/audio_144edda40.h"
#include "americas/src/sub_story/game/audio/audio_144edda80.h"
#include "americas/src/sub_story/game/task/ai_14500dc40.h"
#include "americas/src/sub_story/game/stats/stats_145292f10.h"

void sub_144edd490(struct s_144edd490_0 *a1, struct s_144e682e0_0 *a2, struct s_144edd490_2 *a3, struct s_144edd490_3 *a4, uint8_t a5)
{
    uint8_t v1;
    bool v2;
    uint32_t v3, v6, v7, v9, v10, v12, v14, v17, v20, v21, v23, v25, v26, v31, v34, v39, v42;
    uint64_t v4, v8, v11, v15, v16, v18, v19, v22, v28, v29, v32, v33, v35, v36, v37, v40, v41, v43, v44;
    void *v5, *v24, *v27;
    struct s_144e682e0_0 *v13;
    struct s_144edd980_0 *v30;
    struct s_144edd490_32 *v38;
    uint32_t local_100;
    uint8_t local_fc[12];
    uint32_t local_f0;
    uint32_t local_ec;
    uint8_t local_e8[40];
    uint8_t local_b0[40];
    uint32_t local_78;

    v1 = a5;
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_b0))->ctor_96();
    v2 = v1 == 0;
    if (v2) {
        for (;;) {
            if ((uint8_t)sub_144e682e0(a2, ((struct s_144e68240_1 *)(local_b0))) == 0) break;
            sub_140074610(((void *)(*(uint64_u *)&local_b0[32])), local_fc);
            local_100 = *(uint32_u *)local_fc;
            v3 = a1->f0x46c_32;
            if (v3 != a1->f0x468_32) {
                v4 = v3;
                v5 = (void *)a1->f0x470_64;
            } else {
                v6 = (v3 < 2 ? 1 : v3 >> 1) + v3;
                v5 = (void *)sub_144d9c140(4, (uint64_t)v6 << 2);
                v7 = a1->f0x46c_32;
                if (v7 != 0) {
                    memcpy(v5, ((void *)(a1->f0x470_64)), (uint64_t)v7 << 2);
                }
                v8 = a1->f0x470_64;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                a1->f0x470_64 = (uint64_t)v5;
                a1->f0x468_32 = v6;
                v4 = a1->f0x46c_32;
            }
            v9 = local_100;
            a1->f0x46c_32 = v4 + 1;
            *(uint32_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 2)) = v9;
            v10 = a1->f0x304_32;
            if (v10 == 0) continue;
            v11 = 0;
            v12 = v10;
            do {
                v13 = ((struct class_1463e2310 *)(*(ptr_u *)(a1->f0x308_64 + (v11 << 3))));
                if ((void *)v13 == a2) goto continue_b42;
                ((struct class_1463e2020 *)((struct class_1463e2020 *)local_e8))->ctor_102();
                for (;;) {
                continue_b30:
                    if ((uint8_t)sub_144e682e0(v13, ((struct s_144e68240_1 *)(local_e8))) == 0) break;
                    sub_140074610(((void *)(*(uint64_u *)&local_b0[32])), &local_ec);
                    if ((uint8_t)sub_1432eb7c0(((void *)(*(uint64_u *)&local_e8[32])), local_ec) == 0) continue;
                    v14 = a3->f0x4_32;
                    v15 = (uint64_t)v14 << 3;
                    if (v14 != 0) {
                        v16 = 0;
                        do {
                            if (*(uint64_u *)(((char *)((void *)a3)) + v16 + 8) == (uint64_t)v13) goto continue_b30;
                            v16 = v16 + 8;
                        } while (v15 != v16);
                    }
                    v17 = a4->f0x4_32;
                    if (v17 != 0) {
                        v18 = (uint64_t)v17 << 3;
                        v19 = 0;
                        do {
                            if (*(uint64_u *)(((char *)((void *)a4)) + v19 + 8) == (uint64_t)v13) goto continue_b30;
                            v19 = v19 + 8;
                        } while (v18 != v19);
                    }
                    a3->f0x4_32 = v14 + 1;
                    *(ptr_u *)(((char *)((void *)a3)) + v15 + 8) = v13;
                }
                v12 = a1->f0x304_32;
            continue_b42:
                v11 = v11 + 1;
            } while (v11 < v12);
        }
    } else {
        for (;;) {
            if ((uint8_t)sub_144e682e0(a2, ((struct s_144e68240_1 *)(local_b0))) == 0) break;
            sub_140074610(((void *)(*(uint64_u *)&local_b0[32])), local_fc);
            v20 = *(uint32_u *)local_fc;
            v21 = a1->f0x46c_32;
            if (v21 != a1->f0x468_32) {
                v22 = v21;
                v23 = v20;
                v24 = (void *)a1->f0x470_64;
            } else {
                local_100 = v20;
                v25 = (v21 > 1 ? v21 >> 1 : 1) + v21;
                v24 = (void *)sub_144d9c140(4, (uint64_t)v25 << 2);
                v26 = a1->f0x46c_32;
                if (v26 != 0) {
                    v27 = (void *)a1->f0x470_64;
                    *(ptr_u *)&local_fc[4] = v24;
                    memcpy(v24, v27, (uint64_t)v26 << 2);
                    v24 = *(ptr_u *)&local_fc[4];
                }
                v28 = a1->f0x470_64;
                if (v28 != 0) {
                    *(ptr_u *)&local_fc[4] = v24;
                    sub_144d9c130(v28);
                    v24 = *(ptr_u *)&local_fc[4];
                }
                a1->f0x470_64 = (uint64_t)v24;
                a1->f0x468_32 = v25;
                v22 = a1->f0x46c_32;
                v23 = local_100;
            }
            a1->f0x46c_32 = v22 + 1;
            *(uint32_u *)(((char *)(v24)) + ((uint64_t)(uint32_t)v22 << 2)) = v23;
        }
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_e8))->ctor_86();
    if ((uint8_t)sub_144edd980(a2, ((struct s_1400fcfb0_32 *)(local_e8))) == 0) {
        ((struct class_1463e2020 *)((struct class_1463e2020 *)&local_78))->ctor_87();
        if ((uint8_t)sub_144edd980(a2, ((struct s_1400fcfb0_32 *)(&local_78))) == 0) goto L_b5;
    }
    if (a1->f0x304_32 != 0) {
        v29 = 0;
        do {
            v30 = ((struct class_1463e2310 *)(*(ptr_u *)(a1->f0x308_64 + (v29 << 3))));
            if ((void *)v30 == a2) goto continue_b11;
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_e8))->ctor_85();
            if ((uint8_t)sub_144edd980(v30, ((struct s_1400fcfb0_32 *)(local_e8))) == 0) goto continue_b11;
            v31 = a3->f0x4_32;
            v32 = (uint64_t)v31 << 3;
            if (v31 != 0) {
                v33 = 0;
                for (;;) {
                    if (*(uint64_u *)(((char *)((void *)a3)) + v33 + 8) == (uint64_t)v30) goto continue_b11;
                    v33 = v33 + 8;
                    if (v32 == v33) break;
                }
            }
            v34 = a4->f0x4_32;
            if (v34 != 0) {
                v35 = (uint64_t)v34 << 3;
                v36 = 0;
                do {
                    if (*(uint64_u *)(((char *)((void *)a4)) + v36 + 8) == (uint64_t)v30) goto continue_b11;
                    v36 = v36 + 8;
                } while (v35 != v36);
            }
            a3->f0x4_32 = v31 + 1;
            *(ptr_u *)(((char *)((void *)a3)) + v32 + 8) = v30;
        continue_b11:
            v29 = v29 + 1;
        } while (v29 < a1->f0x304_32);
    }
L_b5:
    if (!v2) {
        return;
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_e8))->ctor_102();
    for (;;) {
        if ((uint8_t)sub_144e682e0(a2, ((struct s_144e68240_1 *)(local_e8))) == 0) break;
        sub_1432eb5b0(((void *)(*(uint64_u *)&local_e8[32])), &local_78);
        if (local_78 == 0) continue;
        if (a1->f0x304_32 == 0) continue;
        v37 = 0;
        do {
            v38 = ((struct s_144edd490_32 *)(*(ptr_u *)(a1->f0x308_64 + (v37 << 3))));
            sub_140019da0(*(uint32_u *)(v38->f0x10_64 + 12), &local_78);
            sub_1432eb5b0(((void *)(*(uint64_u *)&local_e8[32])), &local_f0);
            if (local_78 != local_f0) goto continue_b59;
            v39 = a3->f0x4_32;
            v40 = (uint64_t)v39 << 3;
            if (v39 != 0) {
                v41 = 0;
                do {
                    if (*(uint64_u *)(((char *)((void *)a3)) + v41 + 8) == (uint64_t)v38) goto continue_b59;
                    v41 = v41 + 8;
                } while (v40 != v41);
            }
            v42 = a4->f0x4_32;
            if (v42 != 0) {
                v43 = (uint64_t)v42 << 3;
                v44 = 0;
                do {
                    if (*(uint64_u *)(((char *)((void *)a4)) + v44 + 8) == (uint64_t)v38) goto continue_b59;
                    v44 = v44 + 8;
                } while (v43 != v44);
            }
            a3->f0x4_32 = v39 + 1;
            *(ptr_u *)(((char *)((void *)a3)) + v40 + 8) = v38;
        continue_b59:
            v37 = v37 + 1;
        } while (v37 < a1->f0x304_32);
    }
    return;
}
