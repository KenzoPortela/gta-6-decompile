#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141169ae0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/140008bd0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004c9c0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140132370.h"
#include "unsorted/140133280.h"
#include "unsorted/140133500.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140674c70.h"
#include "unsorted/14086fec0.h"
#include "unsorted/140882080.h"
#include "unsorted/140886720.h"
#include "unsorted/140e063e0.h"
#include "unsorted/14116a9e0.h"
#include "unsorted/14116b4a0.h"
#include "unsorted/1413b3f10.h"
#include "unsorted/141743130.h"
#include "unsorted/141939860.h"
#include "unsorted/14193f3d0.h"
#include "unsorted/141a5ce40.h"
#include "unsorted/141c712e0.h"
#include "unsorted/142dca5a0.h"
#include "unsorted/142dca640.h"
#include "unsorted/142dca6d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144de7c70.h"
#include "unsorted/144f013e0.h"
#include "unsorted/144f01450.h"
#include "unsorted/144f200a0.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f3aa30.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/14573efb0.h"
#include "unsorted/14573efe0.h"
#include "unsorted/14573f060.h"
#include "unsorted/145cb85f0.h"

void class_1463b81e0::vf5()
{
    sub_141169af0(this, 0, 0); return;
}

void sub_141169af0(struct s_141169af0_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_141169cc0_0 *v1;
    struct s_141169bc0_0 *v2;

    if (a2 == 0) {
        sub_141169dc0(a1, 0);
        v1 = (struct s_141169cc0_0 *)sub_141169b70(*(uint32_u *)(a1->f0x20_64 + 156));
        if (v1 != NULL) {
            sub_141169cc0(v1, 0, 0);
        }
    }
    if (a3 == 0) {
        sub_14116a410(a1, 0);
        v2 = (struct s_141169bc0_0 *)sub_141169b70(*(uint32_u *)(a1->f0x20_64 + 156));
        if (v2 != NULL) {
            sub_141169bc0(v2, 0, 0); return;
        }
    }
    return;
}

void *sub_141169b70(uint32_t a1)
{
    uint16_t v1;
    struct s_141169b70_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 76) << 1));
        if (v1 != 0xffff) {
            v2 = ((struct s_141169b70_32 *)(*(ptr_u *)&g_14abbeee8));
            return (void *)(v1 * v2->f0x4c8_64 + v2->f0x4c0_64);
        }
    }
    return NULL;
}

void sub_141169bc0(struct s_141169bc0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v6, v8, v9;
    void *v2, *v4;
    uint64_t v3, v5, v10, v11;
    struct s_141169bc0_32 *v7;
    uint8_t local_48[16];

    *(uint128_t *)local_48 = 0;
    v1 = a1->f0x5c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x60_64;
    v3 = (uint64_t)v1 << 2;
    sub_14116b4a0(((struct s_140058f30_0 *)(local_48)), v1);
    v4 = *(ptr_u *)&local_48[8];
    memcpy(v4, v2, v3);
    v5 = 0;
    do {
        v6 = *(uint32_u *)(((char *)(v4)) + v5);
        if (v6 == 0x1ffff) goto continue_b9;
        v7 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) goto continue_b9;
        if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b9;
        v10 = v7->f0x0_64;
        v11 = v8 * v7->f0x8_32 + v10;
        if (v10 == 0) goto continue_b9;
        if (((a2 == NULL) | (v11 == (uint64_t)a2)) != 0) {
            sub_1419398a0(((struct s_140007210_32 *)(a1)), v11, a3);
        }
    continue_b9:
        v5 = v5 + 4;
    } while (v3 != v5);
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4))); return;
    }
    return;
}

void sub_141169cc0(struct s_141169cc0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v6, v8, v9;
    void *v2, *v4;
    uint64_t v3, v5, v10, v11;
    struct s_141169cc0_32 *v7;
    uint8_t local_48[16];

    *(uint128_t *)local_48 = 0;
    v1 = a1->f0x6c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x70_64;
    v3 = (uint64_t)v1 << 2;
    sub_14116b4a0(((struct s_140058f30_0 *)(local_48)), v1);
    v4 = *(ptr_u *)&local_48[8];
    memcpy(v4, v2, v3);
    v5 = 0;
    do {
        v6 = *(uint32_u *)(((char *)(v4)) + v5);
        if (v6 == 0x1ffff) goto continue_b9;
        v7 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) goto continue_b9;
        if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b9;
        v10 = v7->f0x0_64;
        v11 = v8 * v7->f0x8_32 + v10;
        if (v10 == 0) goto continue_b9;
        if (((a2 == NULL) | (v11 == (uint64_t)a2)) != 0) {
            sub_141939a20(((struct s_140007210_32 *)(a1)), v11, a3);
        }
    continue_b9:
        v5 = v5 + 4;
    } while (v3 != v5);
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4))); return;
    }
    return;
}

void sub_141169dc0(struct s_141169dc0_0 *a1, void *a2)
{
    void *v1, *v3, *v5, *v10, *v15, *v21, *v27;
    uint32_t v2, v11, v13, v14, v16, v19, v20, v22, v25, v26;
    uint64_t v4, v9, v17, v23;
    struct s_141940800_1 *v6;
    struct s_141940800_1 *v7;
    struct s_141940800_1 *v8;
    struct s_141169dc0_34 *v12;
    struct s_141169dc0_32 *v18;
    struct s_141169dc0_33 *v24;

    v1 = (void *)a1->f0x38_64;
    v2 = a1->f0x34_32;
    v3 = ((char *)((void *)a1)) + 48;
    if (a2 != NULL) {
        if (v2 == 0) {
            sub_14573f060(((struct s_140882080_0 *)(v3)), a2); return;
        }
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            v6 = (struct s_141940800_1 *)sub_144f3a220(*(uint32_u *)(((char *)(v5)) + 256));
            if (v6 != a2) goto continue_b27;
            sub_141940800(a1, v6);
            v7 = (struct s_141940800_1 *)sub_144de7c70(*(uint32_u *)(((char *)(v5)) + 280));
            if (v7 != NULL) {
                sub_141940800(a1, v7);
            }
            v8 = (struct s_141940800_1 *)sub_144de7c70(*(uint32_u *)(((char *)(v5)) + 304));
            if (v8 != NULL) {
                sub_141940800(a1, v8);
            }
        continue_b27:
            v4 = v4 + 384;
        } while (((uint64_t)v2 << 7) + ((uint64_t)v2 << 8) != v4);
        sub_14573f060(((struct s_140882080_0 *)(v3)), a2); return;
    }
    if (v2 == 0) {
        sub_14116a040(((struct s_140882080_0 *)(v3))); return;
    }
    v9 = 0;
    for (;;) {
        v10 = ((char *)(v1)) + v9;
        v11 = *(uint32_u *)(((char *)(v10)) + 256);
        if (v11 != 0x1ffff) {
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v13 = v11 & 0x1ffff;
            v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
            if ((~v14 & v12->f0x30_32) == 0) {
                if ((v14 & 0x7fe0000) == (v11 & 0xfffe0000)) {
                    v15 = (void *)v12->f0x0_64;
                    if (v15 != NULL) {
                        sub_141940800(a1, ((struct s_14003d350_38 *)(((char *)(v15)) + v13 * v12->f0x8_32)));
                    }
                }
            }
        }
        v16 = *(uint32_u *)(((char *)(v10)) + 280);
        v17 = (uint64_t)v16 & 0x1ffff;
        if (v17 != 0x1ffff) {
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
            if (v18 != NULL) {
                v19 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
                if (((v19 >> 17) & 0x3ff) == v16 >> 22) {
                    v20 = v18->f0x30_32;
                    if ((v19 & v20) == v20) {
                        v21 = (void *)v18->f0x0_64;
                        if (v21 != NULL) {
                            sub_141940800(a1, ((struct s_14003d350_38 *)(((char *)(v21)) + (uint32_t)v17 * v18->f0x8_32)));
                        }
                    }
                }
            }
        }
        v22 = *(uint32_u *)(((char *)(v10)) + 304);
        v23 = (uint64_t)v22 & 0x1ffff;
        if (v23 != 0x1ffff) {
            v24 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3))));
            if (v24 != NULL) {
                v25 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
                if (((v25 >> 17) & 0x3ff) == v22 >> 22) {
                    v26 = v24->f0x30_32;
                    if ((v25 & v26) == v26) {
                        v27 = (void *)v24->f0x0_64;
                        if (v27 != NULL) {
                            sub_141940800(a1, ((struct s_14003d350_38 *)(((char *)(v27)) + (uint32_t)v23 * v24->f0x8_32)));
                        }
                    }
                }
            }
        }
        v9 = v9 + 384;
        if (((uint64_t)v2 << 7) + ((uint64_t)v2 << 8) == v9) break;
    }
    sub_14116a040(((struct s_140882080_0 *)(v3))); return;
}

void sub_14116a040(struct s_14116a040_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = ((uint64_t)v1 << 7) + ((uint64_t)v1 << 8);
        for (;;) {
            VCALL(v2, 0)(v2, 0);
            if (v3 == 384) break;
            v2 = ((char *)(v2)) + 384;
            v3 = v3 - 384;
        }
    }
    a1->f0x4_32 = 0;
    a1->f0x10_8 = 255;
    return;
}

void sub_14116a090(struct s_14116a090_0 *a1, uint8_t a2)
{
    uint32_t v1, v3, v5, v9, v10, v11, v12, v13, v19, v21, v22;
    void *v2, *v6, *v23;
    struct s_14116a090_32 *v4;
    uint64_t v7, v16, v24, v27, v28;
    struct s_14116a090_33 *v8;
    struct s_14116a090_34 *v14, *v17;
    struct s_14116a090_38 *v15;
    struct s_14116a090_35 *v18;
    struct s_14116a090_36 *v20;
    struct s_144f01450_0 *v25;
    struct s_14116a090_37 *v26;
    struct s_14116a090_39 *v29;
    uint8_t local_58[8];
    uint8_t local_50[32];

    v1 = a1->f0x18_32;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)((v1 & 0x20) >> 5) != a2) {
        a1->f0x18_32 = (v1 & 0xffffffdf) | ((uint32_t)a2 << 5);
        if ((a1->f0x30_64 | a1->f0x20_64) != 0) {
            ((fn_t)a1->f0x38_64)(((char *)((void *)a1)) + 32, 5);
        }
        if (v2 == NULL) {
            v3 = 0x1ffff;
        } else {
            v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v5 = (uint32_t)(((uint64_t)v2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
            v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
        }
        *(uint32_u *)local_58 = v3;
        *(ptr_u *)local_50 = local_58;
        *(ptr_u *)&local_50[8] = (void *)sub_142dca5a0;
        *(ptr_u *)&local_50[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_50[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
    }
    v6 = ((char *)(v2)) + 156;
    v7 = sub_144dd7510(*(uint32_u *)v6);
    if (v7 != 0) {
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v9 = (uint32_t)((v7 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000;
        *(uint8_t *)local_58 = a2;
        *(uint32_u *)&local_58[4] = v10 | v9;
        *(ptr_u *)local_50 = local_58;
        *(ptr_u *)&local_50[8] = (void *)sub_142dca640;
        *(ptr_u *)&local_50[16] = (void *)sub_142dca6d0;
        *(ptr_u *)&local_50[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
    }
    if (a2 == 0) {
        v11 = a1->f0x18_32;
        if ((v11 >> 8) & 1) {
            v12 = v11 & 0xfffffeff;
            a1->f0x18_32 = v12;
            if ((a1->f0x30_64 | a1->f0x20_64) == 0) {
                v13 = v12;
            } else {
                ((fn_t)a1->f0x38_64)(((char *)((void *)a1)) + 32, 8);
                v13 = a1->f0x18_32;
            }
        } else {
            v13 = v11;
        }
        if ((int8_t)v13 <= -1) {
            a1->f0x18_32 = v13 & 0xffffff7f;
            if ((a1->f0x30_64 | a1->f0x20_64) != 0) {
                ((fn_t)a1->f0x38_64)(((char *)((void *)a1)) + 32, 7);
            }
        }
        sub_141169bc0(a1, 0, 0);
        v14 = (struct s_14116a090_34 *)a1->f0x40_64;
        if (v14 != NULL) {
            v15 = (struct s_14116a090_38 *)sub_141c712e0(v14->f0x7d0_32, ((void *)(v14->f0x7d8_64)));
            if (v15 != NULL) {
                v15->f0xe2_8 = v15->f0xe2_8 & 0xf3;
            }
        }
    } else {
        sub_14116a9e0(a1, 0);
        if (((uint8_t)v1 & 0x20) == 0) {
            v16 = sub_144f3aef0(*(uint32_u *)v6);
            if (v16 != 0) {
                sub_141a5ce40(((struct s_141a5ce40_0 *)(v16 + 1232)), 41);
            }
        }
        v17 = (struct s_14116a090_34 *)a1->f0x40_64;
        if (v17 == NULL) {
            return;
        }
        v18 = (struct s_14116a090_35 *)sub_141c712e0(v17->f0x7d0_32, ((void *)(v17->f0x7d8_64)));
        if (v18 == NULL) {
            return;
        }
        v18->f0xe2_8 = v18->f0xe2_8 | 8;
        sub_140e06460(a1);
        v19 = v18->f0x100_32;
        if (v19 == 0x1ffff) {
            return;
        }
        v20 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v21 = v19 & 0x1ffff;
        v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
        if ((~v22 & v20->f0x30_32) != 0 || (v22 & 0x7fe0000) != (v19 & 0xfffe0000)) {
            return;
        }
        v23 = (void *)v20->f0x0_64;
        if (v23 == NULL) {
            return;
        }
        v24 = (uint64_t)v23 + v21 * v20->f0x8_32 + 156;
        if ((uint8_t)sub_144da28f0(*(uint32_u *)v24) == 0) {
            return;
        }
        sub_145cb85f0(v18);
        v25 = (struct s_144f01450_0 *)sub_144f013e0(*(uint32_u *)v24);
        if (v25 == NULL) {
            return;
        }
        sub_140133280(local_50, 1, 1);
        v26 = (struct s_14116a090_37 *)sub_144f01450(v25);
        if (v26 == NULL) {
            sub_140133500(*(uint8_t *)local_50, *(uint8_t *)&local_50[1]);
        } else {
            v27 = ((uint64_t)(sub_144f200a0(v26->f0x68_32)));
            v28 = sub_144f3ad40(v26);
            sub_140133500(*(uint8_t *)local_50, *(uint8_t *)&local_50[1]);
            if (((v27 != (uint64_t)v2) & (uint8_t)v28) != 0) {
                return;
            }
        }
        v29 = (struct s_14116a090_39 *)sub_140871a00();
        if (v29 != NULL) {
            ((struct class_14621d5c0 *)((struct class_14621d5c0 *)v29))->ctor(((struct s_1400016d0_33 *)(v2)), 64, 0, 0, 0xffffffff);
            v29->f0xc4_32 = 0x9665c140;
            sub_140871790(*(uint32_u *)v24, v29);
        }
    }
    return;
}

void sub_14116a410(struct s_14116a410_0 *a1, uint64_t a2)
{
    struct s_14116a410_35 *v1;
    uint32_t v2, v9, v11, v12, v13, v18, v22, v24, v25, v27, v30, v31, v33, v36, v37, v39;
    void *v3, *v5, *v10, *v17, *v19, *v21, *v26, *v32, *v38;
    uint64_t v4, v14, v15, v16, v20, v28, v34;
    struct s_141940800_1 *v6;
    struct s_141940800_1 *v7;
    struct s_141940800_1 *v8;
    struct s_14116a410_34 *v23;
    struct s_14116a410_32 *v29;
    struct s_14116a410_33 *v35;

    if (a2 != 0) {
        v1 = (struct s_14116a410_35 *)sub_14573efe0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 2000)), ((void *)(a2)));
        if (v1 == NULL) {
            sub_14573efb0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 2000)), a2); return;
        }
        v2 = v1->f0x4_32;
        if (v2 == 0) {
            sub_14573efb0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 2000)), a2); return;
        }
        v3 = (void *)v1->f0x8_64;
        v4 = 0;
        for (;;) {
            v5 = ((char *)(v3)) + v4;
            v6 = (struct s_141940800_1 *)sub_144f3a220(*(uint32_u *)(((char *)(v5)) + 256));
            if (v6 != NULL) {
                sub_141940800(a1, v6);
            }
            v7 = (struct s_141940800_1 *)sub_144de7c70(*(uint32_u *)(((char *)(v5)) + 280));
            if (v7 != NULL) {
                sub_141940800(a1, v7);
            }
            v8 = (struct s_141940800_1 *)sub_144de7c70(*(uint32_u *)(((char *)(v5)) + 304));
            if (v8 != NULL) {
                sub_141940800(a1, v8);
            }
            v4 = v4 + 384;
            if (((uint64_t)v2 << 7) + ((uint64_t)v2 << 8) == v4) break;
        }
        sub_14573efb0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 2000)), a2); return;
    }
    v9 = a1->f0x7d0_32;
    v10 = (void *)a1->f0x7d8_64;
    v11 = v9 << 4;
    if (v11 != 0) {
        v12 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v10)) + (uint64_t)(v12 >> 4) * 7184 + (v12 & 0xf)))) break;
            v13 = v12 + 1;
            if (v11 == v13) {
                v12 = v11;
                break;
            }
            v12 = v13;
        }
    } else {
        v12 = 0;
    }
    v14 = (uint64_t)(v9 & 0xfffffff) * 7184;
    v15 = (uint64_t)(v12 >> 4) * 7184 + (v12 & 0xf) * 448;
    if (v15 == v14) {
        sub_14116a7b0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 2000))); return;
    }
    v16 = v15 + 16;
    for (;;) {
        v17 = ((char *)(v10)) + v16;
        v18 = *(uint32_u *)(((char *)(v17)) + 36);
        if (v18 != 0) {
            v19 = *(ptr_u *)(((char *)(v17)) + 40);
            v20 = 0;
            do {
                v21 = ((char *)(v19)) + v20;
                v22 = *(uint32_u *)(((char *)(v21)) + 256);
                if (v22 != 0x1ffff) {
                    v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v24 = v22 & 0x1ffff;
                    v25 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2));
                    if ((~v25 & v23->f0x30_32) == 0 && (v25 & 0x7fe0000) == (v22 & 0xfffe0000)) {
                        v26 = (void *)v23->f0x0_64;
                        if (v26 != NULL) {
                            sub_141940800(a1, ((struct s_14003d350_38 *)(((char *)(v26)) + v24 * v23->f0x8_32)));
                        }
                    }
                }
                v27 = *(uint32_u *)(((char *)(v21)) + 280);
                v28 = (uint64_t)v27 & 0x1ffff;
                if (v28 != 0x1ffff) {
                    v29 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v27 >> 17) & 0x1f) << 3))));
                    if (v29 != NULL) {
                        v30 = *(uint32_u *)(v29->f0x28_64 + (v28 << 2));
                        if (((v30 >> 17) & 0x3ff) == v27 >> 22 && (v31 = v29->f0x30_32, (v30 & v31) == v31)) {
                            v32 = (void *)v29->f0x0_64;
                            if (v32 != NULL) {
                                sub_141940800(a1, ((struct s_14003d350_38 *)(((char *)(v32)) + (uint32_t)v28 * v29->f0x8_32)));
                            }
                        }
                    }
                }
                v33 = *(uint32_u *)(((char *)(v21)) + 304);
                v34 = (uint64_t)v33 & 0x1ffff;
                if (v34 == 0x1ffff) goto continue_b28;
                v35 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v33 >> 17) & 0x1f) << 3))));
                if (v35 == NULL) goto continue_b28;
                v36 = *(uint32_u *)(v35->f0x28_64 + (v34 << 2));
                if (((v36 >> 17) & 0x3ff) != v33 >> 22 || (v37 = v35->f0x30_32, (v36 & v37) != v37)) goto continue_b28;
                v38 = (void *)v35->f0x0_64;
                if (v38 != NULL) {
                    sub_141940800(a1, ((struct s_14003d350_38 *)(((char *)(v38)) + (uint32_t)v34 * v35->f0x8_32)));
                }
            continue_b28:
                v20 = v20 + 384;
            } while (((uint64_t)v18 << 7) + ((uint64_t)v18 << 8) != v20);
        }
        if (v12 == v11) {
            v39 = v11;
        } else {
            v39 = v12 + 1;
            for (;;) {
                if (v39 >= v11) {
                    if (v39 == v11) {
                        v39 = v11;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v10)) + (uint64_t)(v39 >> 4) * 7184 + (v39 & 0xf)))) break;
                v39 = v39 + 1;
            }
        }
        v16 = (uint64_t)(v39 >> 4) * 7184 + (v39 & 0xf) * 448 + 16;
        if (v16 == v14 + 16) break;
        v12 = v39;
    }
    sub_14116a7b0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 2000))); return;
}

void sub_14116a7b0(struct s_14116a7b0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v9, v10, v15;
    void *v2, *v11, *v13, *v14, *v16;
    uint64_t v6, v7, v8, v12, v17;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 != 0) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 7184 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 7184;
    v7 = (uint64_t)(v4 >> 4) * 7184 + (v4 & 0xf) * 448;
    if (v7 != v6) {
        v8 = v7 + 16;
        do {
            sub_14116a040(((struct s_140882080_0 *)(((char *)(v2)) + 32 + v8)));
            if (v4 == v3) {
                v9 = v3;
                goto continue_b25;
            }
            v9 = v4 + 1;
            for (;;) {
                if (v9 >= v3) {
                    if (v9 == v3) {
                        v9 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v9 >> 4) * 7184 + (v9 & 0xf)))) break;
                v9 = v9 + 1;
            }
        continue_b25:
            v8 = (uint64_t)(v9 >> 4) * 7184 + (v9 & 0xf) * 448 + 16;
            v4 = v9;
        } while (v8 != v6 + 16);
        v10 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
    } else {
        v10 = v1;
    }
    if (v10 != 0) {
        v11 = v2;
        do {
            v12 = 0;
            do {
                v13 = ((char *)(v11)) + v12;
                if (sub_overflow_s8(0, *(uint8_t *)v13)) goto continue_b12;
                *(uint8_t *)v13 = 128;
                v14 = ((char *)(v11)) + v12 * 448;
                v15 = *(uint32_u *)(((char *)(v14)) + 52);
                if (v15 != 0) {
                    v16 = *(ptr_u *)(((char *)(v14)) + 56);
                    v17 = ((uint64_t)v15 << 7) + ((uint64_t)v15 << 8);
                    for (;;) {
                        VCALL(v16, 0)(v16, 0);
                        if (v17 == 384) break;
                        v16 = ((char *)(v16)) + 384;
                        v17 = v17 - 384;
                    }
                }
                *(uint128_u *)(((char *)(v14)) + 48) = 0;
            continue_b12:
                v12 = v12 + 1;
            } while (v12 != 16);
            v11 = ((char *)(v11)) + 7184;
        } while ((uint64_t)v11 != (uint64_t)v10 * 7184 + (uint64_t)v2);
        v2 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}
