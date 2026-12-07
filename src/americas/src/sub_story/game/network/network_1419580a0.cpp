#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419580a0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/control/control_1409d0fd0.h"
#include "americas/src/sub_story/game/control/control_1409d15c0.h"
#include "americas/src/sub_story/game/control/control_1409d25f0.h"
#include "americas/src/sub_story/game/stats/stats_140d8a380.h"
#include "americas/src/sub_story/game/stats/stats_140d8a3a0.h"
#include "americas/src/sub_story/game/scene/scene_141581530.h"
#include "americas/src/sub_story/game/audio/audio_144525b00.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/camera/camera_1451cca70.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ee3b0.h"
#include "americas/src/sub_story/game/audio/audio_145e54b30.h"

uint64_t class_1466279e0::vf9()
{
    uint64_t v1;
    struct class_146627e80 *v2;
    uint128_t v3;
    void *v4, *v5, *v6;

    sub_1409d15c0(this);
    v1 = ((uint64_t)(sub_1409d0fd0(this)));
    if (this->f0x279_8 == 0) {
        v1 = sub_141958190(((struct class_146627e80 *)(this->f0x218_64)), this);
        this->f0x279_8 = 1;
    }
    if (this->f0x27a_8 != 0) {
        return v1;
    }
    v2 = (struct class_146627e80 *)this->f0x218_64;
    v1 = ((struct class_146627e80 *)(v2))->sub_1409d2080((uint64_t)(&v3));
    if (as_f64((uint64_t)v3) >= this->f0x258_f64 + -0.125) {
        sub_1419581f0(v2, this);
        this->f0x27a_8 = 1;
        v1 = this->f0x200_64;
        if ((*(uint32_u *)(v1 + 1) & 0xc0) == 64) {
            v1 = sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 560)));
            if (v1 != 0) {
                v4 = *(ptr_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)*(uint8_t *)(v1 + 126) * 0x8ad0 + 0x8ac0);
                v5 = ((char *)(v4)) + *(uint16_u *)(v1 + 212) * *(uint32_u *)&g_14ab73a8c;
                v6 = ((char *)(v5)) + 1595;
                *(uint8_t *)v6 = *(uint8_t *)v6 | 0x40;
                *(uint32_u *)(((char *)(v5)) + 1528) = 16;
                v1 = (uint64_t)v4;
            }
        }
    }
    return v1;
}

int32_t sub_141958190(struct class_146627e80 *a1, struct class_1466279e0 *a2)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_141958190_32 *v4;
    int32_t v5;

    v1 = a1->f0x644_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = ((struct s_14007cb10_16 *)(*(ptr_u *)(a1->f0x648_64 + (v2 << 3))));
        v5 = v4->f0x54_32;
        if (v5 >= 4 && v5 != 6) {
            sub_141958520(((struct s_1409d1f80_0 *)(v4)), a2);
            v3 = a1->f0x644_32;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return v3;
}

void sub_1419581f0(struct s_1419581f0_0 *a1, struct class_1466279e0 *a2)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_1419581f0_32 *v4;
    int32_t v5;

    v1 = a1->f0x644_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = ((struct s_14007cb10_16 *)(*(ptr_u *)(a1->f0x648_64 + (v2 << 3))));
        v5 = v4->f0x54_32;
        if (v5 >= 4 && v5 != 6) {
            sub_141958250(((struct s_141958250_0 *)(v4)), a2);
            v3 = a1->f0x644_32;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

void sub_141958250(struct s_141958250_0 *a1, struct class_1466279e0 *a2)
{
    struct s_141958250_32 *v1;
    uint64_t v2, v3, v11, v12;
    struct s_141958250_35 *v4;
    uint32_t v5, v15;
    struct s_141958250_36 *v6;
    double v7, v9, v14, v16;
    int64_t v8, v10;
    struct s_141958250_33 *v13;
    uint64_t local_68;
    uint32_t local_60;
    uint8_t local_5c;

    if (a1->f0x554_32 == 0) {
        return;
    }
    v1 = (struct s_141958250_32 *)a2->f0x220_64;
    if ((void *)v1 == a1) {
        v2 = 0;
        do {
            v3 = v2 << 3;
            v4 = ((struct s_141958250_35 *)(*(ptr_u *)(a1->f0x558_64 + v3)));
            if ((((void *)v4 == a2) | (v4 == NULL)) != 0 || v4->f0x228_64 != a2->f0x228_64) goto continue_b23;
            v5 = v4->f0x54_32;
            if (v5 != 5) {
                if (v5 != 4) goto continue_b23;
                if ((uint8_t)sub_1451cca70(v4->f0x50_16) == 0) {
                    v6 = ((struct s_141958250_36 *)(*(ptr_u *)(a1->f0x558_64 + v3)));
                    if (v6->f0x54_32 != 4) goto continue_b23;
                    if (a2->f0x278_8 == 0) {
                        v7 = 48000.0 * v6->f0x258_f64;
                        v8 = f64_to_i64_trunc(v7);
                        v9 = 48000.0 * a2->f0x258_f64;
                        v10 = f64_to_i64_trunc(v9);
                        if (((f64_to_i64_trunc(v7 - 9.223372036854776e18) & (v8 >> 63)) | v8) != ((f64_to_i64_trunc(v9 - 9.223372036854776e18) & (v10 >> 63)) | v10)) {
                            if (a2->f0x63_8 == 0) goto continue_b23;
                        } else if (!(a2->f0x260_f64 > v6->f0x260_f64)) goto continue_b23;
                    }
                }
            }
            local_60 = 0;
            local_5c = 0;
            local_68 = a2->f0x258_64;
            if ((*(uint32_u *)(a2->f0x200_64 + 1) & 0x30) == 16) {
                if (as_f64((uint64_t)sub_145e54b30(a2)) > 0.0) {
                    local_5c = 1;
                }
            }
            sub_1401272f0(((struct class_146627d10 *)(*(uint64_u *)(a1->f0x558_64 + v3))));
            a1->f0x631_8 = 1;
        continue_b23:
            v2 = v2 + 1;
        } while (v2 < a1->f0x554_32);
    } else {
        v11 = 0;
        do {
            v12 = v11 << 3;
            v13 = ((struct s_1401f7500_143 *)(*(ptr_u *)(a1->f0x558_64 + v12)));
            if ((((void *)v13 == a2) | (v13 == NULL)) != 0 || v13->f0x228_64 != a2->f0x228_64) goto continue_b11;
            if ((uint8_t)sub_1409d25f0(((struct class_146627e80 *)(a1->f0x5b8_64)), v1, ((struct s_1409d1f80_0 *)(a1))) == 0) goto continue_b11;
            local_60 = 0;
            local_5c = 0;
            v14 = a2->f0x258_f64;
            local_68 = as_u64(v14);
            v15 = v1->f0x628_32;
            if (v15 != 0) {
                v16 = v1->f0x5e8_f64;
                if (f64_fma((double)(int64_t)(uint64_t)v15, 0.001, v16) > v14) {
                    local_68 = as_u64(v16);
                    local_60 = v15;
                }
            }
            if ((*(uint32_u *)(a2->f0x200_64 + 1) & 0x30) == 16) {
                if (as_f64((uint64_t)sub_145e54b30(a2)) > 0.0) {
                    local_5c = 1;
                }
            }
            sub_1401272f0(((struct class_146627d10 *)(*(uint64_u *)(a1->f0x558_64 + v12))));
            a1->f0x631_8 = 1;
        continue_b11:
            v11 = v11 + 1;
        } while (v11 < a1->f0x554_32);
    }
    return;
}

void sub_141958520(struct s_141958520_0 *a1, struct class_1466279e0 *a2)
{
    struct s_1409d25f0_2 *v1;
    uint32_t v2, v4, v13, v15, v19, v23;
    uint64_t v3, v5, v9, v11, v17, v18;
    struct s_141958520_32 *v6;
    struct s_141958520_34 *v7;
    void *v8;
    uint8_t v10;
    double v12, v14, v22, v24;
    struct s_141958520_33 *v16;
    struct s_141958520_36 *v20;
    uint16_t v21;
    uint64_t local_68;
    uint32_t local_60;
    uint8_t local_5c;

    if (a2->f0x54_32 == 6) {
        return;
    }
    v1 = (struct s_1409d25f0_2 *)a2->f0x220_64;
    v2 = a1->f0x554_32;
    if (v2 != 0) {
        if ((void *)v1 != a1) {
            v3 = 0;
            v4 = v2;
            do {
                v5 = v3 << 3;
                v6 = ((struct s_1401f7500_143 *)(*(ptr_u *)(a1->f0x558_64 + v5)));
                if ((((void *)v6 == a2) | (v6 == NULL)) != 0 || v6->f0x228_64 != a2->f0x228_64) goto continue_b8;
                if ((uint8_t)sub_1409d25f0(((struct class_146627e80 *)(a1->f0x5b8_64)), a1, v1) != 0) {
                    v7 = ((struct s_141958520_34 *)(*(ptr_u *)(a1->f0x558_64 + v5)));
                    goto L_b19;
                }
                v4 = a1->f0x554_32;
            continue_b8:
                v3 = v3 + 1;
            } while (v3 < v4);
            goto L_b23;
        }
        v8 = (void *)a1->f0x558_64;
        v9 = a2->f0x228_64;
        v10 = a2->f0x278_8;
        v11 = 0;
        for (;;) {
            v7 = ((struct s_141958520_34 *)(*(ptr_u *)(((char *)(v8)) + (v11 << 3))));
            if ((((void *)v7 == a2) | (v7 == NULL)) != 0 || v7->f0x228_64 != v9 || v7->f0x54_32 != 4) goto continue_14195860b;
            if (v7->f0x278_8 == 1 && (v10 & 1) == 0) break;
        continue_14195860b:
            v11 = v11 + 1;
            if (v2 == v11) goto L_b23;
        }
    L_b19:
        local_60 = 0;
        local_5c = 0;
        v12 = v7->f0x258_f64;
        local_68 = as_u64(v12);
        v13 = a1->f0x628_32;
        if (v13 != 0) {
            v14 = a1->f0x5e8_f64;
            if (f64_fma((double)(int64_t)(uint64_t)v13, 0.001, v14) > v12) {
                local_68 = as_u64(v14);
                local_60 = v13;
            }
        }
        sub_1401272f0(((struct class_146627d10 *)(a2)));
    }
L_b23:
    if ((void *)v1 == a1) {
        return;
    }
    if ((uint8_t)sub_1409d25f0(((struct class_146627e80 *)(a1->f0x5b8_64)), a1, v1) == 0) {
        return;
    }
    if ((*(uint32_u *)(a1->f0x5c0_64 + 1) & 0xc00) != 1024) {
        v15 = a1->f0x544_32;
        if (a1->f0x632_8 != 1 || v15 != 0) {
            v16 = (struct s_141958520_33 *)a1->f0x5b8_64;
            v17 = sub_1458ee3b0(v16->f0x664_32, ((void *)(v16->f0x668_64)), ((void *)(a2->f0x228_64)));
            if (v15 == 0) {
                return;
            }
            v18 = 0;
            v19 = v15;
            do {
                v20 = ((struct s_141958520_36 *)(*(ptr_u *)(a1->f0x548_64 + (v18 << 3))));
                v21 = v20->f0x4fa_16;
                if ((uint8_t)sub_140d8a380(((void *)(v20->f0x4f0_64)), v21, (uint32_t)v17) == 0) {
                    if ((uint8_t)sub_140d8a3a0(((void *)(a1->f0x608_64)), a1->f0x612_16, (uint32_t)v17) == 0) {
                        if (a1->f0x632_8 != 1) goto continue_b38;
                        if ((uint8_t)sub_144526340(v21, ((void *)(v20->f0x500_64)), (uint32_t)v17) != 0) goto continue_b38;
                    }
                }
                v22 = v20->f0x4b8_f64;
                local_60 = 0;
                local_5c = 0;
                local_68 = as_u64(v22);
                v23 = a1->f0x628_32;
                if (v23 != 0) {
                    v24 = a1->f0x5e8_f64;
                    if (f64_fma((double)(int64_t)(uint64_t)v23, 0.001, v24) > v22) {
                        local_68 = as_u64(v24);
                        local_60 = v23;
                    }
                }
                sub_1401272f0(((struct class_146627d10 *)(a2)));
                v19 = a1->f0x544_32;
            continue_b38:
                v18 = v18 + 1;
            } while (v18 < v19);
            return;
        }
    }
    local_5c = 0;
    local_68 = a1->f0x5e8_64;
    local_60 = a1->f0x628_32;
    sub_1401272f0(((struct class_146627d10 *)(a2)));
    return;
}
