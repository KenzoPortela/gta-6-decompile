#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14180d440.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_1401f1590.h"
#include "americas/src/sub_story/game/scene/scene_1406f68f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e04ea0.h"
#include "americas/src/sub_story/game/network/network_1412be990.h"
#include "americas/src/sub_story/game/peds/peds_14143ef20.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b83c0.h"
#include "americas/src/sub_story/game/script/script_1416a6350.h"
#include "americas/src/sub_story/game/script/script_1416aa380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_1457c71a0.h"

int32_t sub_14180d440(uint32_t a1)
{
    uint64_t v1, v3, v4, v5, v6, v7, v12;
    uint32_t v2, v9, v13, v17;
    void *v8, *v10, *v11, *v16;
    uint8_t v14;
    struct s_14180d550_0 *v15;
    uint32_t local_4c;
    uint8_t local_48[17];

    v1 = a1;
    local_4c = a1;
    sub_1412bf900(((struct s_1402ab5e0_0 *)(local_48)), &local_4c);
    v2 = *(uint32_u *)&local_48[12];
    v3 = v2 & 0xf;
    v4 = v2 >> 4;
    if (*(uint8_t *)&local_48[16] == 1) {
        v5 = v4 * 336 + *(uint64_u *)local_48 + v3 * 20;
        *(uint32_u *)(v5 + 16) = a1;
        *(uint64_u *)(v5 + 20) = 8;
        v6 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        v7 = v4 * 336 + *(uint64_u *)local_48 + v3 * 20;
        v8 = (void *)(v7 + 24);
        v9 = *(uint32_u *)v8;
        if (v9 == 0) {
            v6 = (v1 & 0xffffffffffffff00) | 1;
            return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
        }
        v10 = (void *)(v7 + 28);
        v11 = v10;
        v12 = 0;
        v13 = v9;
        do {
            v14 = *(uint8_t *)v11;
            v15 = ((struct s_14180d550_0 *)(*(ptr_u *)(g_149e42688 + ((uint64_t)v14 << 3))));
            if (v15 == NULL) {
                v11 = ((char *)(v11)) + 1;
            } else if ((uint8_t)sub_14180d550(v15) == 0) {
                v13 = *(uint32_u *)v8;
                v11 = ((char *)(v11)) + 1;
                v12 = (v12 & 0xffffffffffffff00) | 1;
            } else {
                sub_14180d620(v14);
                v16 = ((char *)(v11)) + 1;
                memmove(v11, v16, ((uint64_t)(((char *)(v10)) + *(uint32_u *)v8 - (uint64_t)v16)));
                v17 = *(uint32_u *)v8 - 1;
                *(uint32_u *)v8 = v17;
                v13 = v17;
            }
        } while ((uint64_t)v11 != v13 + (uint64_t)v10);
        v6 = (v12 & 0xffffffffffffff00) | ((uint8_t)v12 ^ 1);
    }
    return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
}

int8_t sub_14180d550(struct s_14180d550_0 *a1)
{
    uint64_t v1, v4, v5, v6;
    uint8_t v2;
    uint32_t v3;

    if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 8))(a1)   == 0x88cb5c82) {
        v1 = sub_14180d610(a1->f0x1f0_32);
    } else {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 8))(a1)   != 0x22e19116) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 8))(a1)   != 0xf1a6e840) {
                v1 = 0;
                goto L_b5;
            }
        }
        v1 = sub_14180dac0(VCALL(a1, 40)(a1));
    }
L_b5:
    if ((uint8_t)v1 != 0) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)&g_149e4318c;
        v4 = (uint64_t)v3 << 3;
        v5 = v4 + (uint64_t)&g_149e43190;
        if (v3 == 0) {
            v6 = (uint64_t)&g_149e43190;
        } else {
            v6 = (uint64_t)&g_149e43190;
            do {
                if (*(uint64_u *)v6 == (uint64_t)a1) {
                    return v6 != v5;
                }
                v6 = v6 + 8;
                v4 = v4 - 8;
            } while (v4 != 0);
            v6 = v5;
        }
        v2 = v6 != v5;
    }
    return v2;
}

uint64_t class_1463532b0__vf8(void)
{
    return 0xf1a6e840;
}

int32_t sub_14180d610(uint32_t a1)
{
    if (a1 != -1) {
        return sub_1457c71a0(a1);
    }
    return 0;
}

void sub_14180d620(uint8_t a1)
{
    uint64_t v1, v4, v5, v6, v7, v8, v9, v10, v12, v22, v29, v36;
    void *v2, *v11, *v13, *v14, *v15, *v16, *v21, *v23, *v24, *v25, *v26, *v28, *v30, *v31, *v32, *v33,
        *v35, *v37, *v38, *v39, *v40;
    uint32_t v3, v19;
    uint8_t v17, v27, v34, v41;
    int32_t v18, v20;

    v1 = ((uint64_t)a1 << 3) + (uint64_t)g_149e42688;
    v2 = *(ptr_u *)v1;
    VCALL(v2, 10)(v2);
    v3 = *(uint32_u *)&g_149e4318c;
    if (v3 == 0) {
        v4 = (uint64_t)g_149e43190;
    } else {
        v5 = *(uint64_u *)v1;
        v6 = (uint64_t)v3 << 3;
        v7 = v6 - 8;
        v8 = 0;
        for (;;) {
            v4 = v8 + (uint64_t)g_149e43190;
            if (*(uint64_u *)v4 == v5) break;
            v8 = v8 + 8;
            if (v6 == v8) goto L_b13;
        }
        for (; v7 != v8; v8 = v8 + 8) {
            v9 = *(uint64_u *)(g_149e43198 + v8);
            if (v9 != *(uint64_u *)v1) {
                *(uint64_u *)v4 = v9;
                v4 = v4 + 8;
            }
        }
    }
    v10 = ((uint64_t)v3 << 3) + (uint64_t)g_149e43190;
    if (v4 == v10) {
        v6 = v4;
    } else {
        *(uint32_u *)&g_149e4318c = v3 - (uint32_t)((v10 - v4) >> 3);
        v6 = v4;
    }
L_b13:
    v11 = *(ptr_u *)v1;
    if (v11 != NULL) {
        VCALL(v11, 0)(v11, 1, v6);
    }
    *(uint64_u *)v1 = 0;
    v12 = *(uint32_u *)&g_149e42b20;
    v13 = ((char *)((void *)&g_149e42b24)) + v12;
    v14 = (void *)memchr(&g_149e42b24, a1, v12);
    v15 = v14 == NULL ? v13 : v14;
    if (v15 != v13) {
        v16 = ((char *)(v15)) + 1;
        for (; v16 != v13; v16 = ((void *)((uint64_t)v16 + 1))) {
            v17 = *(uint8_t *)v16;
            if (v17 != a1) {
                *(uint8_t *)v15 = v17;
                v15 = ((char *)(v15)) + 1;
            }
        }
    }
    if (v15 != v13) {
        memmove(v15, v13, *(uint32_u *)&g_149e42b20 - v12);
        *(uint32_u *)&g_149e42b20 = *(uint32_u *)&g_149e42b20 + ((uint32_t)(uint64_t)v15 - (uint32_t)(uint64_t)v13);
    }
    v18 = *(uint32_u *)&g_149e42b18;
    if (v18 <= 127) {
        v19 = *(uint32_u *)&g_149e42b10;
        v20 = v19 != 127 ? v19 + 1 : 0;
        *(uint8_t *)(g_149e42a90 + v20) = a1;
        *(uint32_u *)&g_149e42b10 = v20;
        *(uint32_u *)&g_149e42b18 = v18 + 1;
    }
    v21 = *(ptr_u *)&g_149e43128;
    v22 = *(uint32_u *)&g_149e43124;
    v23 = ((char *)(v21)) + v22;
    v24 = (void *)memchr(v21, a1, v22);
    v25 = v24 == NULL ? v23 : v24;
    v26 = ((char *)(v25)) + 1;
    if (((v26 == v23) | (v25 == v23)) == 0) {
        do {
            v27 = *(uint8_t *)v26;
            if (v27 != a1) {
                *(uint8_t *)v25 = v27;
                v25 = ((char *)(v25)) + 1;
            }
            v26 = ((char *)(v26)) + 1;
        } while (v26 != v23);
    }
    if (v25 != v23) {
        memmove(v25, v23, *(uint32_u *)&g_149e43124 + *(uint64_u *)&g_149e43128 - (uint64_t)v23);
        *(uint32_u *)&g_149e43124 = *(uint32_u *)&g_149e43124 + ((uint32_t)(uint64_t)v25 - (uint32_t)(uint64_t)v23);
    }
    v28 = *(ptr_u *)&g_149e43108;
    v29 = *(uint32_u *)&g_149e43104;
    v30 = ((char *)(v28)) + v29;
    v31 = (void *)memchr(v28, a1, v29);
    v32 = v31 == NULL ? v30 : v31;
    v33 = ((char *)(v32)) + 1;
    if (((v33 == v30) | (v32 == v30)) == 0) {
        for (;;) {
            v34 = *(uint8_t *)v33;
            if (v34 != a1) {
                *(uint8_t *)v32 = v34;
                v32 = ((char *)(v32)) + 1;
            }
            v33 = ((char *)(v33)) + 1;
            if (v33 == v30) break;
        }
    }
    if (v32 != v30) {
        memmove(v32, v30, *(uint32_u *)&g_149e43104 + *(uint64_u *)&g_149e43108 - (uint64_t)v30);
        *(uint32_u *)&g_149e43104 = *(uint32_u *)&g_149e43104 + ((uint32_t)(uint64_t)v32 - (uint32_t)(uint64_t)v30);
    }
    v35 = *(ptr_u *)&g_149e43118;
    v36 = *(uint32_u *)&g_149e43114;
    v37 = ((char *)(v35)) + v36;
    v38 = (void *)memchr(v35, a1, v36);
    v39 = v38 == NULL ? v37 : v38;
    if (v39 != v37) {
        v40 = ((char *)(v39)) + 1;
        for (; v40 != v37; v40 = ((void *)((uint64_t)v40 + 1))) {
            v41 = *(uint8_t *)v40;
            if (v41 != a1) {
                *(uint8_t *)v39 = v41;
                v39 = ((char *)(v39)) + 1;
            }
        }
    }
    if (v39 != v37) {
        memmove(v39, v37, *(uint32_u *)&g_149e43114 + *(uint64_u *)&g_149e43118 - (uint64_t)v37);
        *(uint32_u *)&g_149e43114 = *(uint32_u *)&g_149e43114 + ((uint32_t)(uint64_t)v39 - (uint32_t)(uint64_t)v37);
    }
    return;
}

struct class_1463536a0 *class_1463536a0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

struct class_146353400 *class_146353400::deleting_dtor(uint32_t a2)
{
    struct class_146353400 *self = this;
    uint64_t v1, v2, v3;

    self->vt = ((struct class_146353400_vtbl *)((void *)&g_146353400));
    self->f0x428_16 = 32;
    self->f0x224_16 = 32;
    self->f0x1a0_16 = 32;
    v1 = self->f0x188_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    self->f0x17c_32 = 0;
    *(uint128_u *)&self->f0x188_64 = 0;
    v2 = self->f0x180_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    self->f0x178_32 = 0;
    self->f0x180_64 = 0;
    self->f0x15c_32 = 0;
    v3 = self->f0x160_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    self->f0x158_32 = 0;
    self->f0x160_64 = 0;
    ((struct class_146353160 *)((struct class_146353160 *)self))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(self, 80);
    }
    return self;
}

uint64_t class_1463537f0::vf10()
{
    uint64_t v1;

    this->sub_14180dab0();
    sub_140004b40(((struct s_140004b40_0 *)(&g_147c2f340)));
    this->f0x11c_32 = 0;
    v1 = this->f0x120_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x120_64 = 0;
    this->f0x118_32 = 0;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c2f340)))));
}

void class_1463537f0::sub_14180dab0()
{
    this->f0x128_64 = 0;
    return;
}

int32_t sub_14180dac0(uint64_t a1)
{
    struct s_14180dac0_32 *v1;
    uint32_t v2, v3, v5, v8, v10, v11, v14, v15, v16, v17, v18;
    void *v4, *v12;
    uint64_t v6, v7;
    uint128_t v9, v13;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1478b11d8)));
    v1 = ((struct s_14180dac0_32 *)(*(ptr_u *)&g_14a4b9c50));
    if (v1 == NULL) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b11d8)));
        return v2;
    }
    v3 = v1->f0x320_32;
    if (v3 == 0) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b11d8)));
        return v2;
    }
    v4 = (void *)v1->f0x328_64;
    v5 = v3 - 1;
    v6 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
    v8 = (v7 >> 33) ^ v7;
    v9 = (uint8_t)v8 & 0x7f;
    v10 = v8 >> 7;
    for (;;) {
        v11 = v10 & v5;
        v12 = ((char *)(v4)) + (uint64_t)v11 * 400;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            for (;;) {
                v16 = ctz32(v15);
                if (*(uint64_u *)(((char *)(v12)) + (uint64_t)v16 * 24 + 16) == a1) {
                    v17 = (v11 << 4) | v16;
                    if (v17 != -1) {
                        v2 = (a1 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(((char *)(v4)) + (uint64_t)(v17 >> 4) * 400 + (uint64_t)(v16 & 0xf) * 24 + 28) != 0);
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b11d8)));
                        return v2;
                    }
                    v2 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b11d8)));
                    return v2;
                }
                v18 = (v15 - 1) & v15;
                if (v18 == 0) break;
                v15 = v18;
            }
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    v2 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b11d8)));
    return v2;
}
