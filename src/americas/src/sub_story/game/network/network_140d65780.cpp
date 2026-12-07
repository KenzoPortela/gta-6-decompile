#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d65780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/streaming/streaming_14550c740.h"

void sub_140d65780(void *a1, struct s_140d65780_1 *a2, void *a3, struct s_140d65780_3 *a4, uint8_t a5, uint32_t a6, uint8_t a7)
{
    struct s_140d65780_32 *v1;
    struct s_140d65780_33 *v2;
    struct s_140d65780_34 *v3;
    uint32_t v4, v6, v7, v11, v13, v16, v17, v19, v21, v24, v25, v28, v32, v37, v38, v39, v41, v42;
    struct s_140d65780_35 *v5;
    void *v8, *v10, *v12, *v18, *v20, *v27;
    struct s_140d65780_36 *v9;
    uint64_t v14, v15, v22, v23, v29, v30, v31;
    uint8_t v26, v33, v34;
    bool v35, v36, v40;
    uint8_t local_68[4];
    uint32_t local_64;
    uint8_t local_60[16];

    v1 = (struct s_140d65780_32 *)sub_144f3a100(a3, 0, 0);
    v2 = (struct s_140d65780_33 *)sub_1450e1520(a2->f0x9c_32);
    if (v2 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v3 = (struct s_140d65780_34 *)v2->f0x88_64;
    if (v3 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v4 = v3->f0x18_32;
    if (v4 == 0x1ffff) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) != 0) {
        *(uint32_u *)a1 = 0;
        return;
    }
    if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v9 = (struct s_140d65780_36 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v8)) + v6 * v5->f0x8_32 + 156));
    if (a4 == NULL || v1 == NULL || v9 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    if (a5 == 0) {
        v10 = (void *)v1->f0x28_64;
        v11 = *(uint32_u *)&g_149fefaf8;
        local_64 = 0x5c66421b;
        if (v11 == 0) {
            *(uint32_u *)local_68 = 0;
        } else {
            v12 = *(ptr_u *)&g_149fefb00;
            v13 = v11 - 1;
            v14 = v13 & 0x5c66421b;
            for (;;) {
                v15 = v14 << 3;
                v16 = *(uint32_u *)(((char *)(v12)) + v15);
                if (v16 != 0) {
                    if (v16 != 0x5c66421b) goto continue_140d658a5;
                    sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_60)), &local_64);
                    v17 = *(uint32_u *)(*(uint64_u *)local_60 + ((uint64_t)*(uint32_u *)&local_60[12] << 3) + 4);
                    if ((int32_t)v17 >= 0) {
                        *(uint32_u *)local_68 = ((uint64_t)v17 & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(((char *)(v10)) + ((uint64_t)(v17 >> 5) << 2) + 24) >> (v17 & 0x1f)) & 1);
                        break;
                    }
                }
                *(uint32_u *)local_68 = 0;
                break;
            continue_140d658a5:
                v14 = (uint32_t)((v15 + 8) >> 3) & v13;
            }
            v18 = (void *)v1->f0x28_64;
            v19 = *(uint32_u *)&g_149fefaf8;
            local_64 = 0xd809f78b;
            if (v19 != 0) {
                v20 = *(ptr_u *)&g_149fefb00;
                v21 = v19 - 1;
                v22 = v21 & 0xd809f78b;
                for (;;) {
                    v23 = v22 << 3;
                    v24 = *(uint32_u *)(((char *)(v20)) + v23);
                    if (v24 == 0xd809f78b) {
                        sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_60)), &local_64);
                        v25 = *(uint32_u *)(*(uint64_u *)local_60 + ((uint64_t)*(uint32_u *)&local_60[12] << 3) + 4);
                        if ((int32_t)v25 < 0 || !((*(uint32_u *)(((char *)(v18)) + ((uint64_t)(v25 >> 5) << 2) + 24) >> (v25 & 0x1f)) & 1)) break;
                        v26 = *(uint32_u *)(v1->f0x28_64 + 4) != 4;
                        goto L_b29;
                    }
                    if (v24 == 0) break;
                    v22 = (uint32_t)((v23 + 8) >> 3) & v21;
                }
            }
        }
    } else {
        *(uint32_u *)local_68 = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
    }
    v26 = 0;
L_b29:
    v27 = (void *)v9->f0x28_64;
    v28 = a6;
    v29 = sub_1450e1330(v27, 223);
    v30 = sub_1450e1330(v27, 4);
    ((struct class_146300e48 *)((struct class_146300e48 *)local_60))->ctor_5((uint64_t)(4));
    v31 = sub_14550c740(v9, ((struct s_140050480_35 *)(local_60)));
    v32 = a4->f0xe0_32;
    v33 = (v32 != 0x74d02303) & (uint8_t)v30;
    v34 = v33;
    if (v26 == 0) {
        if (*(uint8_t *)local_68 == 0) {
            *(uint32_u *)a1 = 0;
            return;
        }
    } else {
        v35 = v32 != 0xe13822eb;
        if (*(uint8_t *)local_68 == 0) {
            if (v28 != 1) {
                if ((uint8_t)v29 != 0) {
                    v36 = (uint8_t)v31 == 0;
                    v37 = 0x7b7a6c77;
                    v38 = 0xdd1af694;
                    v39 = v36 ? v37 : v38;
                    *(uint32_u *)a1 = v39;
                    return;
                }
                if ((uint8_t)v30 == 0) {
                    v39 = 0x8c278369;
                    *(uint32_u *)a1 = v39;
                    return;
                }
                v40 = v32 == 0x74d02303;
                v41 = 0xc957f7da;
                v42 = 0x8c278369;
            } else if (a7 == 0) {
                if ((uint8_t)v29 != 0) {
                    v36 = (uint8_t)v31 == 0;
                    v37 = 0xde9e4735;
                    v38 = 0x67f9c060;
                    v39 = v36 ? v37 : v38;
                    *(uint32_u *)a1 = v39;
                    return;
                }
                if ((uint8_t)v30 == 0) {
                    v39 = 0x12d6a528;
                    *(uint32_u *)a1 = v39;
                    return;
                }
                v40 = v32 == 0x74d02303;
                v41 = 0x2a592ba1;
                v42 = 0x12d6a528;
            } else {
                if ((uint8_t)v29 != 0) {
                    v36 = (uint8_t)v31 == 0;
                    v37 = 0xc4161d47;
                    v38 = 0xebd43154;
                    v39 = v36 ? v37 : v38;
                    *(uint32_u *)a1 = v39;
                    return;
                }
                if ((uint8_t)v30 == 0) {
                    v39 = 0xa5774f3d;
                    *(uint32_u *)a1 = v39;
                    return;
                }
                v40 = v32 == 0x74d02303;
                v41 = 0xa0f84835;
                v42 = 0xa5774f3d;
            }
            v39 = v32 == 0xe13822eb ? v42 : (v40 ? v42 : v41);
            *(uint32_u *)a1 = v39;
            return;
        }
        v34 = v33 & v35;
    }
    if (v28 != 1) {
        if ((uint8_t)v29 == 0) {
            v36 = v34 == 0;
            v37 = 0x315d8bf4;
            v38 = 0xdefc9052;
            v39 = v36 ? v37 : v38;
            *(uint32_u *)a1 = v39;
            return;
        }
        v36 = (uint8_t)v31 == 0;
        v37 = 0x6c9d03ee;
        v38 = 0x3a77c562;
        v39 = v36 ? v37 : v38;
        *(uint32_u *)a1 = v39;
        return;
    }
    if (a7 == 0) {
        if ((uint8_t)v29 == 0) {
            v36 = v34 == 0;
            v37 = 0x19ff5b99;
            v38 = 0x2267b01f;
            v39 = v36 ? v37 : v38;
            *(uint32_u *)a1 = v39;
            return;
        }
        v36 = (uint8_t)v31 == 0;
        v37 = 0x25e3d7ee;
        v38 = 0x6997c64a;
        v39 = v36 ? v37 : v38;
        *(uint32_u *)a1 = v39;
        return;
    }
    if ((uint8_t)v29 == 0) {
        v36 = v34 == 0;
        v37 = 0x8d4f008b;
        v38 = 0x66e0a0e8;
        v39 = v36 ? v37 : v38;
        *(uint32_u *)a1 = v39;
        return;
    }
    v36 = (uint8_t)v31 == 0;
    v37 = 0xc9f2ddb4;
    v38 = 0xd55ec84c;
    v39 = v36 ? v37 : v38;
    *(uint32_u *)a1 = v39;
    return;
}
