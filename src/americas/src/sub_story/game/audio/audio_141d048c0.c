#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d048c0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/control/control_140bdbaf0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141034790.h"
#include "americas/src/sub_story/game/audio/audio_1411c2960.h"
#include "americas/src/sub_story/game/peds/peds_141307b40.h"
#include "americas/src/sub_story/game/network/network_1416323b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141784db0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/audio/audio_141b5b630.h"
#include "americas/src/sub_story/game/renderer/renderer_141b5b6d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/ArgumentError.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/text/text_145a7ce20.h"

void sub_141d048c0(struct s_141d048c0_0 *a1, void *a2, void *a3)
{
    struct s_141d048c0_32 *v1, *v8;
    uint64_t v2, v3, v4, v5, v7, v18, v24, v31, v35, v36, v37;
    void *v6;
    uint32_t v9, v12, v13, v15, v16, v22, v23, v29, v30, v40, v41;
    struct s_141d048c0_33 *v10;
    struct s_141d048c0_34 *v11;
    int32_t v14;
    struct s_141d048c0_41 *v17, *v19, *v20;
    uint8_t v21;
    struct s_141d048c0_35 *v25, *v27;
    struct s_141d048c0_37 *v26;
    struct s_141d048c0_38 *v28;
    struct s_141d048c0_42 *v32;
    bool v33, v43;
    struct s_141d048c0_43 *v34;
    struct s_141d048c0_39 *v38;
    struct s_141d048c0_40 *v39, *v42;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[20];

    v1 = (struct s_141d048c0_32 *)a1->f0x50_64;
    v2 = v1->f0x28_64;
    v3 = sub_141632450(v1->f0x48_64, a3);
    v4 = v1->f0x48_64;
    local_68 = (uint64_t)a3;
    v5 = sub_1411c2960(v4, a3);
    v6 = (void *)v1 + 248;
    local_70 = v2;
    local_78 = (uint64_t)v6;
    v7 = sub_141307c00(v6, (int32_t)v3 + v2);
    v8 = (struct s_141d048c0_32 *)a1->f0x50_64;
    local_88 = v7;
    v9 = v8->f0x80_32 - 1;
    v8->f0x80_32 = v9;
    v10 = *(ptr_u *)(v8->f0xb0_64 + ((uint64_t)v9 << 3));
    v11 = (struct s_141d048c0_34 *)v10->f0x8_64;
    v12 = v11->f0x0_32;
    if ((v12 & 0x70) < 80 || (v12 & 6) == 2) {
        local_80 = (uint64_t)v10;
        sub_140bdc3f0(local_60, v11);
        v13 = *(uint32_u *)local_60;
        v14 = *(uint32_u *)&local_60[16];
        if ((v13 & 0x1e) >= 10) {
            if ((v13 >> 9) & 1) {
                sub_141a1bbd0(local_60);
            } else {
                sub_145282af0(local_60);
            }
        }
        sub_141784f00(a1, local_80);
        if (v14 >= 0) {
            if (v14 <= (int32_t)v5) {
                v15 = (uint32_t)v5 + 1;
                v16 = 0;
                v17 = NULL;
                do {
                    v18 = sub_141632450(v1->f0x48_64, local_68);
                    v19 = (struct s_141d048c0_41 *)sub_141307c00(local_78, (int32_t)v18 + local_70);
                    if ((uint32_t)v14 != v16) {
                        if (local_88 == (uint64_t)v19) {
                            v20 = v19;
                            goto continue_b28;
                        }
                        ((void (*)(FD_ANYARGS))sub_1445e7900)(a1, local_60, v19, a1,   &v20);
                        if (*(uint8_t *)local_60 != 1) {
                            v21 = 0;
                            *(uint8_t *)a2 = v21;
                            return;
                        }
                    } else {
                        ((void (*)(FD_ANYARGS))sub_141b5b630)(a1, local_60, v19->f0x58_64,   &v20);
                        if (*(uint8_t *)local_60 == 0) {
                            v21 = 0;
                            *(uint8_t *)a2 = v21;
                            return;
                        }
                        v17 = v19;
                    }
                continue_b28:
                    v22 = v16 + 1;
                    v16 = v22;
                } while (v15 != v16);
                if (local_88 == (uint64_t)v17) {
                    v21 = 1;
                    *(uint8_t *)a2 = v21;
                    return;
                }
                ((void (*)(FD_ANYARGS))sub_1445e7900)(a1, local_60, local_88, a1,   &v20);
                if (*(uint8_t *)local_60 == 1) {
                    v21 = 1;
                    *(uint8_t *)a2 = v21;
                    return;
                }
                v21 = 0;
                *(uint8_t *)a2 = v21;
                return;
            }
        }
        ((void (*)(FD_ANYARGS))sub_141b5b630)(a1, local_60, *(uint64_u *)(local_88 + 88),   &v20);
        if (*(uint8_t *)local_60 != 1) {
            v21 = 0;
            *(uint8_t *)a2 = v21;
            return;
        }
        if ((int32_t)v5 < 0) {
            v21 = 1;
            *(uint8_t *)a2 = v21;
            return;
        }
        v23 = (uint32_t)v5 + 1;
        do {
            v24 = sub_141632450(v1->f0x48_64, local_68);
            v20 = (struct s_141d048c0_41 *)sub_141307c00(local_78, (int32_t)v24 + local_70);
            if (local_88 != (uint64_t)v20) {
                ((void (*)(FD_ANYARGS))sub_1445e7900)(a1, local_60, v20, a1,   &v20);
                if (*(uint8_t *)local_60 != 1) {
                    v21 = 0;
                    *(uint8_t *)a2 = v21;
                    return;
                }
            }
            v23 = v23 - 1;
        } while (v23 != 0);
    } else {
        v25 = (struct s_141d048c0_35 *)sub_145a7ce20(v1->f0x268_64, v10, (uint32_t)v5);
        v26 = (struct s_141d048c0_37 *)local_88;
        v27 = (struct s_141d048c0_35 *)(a1->f0x58_64 + 64);
        v25->f0x0_64 = v27->f0x0_64;
        v25->f0x8_64 = (uint64_t)v27;
        *(ptr_u *)(v27->f0x0_64 + 8) = v25;
        v27->f0x0_64 = (uint64_t)v25;
        v28 = (struct s_141d048c0_38 *)v26->f0x58_64;
        v29 = v26->f0x18_32;
        v30 = v28->f0x30_32;
        v31 = sub_141632cc0(a1->f0x50_64, a1->f0x58_64, v28);
        v25->f0x20_64 = v31;
        if ((v26->f0x10_8 & 1) != 0) {
            v32 = (struct s_141d048c0_42 *)local_88;
            v33 = v30 == v29;
            v34 = (struct s_141d048c0_43 *)v32->f0x58_64;
            if (v33 ^ (v34->f0x30_32 == v32->f0x18_32)) {
                ((void (*)(FD_ANYARGS))sub_141b5b6d0)(local_60, v34, a1->f0x50_64 + 328,   &v31);
                if (*(uint8_t *)local_60 != 1) {
                    v21 = 0;
                    *(uint8_t *)a2 = v21;
                    return;
                }
            } else {
                v31 = (v31 & 0xffffffffffffff00) | (uint8_t)v33;
            }
        }
        if ((int32_t)v5 < 0) {
            v21 = 1;
            *(uint8_t *)a2 = v21;
            return;
        }
        v35 = (uint32_t)v5 + 1;
        local_80 = (uint64_t)a2;
        v36 = 0;
        do {
            v37 = sub_141632450(v1->f0x48_64, local_68);
            v38 = (struct s_141d048c0_39 *)sub_141307c00(local_78, (int32_t)v37 + local_70);
            if (local_88 == (uint64_t)v38) {
                v20 = (struct s_141d048c0_41 *)v25->f0x20_64;
                *(ptr_u *)((void *)v25 + (v36 << 3) + 72) = v20;
            } else {
                v39 = (struct s_141d048c0_40 *)v38->f0x58_64;
                v40 = v38->f0x18_32;
                v41 = v39->f0x30_32;
                v20 = (struct s_141d048c0_41 *)sub_141632cc0(a1->f0x50_64, a1->f0x58_64, v39);
                *(ptr_u *)((void *)v25 + (v36 << 3) + 72) = v20;
                if ((v38->f0x10_8 & 1) == 0) goto continue_b7;
                v42 = (struct s_141d048c0_40 *)v38->f0x58_64;
                v43 = v41 == v40;
                if (!(v43 ^ (v42->f0x30_32 == v38->f0x18_32))) {
                    v20 = (struct s_141d048c0_41 *)(((uint64_t)v20 & 0xffffffffffffff00) | (uint8_t)v43);
                    goto continue_b7;
                }
                ((void (*)(FD_ANYARGS))sub_141b5b6d0)(local_60, v42, a1->f0x50_64 + 328,   &v20);
                if (*(uint8_t *)local_60 != 1) {
                    a2 = (void *)local_80;
                    v21 = 0;
                    *(uint8_t *)a2 = v21;
                    return;
                }
            }
        continue_b7:
            v36 = v36 + 1;
        } while (v35 != v36);
        a2 = (void *)local_80;
    }
    v21 = 1;
    *(uint8_t *)a2 = v21;
    return;
}
