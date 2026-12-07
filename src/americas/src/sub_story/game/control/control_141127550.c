#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141127550.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/network/network_140d64990.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/control/control_141127a90.h"
#include "americas/src/sub_story/game/control/control_141127c60.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e8b10.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/physics/physics_1453f0c50.h"
#include "americas/src/sub_story/game/control/control_145490090.h"
#include "americas/src/sub_story/game/network/network_145490100.h"

void sub_141127550(struct s_141127550_0 *a1, void *a2, struct s_141127550_2 *a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v6;
    uint64_t v2, v3, v4, v7, v9, v10, v11, v13;
    struct s_141127550_32 *v5;
    uint32_t v8, v12;
    uint64_t local_68;
    uint32_t local_60;

    v1 = (void *)a5;
    if (v1 != NULL) {
        v2 = VCALL(v1, 8)(v1);
        v3 = a3->f0x8_64;
        local_68 = v2;
        if (v3 == 0) {
            return;
        }
        v4 = 0;
        do {
            v5 = *(ptr_u *)(a3->f0x0_64 + (v4 << 3));
            v6 = (void *)v5->f0x28_64;
            v7 = VCALL(v6, 8)(v6);
            if (local_68 != v7) goto continue_b22;
            sub_1405960e0(&local_60, v5);
            sub_1411276e0(a1, a2, &local_60, a4);
            v8 = local_60;
            if ((v8 & 0x1e) >= 10) {
                if ((v8 >> 9) & 1) {
                    sub_141a1bbd0(&local_60);
                } else {
                    sub_145282af0(&local_60);
                }
            }
            if ((a1->f0x10_8 & 0x1f) == 0) goto continue_b22;
            v9 = a1->f0x0_64;
            if (v9 <= 1 && ((uint32_t)v9 & 1) != 0) goto continue_b22;
            if (((uint8_t)v9 & 2) == 0) {
                return;
            }
            if ((v9 & 0xfffffffffffffffd) != 0) {
                return;
            }
        continue_b22:
            v4 = v4 + 1;
        } while (v4 < v3);
    } else {
        v10 = a3->f0x8_64;
        if (v10 == 0) {
            return;
        }
        v11 = 0;
        do {
            sub_1405960e0(&local_60, *(uint64_u *)(a3->f0x0_64 + (v11 << 3)));
            sub_1411276e0(a1, a2, &local_60, a4);
            v12 = local_60;
            if ((v12 & 0x1e) >= 10) {
                if ((v12 >> 9) & 1) {
                    sub_141a1bbd0(&local_60);
                } else {
                    sub_145282af0(&local_60);
                }
            }
            if ((a1->f0x10_8 & 0x1f) == 0) goto continue_b9;
            v13 = a1->f0x0_64;
            if (v13 <= 1 && ((uint32_t)v13 & 1) != 0) goto continue_b9;
            if (((uint8_t)v13 & 2) == 0) {
                return;
            }
            if ((v13 & 0xfffffffffffffffd) != 0) {
                return;
            }
        continue_b9:
            v11 = v11 + 1;
        } while (v11 < v10);
    }
    return;
}

void sub_1411276e0(struct s_1411276e0_0 *a1, struct s_1453f0c50_0 *a2, struct s_1411276e0_2 *a3, uint64_t a4)
{
    uint32_t v1, v6, v8, v10, v12, v14, v16;
    struct s_1411276e0_32 *v2, *v9, *v18;
    struct s_1411276e0_33 *v3;
    uint64_t v4, v5, v11, v13, v17;
    void *v7, *v15;
    struct s_1411276e0_34 *v19;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[16];
    uint8_t local_98[48];
    uint8_t local_68[32];

    v1 = a3->f0x0_32;
    v2 = (struct s_1411276e0_32 *)a3->f0x10_64;
    v3 = (struct s_1411276e0_33 *)sub_1453f0c50(a2, v1, v2);
    local_b8 = (uint64_t)a2;
    local_b0 = 0;
    v4 = sub_141126050(a2, v3, a4, &local_b0, (v1 & 0x1f) == 12 ? (uint64_t)v2 : 0);
    if (v4 != 0) {
        v5 = local_b0;
        *(uint64_u *)local_a8 = v4;
        *(uint64_u *)&local_a8[8] = v5;
        v6 = a3->f0x0_32;
        *(uint32_u *)local_98 = v6;
        v7 = (void *)a3->f0x8_64;
        *(ptr_u *)&local_98[8] = v7;
        *(uint128_u *)&local_98[16] = *(uint128_u *)&a3->f0x10_64;
        if ((v6 & 0x1e) < 10) {
            a1->f0x0_64 = v4;
            a1->f0x8_64 = v5;
            sub_145490090((void *)a1 + 16, local_98);
        } else if ((v6 >> 9) & 1) {
            sub_140d069b0(v7);
            a1->f0x0_64 = v4;
            a1->f0x8_64 = v5;
            sub_145490090((void *)a1 + 16, local_98);
            sub_141a1bbd0(local_98);
        } else {
            sub_145490100(a3);
            a1->f0x0_64 = v4;
            a1->f0x8_64 = v5;
            sub_145490090((void *)a1 + 16, local_98);
            sub_145282af0(local_98);
        }
    } else {
        v8 = a3->f0x0_32;
        if (v3->f0x90_32 == 23 || (v8 >> 8) & 1) {
            if ((v8 & 0x1f) == 12 && (v3->f0x88_8 & 2) != 0) {
                v9 = (struct s_1411276e0_32 *)a3->f0x10_64;
                VCALL(v9, 23)(v9, local_a8, a4);
                *(uint128_u *)a1 = *(uint128_t *)local_a8;
                sub_145490090((void *)a1 + 16, local_98);
                v10 = *(uint32_u *)local_98;
                if ((v10 & 0x1e) >= 10) {
                    if ((v10 >> 9) & 1) {
                        sub_141a1bbd0(local_98);
                    } else {
                        sub_145282af0(local_98);
                    }
                }
            }
            if ((a1->f0x10_8 & 0x1f) != 0) {
                v11 = a1->f0x0_64;
                if ((v11 > 1 || ((uint32_t)v11 & 1) == 0) && v11 != 2) {
                    return;
                }
            }
            *(uint64_u *)&local_98[8] = 0;
            *(uint128_t *)local_a8 = 0;
            *(uint32_u *)local_98 = 0;
            for (;;) {
                sub_141127a90(sub_141127c60(sub_140d64af0(v3)), local_a8, a4, 0);
                v12 = *(uint32_u *)local_98;
                if (((uint8_t)v12 & 0x1f) == 0) goto continue_b14;
                v13 = *(uint64_u *)local_a8;
                if (v13 <= 1) {
                    if (((uint32_t)v13 & 1) != 0) goto continue_b14;
                }
                if (v13 == 2) goto continue_b14;
                *(uint128_t *)&local_98[32] = 0;
                v14 = a3->f0x0_32;
                *(uint32_u *)local_68 = v14;
                v15 = (void *)a3->f0x8_64;
                *(ptr_u *)&local_68[8] = v15;
                *(uint128_t *)&local_68[16] = *(uint128_u *)&a3->f0x10_64;
                if ((v14 & 0x1e) < 10) {
                    *(uint128_u *)a1 = 0;
                    sub_145490090((void *)a1 + 16, local_68);
                } else if ((v14 >> 9) & 1) {
                    sub_140d069b0(v15);
                    *(uint128_u *)a1 = 0;
                    sub_145490090((void *)a1 + 16, local_68);
                    sub_141a1bbd0(local_68);
                } else {
                    sub_145490100(a3);
                    *(uint128_u *)a1 = 0;
                    sub_145490090((void *)a1 + 16, local_68);
                    sub_145282af0(local_68);
                }
                v16 = *(uint32_u *)local_98;
                break;
            continue_b14:
                v3 = (struct s_1411276e0_33 *)v3->f0xa8_64;
                if (v3 == NULL) {
                    v16 = v12;
                    break;
                }
            }
            if ((v16 & 0x1e) >= 10) {
                if ((v16 >> 9) & 1) {
                    sub_141a1bbd0(local_98);
                } else {
                    sub_145282af0(local_98);
                }
            }
            if ((a1->f0x10_8 & 0x1f) != 0) {
                v17 = a1->f0x0_64;
                if ((v17 > 1 || ((uint32_t)v17 & 1) == 0) && v17 != 2) {
                    return;
                }
            }
            if ((a3->f0x0_32 & 0x1f) != 12) {
                return;
            }
            v18 = (struct s_1411276e0_32 *)a3->f0x10_64;
            if (v18 != NULL) {
                v19 = (struct s_1411276e0_34 *)v18->f0x28_64;
                if ((v19->f0x88_8 & 0x20) == 0 && v19->f0x90_32 == 10) {
                    sub_1445e8b10(a1, local_b8, (void *)v18 + 72);
                }
            }
        }
    }
    return;
}
