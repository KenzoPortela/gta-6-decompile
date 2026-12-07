#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401eb390.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"

uint64_t class_146343860::vf11(void *a2, void *a3)
{
    uint64_t rax;
    uint64_t r11;
    uint8_t v1, v4;
    uint64_t v2, v10, v11, v19, v20, v25, v26, v31, v32;
    uint32_t v3, v5, v6, v7, v9, v12, v13, v14, v16, v18, v21, v22, v24, v27, v28, v30, v33, v34;
    void *v8, *v17, *v23, *v29;
    int8_t v15;
    uint32_t local_34;
    uint8_t local_30[16];

    v1 = this->f0xd0_8;
    if ((v1 & 1) != 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = *(uint32_u *)(((char *)(a2)) + 4);
    v2 = (rax & 0xffffffffffffff00) | 1;
    if (this->f0x35_8 == 0) {
        v4 = this->f0xd2_8;
        v5 = (r11 & 0xffffffffffffff00) | v4;
        if ((v4 & 4) == 0) {
            if (v3 != 1 || this->f0x34_8 == 0) {
                v2 = v5;
            }
        }
    }
    if (((v3 == 1) & (uint8_t)v2) != 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v6 = *(uint32_u *)(((char *)(a3)) + 4) - 1;
    if (v6 > 8) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    switch ((uint64_t)v6) {
    case 0:
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    case 1: case 2: case 4: case 5: case 6:
        break;
    case 3:
        if ((v1 & 2) == 0) {
            v2 = (v2 & 0xffffffffffffff00) | (this->f0xd1_8 >> 7);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        if (v3 != 9) {
            v2 = (v2 & 0xffffffffffffff00) | 1;
            if (v3 == 8) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        } else {
            v7 = *(uint32_u *)&g_149fefaf8;
            local_34 = 0x651df323;
            if (v7 == 0) {
                v2 = v7;
                v2 = (v2 & 0xffffffffffffff00) | (((int8_t)this->f0xd1_8 < 0) | ((this->f0xd0_8 & 8) >> 3));
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v8 = *(ptr_u *)&g_149fefb00;
            v9 = v7 - 1;
            v10 = v9 & 0x651df323;
            for (;;) {
                v11 = v10 << 3;
                v12 = *(uint32_u *)(((char *)(v8)) + v11);
                if (v12 == 0) {
                    v2 = v9;
                    break;
                }
                if (v12 != 0x651df323) goto continue_1401eb46a;
                v2 = sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_30)), &local_34);
                v13 = *(uint32_u *)(*(uint64_u *)local_30 + ((uint64_t)*(uint32_u *)&local_30[12] << 3) + 4);
                if ((int32_t)v13 < 0) break;
                v14 = *(uint32_u *)(((char *)(a2)) + ((uint64_t)(v13 >> 5) << 2) + 24);
                if (!((v14 >> (v13 & 0x1f)) & 1)) {
                    v2 = v14;
                    break;
                }
                v2 = ((uint64_t)v14 & 0xffffffffffffff00) | ((this->f0xd1_8 & 0x40) >> 6);
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            continue_1401eb46a:
                v10 = (uint32_t)((v11 + 8) >> 3) & v9;
            }
        }
        v2 = (v2 & 0xffffffffffffff00) | (((int8_t)this->f0xd1_8 < 0) | ((this->f0xd0_8 & 8) >> 3));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    case 7:
        v2 = (v2 & 0xffffffffffffff00) | this->f0x29_8;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    case 8:
        v15 = this->f0xd1_8;
        if (v15 <= -1) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        if ((this->f0xd2_8 & 4) != 0) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        if ((v1 & 2) == 0) {
            v16 = *(uint32_u *)&g_149fefaf8;
            local_34 = 0x5c66421b;
            if (v16 == 0) break;
            v17 = *(ptr_u *)&g_149fefb00;
            v18 = v16 - 1;
            v19 = v18 & 0x5c66421b;
            for (;;) {
                v20 = v19 << 3;
                v21 = *(uint32_u *)(((char *)(v17)) + v20);
                if (v21 == 0) {
                    v2 = 0;
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
                if (v21 == 0x5c66421b) break;
                v19 = (uint32_t)((v20 + 8) >> 3) & v18;
            }
        } else {
            if ((v1 & 4) == 0) break;
            if ((v15 & 0x20) != 0) {
                v22 = *(uint32_u *)&g_149fefaf8;
                local_34 = 0x651df323;
                if (v22 == 0) break;
                v23 = *(ptr_u *)&g_149fefb00;
                v24 = v22 - 1;
                v25 = v24 & 0x651df323;
                for (;;) {
                    v26 = v25 << 3;
                    v27 = *(uint32_u *)(((char *)(v23)) + v26);
                    if (v27 == 0) {
                        v2 = 0;
                        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                    }
                    if (v27 == 0x651df323) break;
                    v25 = (uint32_t)((v26 + 8) >> 3) & v24;
                }
            } else {
                v28 = *(uint32_u *)&g_149fefaf8;
                local_34 = 0x5c66421b;
                if (v28 == 0) break;
                v29 = *(ptr_u *)&g_149fefb00;
                v30 = v28 - 1;
                v31 = v30 & 0x5c66421b;
                for (;;) {
                    v32 = v31 << 3;
                    v33 = *(uint32_u *)(((char *)(v29)) + v32);
                    if (v33 == 0) {
                        v2 = 0;
                        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                    }
                    if (v33 == 0x5c66421b) break;
                    v31 = (uint32_t)((v32 + 8) >> 3) & v30;
                }
            }
        }
        sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_30)), &local_34);
        v34 = *(uint32_u *)(*(uint64_u *)local_30 + ((uint64_t)*(uint32_u *)&local_30[12] << 3) + 4);
        if ((int32_t)v34 >= 0) {
            v2 = ((uint64_t)v34 & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v34 >> 5) << 2) + 24) >> (v34 & 0x1f)) & 1);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        break;
    default:
        __unreachable();
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
