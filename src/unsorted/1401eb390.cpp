#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401eb390.h"
#include "unsorted/1400b1120.h"
#include "unsorted/14013d990.h"

uint64_t class_146343860::vf11(void *a2, void *a3)
{
    uint64_t rax;
    uint64_t r11;
    uint8_t v1, v4;
    uint64_t v2, v9, v10, v18, v19, v24, v25, v30, v31;
    uint32_t v3, v5, v6, v8, v11, v12, v13, v15, v17, v20, v21, v23, v26, v27, v29, v32, v33;
    void *v7, *v16, *v22, *v28;
    int8_t v14;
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
        if ((v4 & 4) == 0) {
            if (v3 != 1 || this->f0x34_8 == 0) {
                v2 = (uint32_t)((r11 & 0xffffffffffffff00) | v4);
            }
        }
    }
    if (((v3 == 1) & (uint8_t)v2) != 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v5 = *(uint32_u *)(((char *)(a3)) + 4) - 1;
    if (v5 > 8) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    switch ((uint64_t)v5) {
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
            v6 = *(uint32_u *)&g_149fefaf8;
            local_34 = 0x651df323;
            if (v6 == 0) {
                v2 = v6;
                v2 = (v2 & 0xffffffffffffff00) | (((int8_t)this->f0xd1_8 < 0) | ((this->f0xd0_8 & 8) >> 3));
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v7 = *(ptr_u *)&g_149fefb00;
            v8 = v6 - 1;
            v9 = v8 & 0x651df323;
            for (;;) {
                v10 = v9 << 3;
                v11 = *(uint32_u *)(((char *)(v7)) + v10);
                if (v11 == 0) {
                    v2 = v8;
                    break;
                }
                if (v11 != 0x651df323) goto continue_1401eb46a;
                v2 = sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_30)), &local_34);
                v12 = *(uint32_u *)(*(uint64_u *)local_30 + ((uint64_t)*(uint32_u *)&local_30[12] << 3) + 4);
                if ((int32_t)v12 < 0) break;
                v13 = *(uint32_u *)(((char *)(a2)) + ((uint64_t)(v12 >> 5) << 2) + 24);
                if (!((v13 >> (v12 & 0x1f)) & 1)) {
                    v2 = v13;
                    break;
                }
                v2 = ((uint64_t)v13 & 0xffffffffffffff00) | ((this->f0xd1_8 & 0x40) >> 6);
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            continue_1401eb46a:
                v9 = (uint32_t)((v10 + 8) >> 3) & v8;
            }
        }
        v2 = (v2 & 0xffffffffffffff00) | (((int8_t)this->f0xd1_8 < 0) | ((this->f0xd0_8 & 8) >> 3));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    case 7:
        v2 = (v2 & 0xffffffffffffff00) | this->f0x29_8;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    case 8:
        v14 = this->f0xd1_8;
        if (v14 <= -1) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        if ((this->f0xd2_8 & 4) != 0) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        if ((v1 & 2) == 0) {
            v15 = *(uint32_u *)&g_149fefaf8;
            local_34 = 0x5c66421b;
            if (v15 == 0) break;
            v16 = *(ptr_u *)&g_149fefb00;
            v17 = v15 - 1;
            v18 = v17 & 0x5c66421b;
            for (;;) {
                v19 = v18 << 3;
                v20 = *(uint32_u *)(((char *)(v16)) + v19);
                if (v20 == 0) {
                    v2 = 0;
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
                if (v20 == 0x5c66421b) break;
                v18 = (uint32_t)((v19 + 8) >> 3) & v17;
            }
        } else {
            if ((v1 & 4) == 0) break;
            if ((v14 & 0x20) != 0) {
                v21 = *(uint32_u *)&g_149fefaf8;
                local_34 = 0x651df323;
                if (v21 == 0) break;
                v22 = *(ptr_u *)&g_149fefb00;
                v23 = v21 - 1;
                v24 = v23 & 0x651df323;
                for (;;) {
                    v25 = v24 << 3;
                    v26 = *(uint32_u *)(((char *)(v22)) + v25);
                    if (v26 == 0) {
                        v2 = 0;
                        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                    }
                    if (v26 == 0x651df323) break;
                    v24 = (uint32_t)((v25 + 8) >> 3) & v23;
                }
            } else {
                v27 = *(uint32_u *)&g_149fefaf8;
                local_34 = 0x5c66421b;
                if (v27 == 0) break;
                v28 = *(ptr_u *)&g_149fefb00;
                v29 = v27 - 1;
                v30 = v29 & 0x5c66421b;
                for (;;) {
                    v31 = v30 << 3;
                    v32 = *(uint32_u *)(((char *)(v28)) + v31);
                    if (v32 == 0) {
                        v2 = 0;
                        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                    }
                    if (v32 == 0x5c66421b) break;
                    v30 = (uint32_t)((v31 + 8) >> 3) & v29;
                }
            }
        }
        sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_30)), &local_34);
        v33 = *(uint32_u *)(*(uint64_u *)local_30 + ((uint64_t)*(uint32_u *)&local_30[12] << 3) + 4);
        if ((int32_t)v33 >= 0) {
            v2 = ((uint64_t)v33 & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v33 >> 5) << 2) + 24) >> (v33 & 0x1f)) & 1);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        break;
    default:
        __unreachable();
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
