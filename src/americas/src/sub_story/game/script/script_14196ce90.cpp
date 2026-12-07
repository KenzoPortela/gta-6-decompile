#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14196ce90.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_14044e7e0.h"
#include "americas/src/sub_story/game/text/text_140e76630.h"
#include "americas/src/sub_story/game/text/text_141497230.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e92a0.h"
#include "americas/src/sub_story/game/text/text_145f3bb50.h"

void *class_146731200::vf21(void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    int64_t v3;
    uint32_t v4;
    uint32_t local_34;
    uint64_t local_30;

    v1 = this->f0x40_64;
    v2 = a3;
    if (v1 >= v2) {
        sub_14196cf10(((struct s_140e76630_0 *)(((char *)((void *)this)) + 64)), &local_30, v2 - 1);
        v3 = local_30;
        if (v3 >= 0) {
            *(uint32_u *)a2 = (uint32_t)v3 + 1;
            return a2;
        }
    }
    ((struct class_14663e700 *)((struct class_14663e700 *)this))->vf21(&local_34, a3 - ((uint32_t)v1 <= a3 ? (uint32_t)v1 : 0));
    v4 = local_34;
    *(uint32_u *)a2 = v4;
    if (v4 == 0) {
        return a2;
    }
    *(uint32_u *)a2 = v4 + (uint32_t)v1;
    return a2;
}

void sub_14196cf10(struct s_14196cf10_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4;
    struct s_14196cf10_32 *v5, *v6;
    uint64_t local_30;

    v1 = a1->f0x40_64;
    if ((int64_t)a3 < 0) {
        if (v1 != 0) {
            *(uint64_u *)a2 = 0;
            return;
        }
    } else {
        v2 = (uint32_t)a3;
        if (v1 <= a3) {
            if (a1->f0x8_64 > v2) {
                *(uint64_u *)a2 = 0xffffffffffffffff;
                return;
            }
            v3 = a1->f0x10_64;
            if (v3 < v2) {
                *(uint64_u *)a2 = 0xffffffffffffffff;
                return;
            }
            v4 = (uint32_t)a3 + 1;
            local_30 = v4;
            if (v4 > v3) {
                *(uint64_u *)a2 = 0xffffffffffffffff;
                return;
            }
            v5 = (struct s_14196cf10_32 *)a1->f0x58_64;
            for (;;) {
                if ((int64_t)sub_145f3bb50(v5, ((struct s_1445e2850_1 *)(&local_30))) > -1) break;
                v4 = v4 + 1;
                local_30 = v4;
                if (v4 > v3) {
                    *(uint64_u *)a2 = 0xffffffffffffffff;
                    return;
                }
            }
            *(uint64_u *)a2 = v4;
            return;
        }
        if (v1 - 1 != v2) {
            *(uint64_u *)a2 = a3 + 1;
            return;
        }
    }
    v6 = (struct s_14196cf10_32 *)a1->f0x58_64;
    if (v6 != NULL && v6->f0x0_64 != 0) {
        *(uint64_u *)a2 = a1->f0x8_64;
        return;
    }
    *(uint64_u *)a2 = 0xffffffffffffffff;
    return;
}

uint64_t class_14663e700::vf21(void *a2, uint32_t a3)
{
    void *v1, *v2, *v9, *v17, *v19;
    uint64_t v3, v4, v5, v6, v8, v11, v12, v13, v14, v15, v20, v22, v23, v25;
    uint32_t v7, v10, v16, v18, v21, v24;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[40];

    if (a3 == 0) {
        v1 = (void *)this->f0x30_64;
        v2 = ((char *)(v1)) + 64;
        v3 = *(uint64_u *)v2;
        v4 = (int64_t)(*(uint64_u *)(((char *)(v1)) + 16) - (uint64_t)v2) >> 3;
        if (v3 != 0) {
            v5 = 0;
        } else {
            v6 = v4 - 1 + (v4 == 0);
            v5 = 0;
            do {
                if (v6 == v5) {
                    v7 = 0;
                    *(uint32_u *)a2 = v7;
                    return (uint64_t)a2;
                }
                v3 = *(uint64_u *)(((char *)(v1)) + (v5 << 3) + 72);
                v5 = v5 + 1;
            } while (v3 == 0);
        }
        if (v5 >= v4) {
            v7 = 0;
            *(uint32_u *)a2 = v7;
            return (uint64_t)a2;
        }
        v8 = -v3 & v3;
        v9 = *(ptr_u *)(((char *)(v1)) + 32);
        v10 = ((uint32_t)((v8 & 0xcccccccccccccccc) != 0) << 1) + ((uint64_t)(((v8 & 0xf0f0f0f0f0f0f0f0) != 0) | (uint32_t)(((uint32_t)((v8 & 0xffff0000ffff0000) != 0) << 2) + ((uint64_t)(v8 >> 32 != 0) << 3) + ((uint64_t)((v8 & 0xff00ff00ff00ff00) != 0) << 1))) << 2);
        v11 = v4 - 1;
        v12 = ((v8 & 0xaaaaaaaaaaaaaaaa) != 0) | (uint64_t)v10;
        while ((*(uint8_t *)(((char *)(v9)) + (v5 << 10) + (v12 << 4)) & 1) != 0) {
            if (v12 > 62) {
                v13 = v5 + 1;
                if (v13 >= v4) {
                    v5 = v13;
                    v12 = 63;
                    goto continue_b16;
                }
                v3 = *(uint64_u *)(((char *)(v2)) + (v5 << 3) + 8);
                v5 = v13;
            } else {
                v3 = v3 & ~((uint64_t)1 << (v12 & 0x3f));
            }
            if (v3 != 0) {
                local_78 = (uint64_t)a2;
            } else {
                v14 = v5 + 1;
                if (v14 >= v4) {
                    v5 = v14;
                    v3 = 0;
                    goto continue_b16;
                }
                for (;;) {
                    v3 = *(uint64_u *)(((char *)(v1)) + (v5 << 3) + 72);
                    v5 = v5 + 1;
                    local_78 = (uint64_t)a2;
                    if (v3 != 0) break;
                    a2 = (void *)local_78;
                    if (v11 == v5) {
                        v7 = 0;
                        *(uint32_u *)a2 = v7;
                        return (uint64_t)a2;
                    }
                }
            }
            v15 = -v3 & v3;
            v16 = ((uint32_t)((v15 & 0xcccccccccccccccc) != 0) << 1) + ((uint64_t)(((v15 & 0xf0f0f0f0f0f0f0f0) != 0) | (uint32_t)(((uint32_t)((v15 & 0xffff0000ffff0000) != 0) << 2) + ((uint64_t)(v15 >> 32 != 0) << 3) + ((uint64_t)((v15 & 0xff00ff00ff00ff00) != 0) << 1))) << 2);
            v12 = ((v15 & 0xaaaaaaaaaaaaaaaa) != 0) | (uint64_t)v16;
            a2 = (void *)local_78;
        continue_b16:
            if (v5 >= v4) {
                v7 = 0;
                *(uint32_u *)a2 = v7;
                return (uint64_t)a2;
            }
        }
        v7 = ((uint32_t)v5 << 6) + v12 + 1;
        *(uint32_u *)a2 = v7;
        return (uint64_t)a2;
    }
    v17 = (void *)this->f0x30_64;
    v18 = a3 - 1;
    local_70 = (uint64_t)v17;
    v19 = ((char *)(v17)) + 64;
    v20 = *(uint64_u *)(((char *)(v17)) + 16);
    *(ptr_u *)local_68 = v19;
    v21 = v18 & 0x3f;
    v22 = (int64_t)(v20 - (uint64_t)v19) >> 3;
    v23 = v18 >> 6;
    *(uint64_u *)&local_68[8] = v22;
    *(uint64_u *)&local_68[16] = v23;
    *(uint64_u *)&local_68[24] = v21;
    *(uint64_u *)&local_68[32] = shl64(lshr64(*(uint64_u *)(((char *)(v17)) + (v23 << 3) + 64), (uint8_t)v21), (uint8_t)v21);
    if (v23 < v22) {
        sub_1445e9400(((struct s_1445e9400_0 *)(local_68)));
        v23 = *(uint64_u *)&local_68[16];
        v22 = *(uint64_u *)&local_68[8];
    }
    if (v23 >= v22) {
        v24 = 0;
        *(uint32_u *)a2 = v24;
        return (uint64_t)a2;
    }
    for (;;) {
        v25 = *(uint64_u *)&local_68[24];
        if ((*(uint8_t *)((v25 << 4) + ((v23 << 10) + *(uint64_u *)(local_70 + 32))) & 1) == 0) break;
        sub_1445e9400(((struct s_1445e9400_0 *)(local_68)));
        v23 = *(uint64_u *)&local_68[16];
        if (v23 >= *(uint64_u *)&local_68[8]) {
            v24 = 0;
            *(uint32_u *)a2 = v24;
            return (uint64_t)a2;
        }
    }
    v24 = v25 + ((uint32_t)v23 << 6) + 1;
    *(uint32_u *)a2 = v24;
    return (uint64_t)a2;
}
