#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412e0b90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/system/system_1406bc060.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/renderer/renderer_140df9f30.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/network/network_1412e0f50.h"
#include "americas/src/sub_story/game/system/system_14151d310.h"
#include "americas/src/sub_story/game/physics/physics_141fdc010.h"
#include "americas/src/sub_story/game/network/network_142702a90.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

int32_t sub_1412e0b90(struct s_1412e0b90_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1412e0b90_32 *v1;
    struct s_1412e0b90_33 *v2;
    uint8_t v3, v10, v13, v26;
    uint64_t v4, v9, v12, v16, v29, v34;
    struct s_1412e0b90_34 *v5, *v25;
    bool v6, v17, v20, v21;
    void *v7, *v14, *v31;
    struct s_1412e0b90_37 *v8;
    uint32_t v11, v15, v18, v19, v23, v24, v27, v28, v33;
    struct s_1412e0b90_36 *v22;
    struct s_1412e0b90_39 *v30;
    struct s_1412e0b90_40 *v32;
    struct class_1462b03e0 *v35;
    uint8_t local_119;
    uint64_t local_118;
    uint8_t local_110[208];

    v1 = (struct s_1412e0b90_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1412e0b90_33 *)v1->f0x28_64;
    if (v2 == NULL) {
        return 0;
    }
    if ((a1->f0x11c9_8 & 0x20) != 0 || v2->f0x38_32 == a2) {
        v3 = 0;
    } else {
        v3 = a1->f0x20_32 == -1;
    }
    if (a2 == -1 || v2->f0x118_16 <= a2) {
        return 0;
    }
    v4 = a2;
    v5 = ((struct s_1406bc060_32 *)(*(ptr_u *)(v2->f0x110_64 + (v4 << 3))));
    if (v5 == NULL) {
        return 0;
    }
    v6 = v3 == 0;
    if (!v6) {
        if ((uint8_t)sub_1412e1510(((struct s_1401eadd0_0 *)(a1)), v5) == 0) {
            return 0;
        }
    }
    v7 = (void *)a1->f0x348_64;
    if (v7 != NULL) {
        v8 = (struct s_1412e0b90_37 *)VCALL(v7, 11)(v7);
        if (v8 == NULL) {
            local_118 = 0;
            v9 = 0;
            v10 = 0;
        } else {
            v11 = v8->f0x9c_32;
            local_118 = (uint64_t)v8;
            v9 = ((uint64_t)(sub_1450ab0d0(v11)));
            v10 = 1;
        }
    } else {
        local_118 = 0;
        v9 = 0;
        v10 = 0;
    }
    local_119 = a3;
    if (v6) {
        v12 = 0;
    } else {
        v13 = a1->f0x11cb_8;
        v14 = (void *)a1->f0x328_64;
        v15 = *(uint32_u *)(v5->f0x10_64 + 20);
        v16 = (uint64_t)v15 * 20;
        v17 = (v13 & 2) == 0;
        v18 = a1->f0x338_32;
        v19 = *(uint32_u *)(v17 ? (uint64_t)&a1->f0x14_32 : (uint64_t)v14 + v16 + 8);
        v20 = v18 != v15;
        v21 = v19 != a2;
        if (!v21 && ((v13 >> 1) & v20) == 0) {
            return 0;
        }
        if (!v17) {
            if (((v19 != -1) & v21) != 0 || !v20) {
                sub_140dfa360(a1, 0, v15);
                v22 = (struct s_1412e0b90_36 *)sub_145050850(a1->f0x754_32, ((void *)(a1->f0x758_64)), 0x2efdde96);
                if (v22 != NULL) {
                    sub_14101a360(v22->f0x8c_32, ((void *)(v22->f0x90_64)));
                }
                if ((uint8_t)sub_1450e1330(((void *)(a1->f0x28_64)), 20) != 0) {
                    a1->f0x11c9_8 = (a1->f0x11c9_8 & 0xfe) | ((v9 != 0) & v10);
                }
            } else {
                a1->f0x11c9_8 = a1->f0x11c9_8 & 0xfe;
                if (a1->f0x1058_8 == 4) {
                    v23 = a1->f0x330_16;
                    v24 = v15 < v23 ? v15 : v18;
                    a1->f0x1058_8 = (uint64_t)(*(int32_u *)((v24 < v23 ? (uint64_t)v14 + (uint64_t)v24 * 20 : 0) + 12) < 1) * 5;
                }
            }
            *(uint32_u *)(a1->f0x328_64 + v16 + 8) = a2;
        }
        a1->f0x338_32 = v15;
        v12 = v15;
    }
    v25 = (struct s_1412e0b90_34 *)a1->f0x18_64;
    v26 = (v25 != v5) & (v25 != NULL);
    if (v26 == 1) {
        a1->f0x198_32 = v5->f0x20_32;
        sub_14151d310(((struct class_1465fc210 *)(((char *)((void *)a1)) + 1184)), v5, v25);
        v25 = (struct s_1412e0b90_34 *)a1->f0x18_64;
    }
    a1->f0x14_32 = a2;
    a1->f0x18_64 = (uint64_t)v5;
    v27 = (v12 & 0xffffffffffffff00) | 1;
    if ((a1->f0x11c9_8 & 0x20) != 0) {
        return v27;
    }
    if (v10 == 0) {
        sub_1412e0f50(((struct s_1401eadd0_0 *)(a1)));
        return v27;
    }
    if (!v6) {
        if (v9 != 0) {
            v28 = *(uint32_u *)(v5->f0x10_64 + 8);
            if (v28 != 0) {
                v29 = sub_140d15860(((struct class_146396d00 *)(v9 + 400)), v28);
                sub_140dfb290(a1, (uint32_t)v29, a1->f0x338_32);
            }
        }
        v30 = (struct s_1412e0b90_39 *)sub_1451cada0(*(uint32_u *)(local_118 + 156));
        if (v30 != NULL) {
            sub_141fdc010(((struct s_140007210_32 *)(v30)), a1, local_119);
            v30->f0x1624_16 = v26 | ((uint32_t)v30->f0x1624_16 & 0xfffffffe);
        }
    }
    v31 = (void *)a1->f0x348_64;
    if (v31 == NULL) {
        sub_1412e0f50(((struct s_1401eadd0_0 *)(a1)));
        return v27;
    }
    v32 = (struct s_1412e0b90_40 *)sub_1401ec990(a1);
    if (v32->f0x0_64 == 0) {
        sub_1412e0f50(((struct s_1401eadd0_0 *)(a1)));
        return v27;
    }
    if (v32->f0x8_64 == 0) {
        sub_1412e0f50(((struct s_1401eadd0_0 *)(a1)));
        return v27;
    }
    VCALL(v31, 8)(v31, v32, v4);
    v33 = *(uint32_u *)(a1->f0x18_64 + 32);
    if (v25 == NULL) {
        v34 = 0;
    } else {
        v34 = v25->f0x20_32;
    }
    ((struct class_146241d90 *)((struct class_146241d90 *)local_110))->ctor(local_118, v32, v34, v33);
    v35 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v35->vt->vf1(v35, local_110, 0, v34);
    ((struct class_146209880 *)((struct class_146209880 *)local_110))->dtor();
    sub_1412e0f50(((struct s_1401eadd0_0 *)(a1)));
    return v27;
}
