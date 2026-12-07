#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d162e0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/control/control_140d04cd0.h"
#include "americas/src/sub_story/game/control/control_140d04ce0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d5fa90.h"
#include "americas/src/sub_story/game/network/network_141496af0.h"
#include "americas/src/sub_story/game/control/control_1417f52d0.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/scene/scene_141848cd0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0abc0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"
#include "americas/src/sub_story/game/text/text_1458d0200.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d7230.h"

uint64_t sub_144d162e0(struct s_144d162e0_0 *a1, struct s_145490090_0 *a2, uint32_t a3, struct s_140d3fc30_0 *a4)
{
    uint64_t v1, v2, v18, v20, v21, v22, v27, v28, v33, v36, v37, v43, v44, v45, v48, v50, v52;
    int32_t v3, v6, v41, v42;
    uint32_t v4, v5, v7, v8, v9, v10, v13, v17, v34, v39, v53;
    struct s_144d162e0_32 *v11;
    struct s_144d162e0_34 *v12;
    struct s_144d162e0_35 *v14;
    struct class_14672f960 *v15, *v16;
    uint8_t v19, v49;
    struct s_144d162e0_37 *v23, *v24, *v35;
    void *v25, *v26, *v32, *v40, *v51;
    struct s_144d162e0_38 *v29;
    bool v30, v47;
    struct s_144d162e0_39 *v31;
    struct s_144d162e0_40 *v38;
    struct s_144d162e0_41 *v46;
    uint64_t local_a8;
    uint32_t local_a0;
    uint8_t local_9c[28];
    uint8_t local_80[64];

    v1 = a3;
    v2 = sub_141848cd0(((struct s_14130e080_0 *)(((char *)((void *)a1)) + 64)), local_80);
    if (*(uint8_t *)local_80 != 1) {
        return v2;
    }
    *(uint32_u *)local_9c = 0;
    if (a3 == 0) {
        v3 = a1->f0x60_32;
        local_a8 = v1;
        *(ptr_u *)&local_9c[20] = ((char *)((void *)a1)) + 96;
        v4 = 0;
        v5 = v3 - v4;
    } else {
        v2 = sub_140d3fc30(a4, local_80, local_9c);
        if (*(uint8_t *)local_80 != 1) {
            return v2;
        }
        v6 = *(uint32_u *)local_9c;
        v7 = a1->f0x60_32;
        local_a0 = 0;
        local_a8 = v1;
        *(ptr_u *)&local_9c[20] = ((char *)((void *)a1)) + 96;
        v8 = ((v6 >> 31) & v7) + v6;
        if (a3 == 1) {
            v3 = v7;
            v4 = v8;
            v5 = v3 - v4;
        } else {
            v2 = sub_140d5fa90(((struct s_140d5fa90_0 *)(((char *)((void *)a4)) + 32)), local_80, &local_a0);
            if (*(uint8_t *)local_80 != 1) {
                return v2;
            }
            v9 = local_a0;
            v10 = v9 + v8;
            if ((((int32_t)v10 > -1) & (v10 <= v7)) == 0) {
                v11 = (struct s_144d162e0_32 *)a1->f0x50_64;
                sub_1417f52e0(((struct s_1400262f0_0 *)(local_80)), 1125, ((struct class_146634c98 *)(*(uint64_u *)(v11->f0x10_64 + 536))));
                v2 = sub_1417f52d0(v11, local_80);
                v12 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_80[8]));
                v13 = v12->f0x18_32;
                v12->f0x18_32 = v13 - 1;
                if (v13 != 1) {
                    return v2;
                }
                v2 = ((uint64_t)(sub_140d0a190(v12, __noarg)));
                return v2;
            }
            v4 = v8;
            v3 = v7;
            v5 = v9;
        }
    }
    v14 = (struct s_144d162e0_35 *)a1->f0x28_64;
    v15 = (struct class_14672f960 *)sub_140d04ce0(v14->f0x80_32, ((void *)(*(uint64_u *)(v14->f0x98_64 + 72))));
    if (v15 != NULL) {
        ((struct class_14672f960 *)(v15))->ctor_2(v14);
        v16 = v15;
    } else {
        v16 = NULL;
    }
    *(uint32_u *)local_80 = 0;
    *(uint64_u *)&local_80[8] = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(local_80)), v16);
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(local_80)));
    v17 = *(uint32_u *)local_80;
    if ((v17 & 0x1e) < 10) {
        v18 = v17;
    } else if ((v17 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(local_80,   &v18);
    } else {
        v18 = sub_145282af0(((struct s_14041fc70_0 *)(local_80)));
    }
    v19 = (int32_t)v4 > v3;
    if ((((int32_t)v4 < 0) | v19) != 0) {
        return (v18 & 0xffffffffffffff00) | v19;
    }
    v20 = v5;
    v21 = v4;
    *(uint32_u *)&local_9c[4] = v4;
    if (v5 == 0) {
        v22 = a1->f0x60_64;
        if (v22 == 0) {
            v23 = ((struct s_141496eb0_0 *)(((char *)((void *)a1)) + 88));
            sub_1458d7230(v23, ((void *)(a1->f0x70_64)), 0);
            goto L_b41;
        }
        v24 = ((struct s_141496eb0_0 *)(((char *)((void *)a1)) + 88));
        v25 = ((char *)((void *)a1)) + 96;
    } else {
        *(ptr_u *)&local_9c[12] = a4;
        v26 = ((char *)((void *)v15)) + 64;
        *(ptr_u *)&local_80[48] = v15;
        *(ptr_u *)&local_80[40] = ((char *)((void *)v15)) + 88;
        *(uint64_u *)&local_80[56] = v20;
        v27 = v21;
        for (;;) {
            v28 = a1->f0x60_64;
            if (v21 >= v28) break;
            v29 = ((struct s_1402bd670_32 *)(*(ptr_u *)(a1->f0x58_64 + (v21 << 3))));
            v30 = v29 == NULL;
            if (!v30) {
                v29->f0x18_32 = v29->f0x18_32 + 1;
            }
            sub_141848cd0(((struct s_14130e080_0 *)(v26)), local_80);
            if (*(uint8_t *)local_80 == 1) {
                *(uint64_u *)&local_80[32] = v27;
                v31 = ((struct s_144d0b6b0_37 *)(*(ptr_u *)&local_80[48]));
                sub_1458d7230(((struct s_141496eb0_0 *)(*(uint64_u *)&local_80[40])), ((void *)(v31->f0x70_64)), v31->f0x60_64 + 1);
                v32 = (void *)v31->f0x58_64;
                v33 = v31->f0x60_64;
                if (!v30) {
                    v29->f0x18_32 = v29->f0x18_32 + 1;
                }
                v27 = *(uint64_u *)&local_80[32];
                *(ptr_u *)(((char *)(v32)) + (v33 << 3) - 8) = v29;
            }
            if (v30) goto continue_b26;
            v34 = v29->f0x18_32;
            v29->f0x18_32 = v34 - 1;
            if (v34 == 1) {
                sub_140d0a190(v29, __noarg);
            }
        continue_b26:
            if (v20 == 1) {
                v28 = a1->f0x60_64;
                break;
            }
            v21 = v21 + 1;
            v20 = v20 - 1;
        }
        v20 = *(uint64_u *)&local_80[56];
        if (v28 == v20) {
            v35 = ((struct s_141496eb0_0 *)(((char *)((void *)a1)) + 88));
            a4 = ((struct s_140d3fc30_0 *)(*(ptr_u *)&local_9c[12]));
            sub_1458d7230(v35, ((void *)(a1->f0x70_64)), 0);
            goto L_b41;
        }
        a4 = ((struct s_140d3fc30_0 *)(*(ptr_u *)&local_9c[12]));
        v36 = a1->f0x58_64 + (v27 << 3) - 8;
        v37 = v20;
        do {
            v38 = ((struct s_1402bd670_32 *)(*(ptr_u *)(v36 + (v37 << 3))));
            if (v38 == NULL) goto continue_b38;
            v39 = v38->f0x18_32;
            v38->f0x18_32 = v39 - 1;
            if (v39 == 1) {
                sub_140d0a190(v38, __noarg);
            }
        continue_b38:
            v37 = v37 - 1;
        } while (v37 != 0);
        v22 = a1->f0x60_64;
        v21 = v27;
        v24 = ((struct s_141496eb0_0 *)(((char *)((void *)a1)) + 88));
        v25 = ((char *)((void *)a1)) + 96;
    }
    v40 = (void *)((v21 << 3) + v24->f0x0_64);
    memmove(v40, ((char *)(v40)) + (v20 << 3), (v22 - v20 - v21) << 3);
    *(uint64_u *)v25 = *(uint64_u *)v25 - v20;
L_b41:
    v2 = local_a8;
    v41 = *(uint32_u *)&local_9c[4];
    if ((uint32_t)v2 < 3) {
        return v2;
    }
    v42 = a1->f0x60_32;
    *(ptr_u *)&local_9c[4] = ((char *)((void *)a1)) + 88;
    v43 = v42 < v41 ? v42 : v41;
    local_a8 = (uint64_t)((uint32_t)v2 - 2) << 2;
    v44 = 0;
    v45 = ~v43;
    do {
        v46 = ((struct s_1402bd670_32 *)(*(ptr_u *)(((char *)((void *)a4)) + (v44 << 3) + 80)));
        v47 = v46 == NULL;
        if (!v47) {
            v46->f0x18_32 = v46->f0x18_32 + 1;
        }
        v48 = a1->f0x60_64;
        v49 = v48 == -1;
        sub_1458d7230(((struct s_141496eb0_0 *)(*(uint64_u *)&local_9c[4])), ((void *)(a1->f0x70_64)), v48 + 1);
        v2 = a1->f0x58_64;
        if (((v2 == 0) | v49) == 0) {
            *(uint64_u *)(v2 + (v48 << 3)) = 0;
        }
        v50 = *(uint64_u *)*(uint64_u *)&local_9c[20];
        if (v50 - 1 > v43) {
            v51 = (void *)(v2 + (v43 << 3));
            memmove(((char *)(v51)) + 8, v51, (v50 + v45) << 3);
            v2 = *(uint64_u *)*(uint64_u *)&local_9c[4];
        }
        v52 = local_a8;
        if (v2 != 0) {
            if (!v47) {
                v46->f0x18_32 = v46->f0x18_32 + 1;
            }
            *(ptr_u *)(v2 + (v43 << 3)) = v46;
        }
        if (v47) goto continue_b56;
        v53 = v46->f0x18_32;
        v46->f0x18_32 = v53 - 1;
        if (v53 == 1) {
            v2 = ((uint64_t)(sub_140d0a190(v46, __noarg)));
        }
    continue_b56:
        v44 = v44 + 4;
        v43 = v43 + 1;
        v45 = v45 - 1;
    } while (v52 != v44);
    return v2;
}
