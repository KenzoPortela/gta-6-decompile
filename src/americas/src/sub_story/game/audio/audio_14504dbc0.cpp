#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14504dbc0.h"
#include "americas/src/sub_story/game/network/network_140004c60.h"
#include "americas/src/sub_story/game/audio/audio_14000d780.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140194af0.h"
#include "americas/src/sub_story/game/vfx/vfx_140194bd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6b70.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6d50.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6e30.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6fc0.h"
#include "americas/src/sub_story/game/vfx/vfx_140984280.h"
#include "americas/src/sub_story/game/network/network_140d01230.h"
#include "americas/src/sub_story/game/vfx/vfx_144089bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14504d230.h"
#include "americas/src/sub_story/game/renderer/renderer_14504d8b0.h"
#include "americas/src/sub_story/game/audio/audio_14504e470.h"

void sub_14504dbc0(struct s_14504dbc0_0 *a1)
{
    uint32_t v1, v10, v20, v37, v47, v56, v65;
    uint64_t v2, v3, v4, v5, v9, v12, v13, v14, v15, v19, v22, v24, v25, v27, v28, v30, v31, v32, v36,
        v40, v41, v42, v46, v49, v50, v51, v55, v58, v59, v60, v64;
    int32_t v6, v16, v29, v33, v39, v43, v52, v61;
    struct s_14504dbc0_35 *v7, *v8;
    void *v11, *v21, *v23, *v38, *v44, *v45, *v48, *v53, *v54, *v57, *v66;
    struct s_14504dbc0_36 *v17, *v18;
    struct s_14504dbc0_32 *v26;
    struct s_14504dbc0_37 *v34, *v35;
    struct s_14504dbc0_34 *v62, *v63;

    v1 = (uint32_t)a1->f0x4_8 - 4;
    if (v1 > 36) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = a1->f0x18_64;
        if (v2 == 1) {
            sub_140194af0(((char *)((void *)a1)) + 24); return;
        }
        v3 = v2 + (uint64_t)a1;
        v4 = v3 + 24;
        if (v3 == -24) {
            sub_140194af0(((char *)((void *)a1)) + 24); return;
        }
        v5 = *(uint64_u *)&g_149e4ff18;
        if (((v5 <= v4) & (v5 != 0) & (v5 + 0x1000000 > v4)) != 0) {
            v6 = *(uint32_u *)&g_149e4ff10;
            if (v6 == 0) {
                sub_140194af0(((char *)((void *)a1)) + 24); return;
            }
            v7 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
            v8 = v7;
            v9 = ((uint64_t)(uint32_t)v6 << 3) + ((uint64_t)(uint32_t)v6 << 4);
            for (;;) {
                if (v8->f0x0_64 == v4) {
                    v8->f0x10_8 = 0;
                    break;
                }
                if (v9 == 24) break;
                v8 = ((struct s_140108a20_32 *)(((char *)((void *)v8)) + 24));
                v9 = v9 - 24;
            }
            if (v6 >= 1) {
                v10 = v6 - 1;
                v11 = ((char *)((void *)v7)) + (uint64_t)v10 * 24;
                if (*(uint64_u *)v11 == v4) {
                    *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v11)) + 8);
                    *(uint32_u *)&g_149e4ff10 = v10;
                }
            }
        } else {
            sub_144d9c130(v4);
        }
        sub_140194af0(((char *)((void *)a1)) + 24); return;
    case 1:
        v12 = a1->f0x18_64;
        if (v12 == 1) {
            sub_140194af0(((char *)((void *)a1)) + 24); return;
        }
        v13 = v12 + (uint64_t)a1;
        v14 = v13 + 24;
        if (v13 == -24) {
            sub_140194af0(((char *)((void *)a1)) + 24); return;
        }
        v15 = *(uint64_u *)&g_149e4ff18;
        if (((v15 <= v14) & (v15 != 0) & (v15 + 0x1000000 > v14)) != 0) {
            v16 = *(uint32_u *)&g_149e4ff10;
            if (v16 == 0) {
                sub_140194af0(((char *)((void *)a1)) + 24); return;
            }
            v17 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
            v18 = v17;
            v19 = ((uint64_t)(uint32_t)v16 << 3) + ((uint64_t)(uint32_t)v16 << 4);
            for (;;) {
                if (v18->f0x0_64 == v14) {
                    v18->f0x10_8 = 0;
                    break;
                }
                if (v19 == 24) break;
                v18 = ((struct s_140108a20_32 *)(((char *)((void *)v18)) + 24));
                v19 = v19 - 24;
            }
            if (v16 >= 1) {
                v20 = v16 - 1;
                v21 = ((char *)((void *)v17)) + (uint64_t)v20 * 24;
                if (*(uint64_u *)v21 == v14) {
                    *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v21)) + 8);
                    *(uint32_u *)&g_149e4ff10 = v20;
                }
            }
        } else {
            sub_144d9c130(v14);
        }
        sub_140194af0(((char *)((void *)a1)) + 24); return;
    case 2: case 3: case 4: case 8: case 10: case 12: case 13: case 14: case 15: case 16: case 17: case 18:
        break;
    case 5:
        v22 = a1->f0x18_64;
        v23 = ((char *)((void *)a1)) + 24 + v22;
        if (((v23 == NULL) | (v22 == 1)) == 0) {
            sub_144d9c130(((uint64_t)(v23))); return;
        }
        break;
    case 6:
        v24 = a1->f0x18_64;
        v23 = ((char *)((void *)a1)) + 24 + v24;
        if (((v23 == NULL) | (v24 == 1)) == 0) {
            sub_144d9c130(((uint64_t)(v23))); return;
        }
        break;
    case 7:
        v25 = a1->f0x18_64;
        v26 = ((struct class_1465a20d0 *)(((char *)((void *)a1)) + 24 + v25));
        if (((v26 == NULL) | (v25 == 1)) == 0) {
            v27 = *(uint64_u *)(v26->f0x0_64 + 16);
            ((fn_t)v27)(v26, 1); return;
        }
        break;
    case 9:
        v28 = a1->f0x18_64;
        v26 = ((struct class_1465a20d0 *)(((char *)((void *)a1)) + 24 + v28));
        if (((v26 == NULL) | (v28 == 1)) == 0) {
            v27 = *(uint64_u *)v26->f0x0_64;
            if (v27 != (uint64_t)class_1465a20d0__deleting_dtor) {
                ((fn_t)v27)(v26, 1); return;
            }
            class_1465a20d0__deleting_dtor((struct class_1465a20d0 *)v26, 1); return;
        }
        break;
    case 11:
        ((void (*)(FD_ANYARGS))sub_1402a6b70)(((char *)((void *)a1)) + 16, 28);
        sub_1402a6e30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16))); return;
    case 19:
        ((void (*)(FD_ANYARGS))sub_140d016b0)(((char *)((void *)a1)) + 16, 28);
        sub_140d017b0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16))); return;
    case 20:
        ((void (*)(FD_ANYARGS))sub_140194bd0)(((char *)((void *)a1)) + 16, 28);
        sub_140985730(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16))); return;
    case 21:
        ((void (*)(FD_ANYARGS))sub_1402a6b70)(((char *)((void *)a1)) + 16, 28);
        sub_1402a6e30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16))); return;
    case 22:
        ((void (*)(FD_ANYARGS))sub_14408c2e0)(((char *)((void *)a1)) + 16, 28);
        sub_14408c4b0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16))); return;
    case 23:
        ((void (*)(FD_ANYARGS))sub_14408c2e0)(((char *)((void *)a1)) + 16, 28);
        sub_14408c4b0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16))); return;
    case 24:
        ((void (*)(FD_ANYARGS))sub_1402a6b70)(((char *)((void *)a1)) + 16, 28);
        sub_1402a6e30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16))); return;
    case 25:
        ((void (*)(FD_ANYARGS))sub_1402a6b70)(((char *)((void *)a1)) + 16, 28);
        sub_1402a6e30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16))); return;
    case 26:
        v29 = a1->f0x14_32;
        a1->f0x14_32 = (uint32_t)v29 & 0x80000000;
        if (v29 < 0) {
            sub_1402a6d50(((char *)((void *)a1)) + 24, 0);
            a1->f0x14_32 = 0;
        } else {
            v30 = a1->f0x18_64;
            v31 = v30 + (uint64_t)&a1->f0x18_64;
            if (((v31 == 0) | (v30 == 1)) == 0) {
                v32 = *(uint64_u *)&g_149e4ff18;
                if (((v32 <= v31) & (v32 != 0) & (v32 + 0x1000000 > v31)) != 0) {
                    v33 = *(uint32_u *)&g_149e4ff10;
                    if (v33 != 0) {
                        v34 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
                        v35 = v34;
                        v36 = ((uint64_t)(uint32_t)v33 << 3) + ((uint64_t)(uint32_t)v33 << 4);
                        for (;;) {
                            if (v35->f0x0_64 == v31) {
                                v35->f0x10_8 = 0;
                                break;
                            }
                            if (v36 == 24) break;
                            v35 = ((struct s_140108a20_32 *)(((char *)((void *)v35)) + 24));
                            v36 = v36 - 24;
                        }
                        if (v33 >= 1) {
                            v37 = v33 - 1;
                            v38 = ((char *)((void *)v34)) + (uint64_t)v37 * 24;
                            if (*(uint64_u *)v38 == v31) {
                                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v38)) + 8);
                                *(uint32_u *)&g_149e4ff10 = v37;
                            }
                        }
                    }
                } else {
                    sub_144d9c130(v31);
                }
            }
            sub_14504d8b0(((char *)((void *)a1)) + 24);
        }
        a1->f0x10_32 = 0;
        sub_14504e470(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16))); return;
    case 27:
        ((void (*)(FD_ANYARGS))sub_1402a6b70)(((char *)((void *)a1)) + 16, 28);
        sub_1402a6e30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16))); return;
    case 28:
        ((void (*)(FD_ANYARGS))sub_1402a6b70)(((char *)((void *)a1)) + 16, 28);
        sub_1402a6e30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16))); return;
    case 29:
        v39 = a1->f0x14_32;
        a1->f0x14_32 = (uint32_t)v39 & 0x80000000;
        if (v39 < 0) {
            sub_1402a6d50(((char *)((void *)a1)) + 24, 0);
        } else {
            v40 = a1->f0x18_64;
            v41 = v40 + (uint64_t)&a1->f0x18_64;
            if (((v41 == 0) | (v40 == 1)) == 0) {
                v42 = *(uint64_u *)&g_149e4ff18;
                if (((v42 <= v41) & (v42 != 0) & (v42 + 0x1000000 > v41)) == 0) {
                    sub_144d9c130(v41);
                } else {
                    v43 = *(uint32_u *)&g_149e4ff10;
                    if (v43 != 0) {
                        v44 = *(ptr_u *)&g_149e4ff08;
                        v45 = v44;
                        v46 = ((uint64_t)(uint32_t)v43 << 3) + ((uint64_t)(uint32_t)v43 << 4);
                        for (;;) {
                            if (*(uint64_u *)v45 == v41) {
                                *(uint8_t *)(((char *)(v45)) + 16) = 0;
                                break;
                            }
                            if (v46 == 24) break;
                            v45 = ((char *)(v45)) + 24;
                            v46 = v46 - 24;
                        }
                        if (v43 >= 1) {
                            v47 = v43 - 1;
                            v48 = ((char *)(v44)) + (uint64_t)v47 * 24;
                            if (*(uint64_u *)v48 == v41) {
                                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v48)) + 8);
                                *(uint32_u *)&g_149e4ff10 = v47;
                            }
                        }
                    }
                }
            }
            sub_140194af0(((char *)((void *)a1)) + 24);
        }
        a1->f0x10_64 = 0;
        v49 = a1->f0x18_64;
        v50 = v49 + (uint64_t)&a1->f0x18_64;
        if (((v50 == 0) | (v49 == 1)) == 0) {
            v51 = *(uint64_u *)&g_149e4ff18;
            if (((v51 <= v50) & (v51 != 0) & (v51 + 0x1000000 > v50)) == 0) {
                sub_144d9c130(v50);
            } else {
                v52 = *(uint32_u *)&g_149e4ff10;
                if (v52 != 0) {
                    v53 = *(ptr_u *)&g_149e4ff08;
                    v54 = v53;
                    v55 = ((uint64_t)(uint32_t)v52 << 3) + ((uint64_t)(uint32_t)v52 << 4);
                    for (;;) {
                        if (*(uint64_u *)v54 == v50) {
                            *(uint8_t *)(((char *)(v54)) + 16) = 0;
                            break;
                        }
                        if (v55 == 24) break;
                        v54 = ((char *)(v54)) + 24;
                        v55 = v55 - 24;
                    }
                    if (v52 >= 1) {
                        v56 = v52 - 1;
                        v57 = ((char *)(v53)) + (uint64_t)v56 * 24;
                        if (*(uint64_u *)v57 == v50) {
                            *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v57)) + 8);
                            *(uint32_u *)&g_149e4ff10 = v56;
                        }
                    }
                }
            }
        }
        sub_140194af0(((char *)((void *)a1)) + 24);
        a1->f0x10_32 = 0;
        v58 = a1->f0x18_64;
        v59 = v58 + (uint64_t)&a1->f0x18_64;
        if (((v59 == 0) | (v58 == 1)) != 0) {
            sub_140194af0(((char *)((void *)a1)) + 24); return;
        }
        v60 = *(uint64_u *)&g_149e4ff18;
        if (((v60 <= v59) & (v60 != 0) & (v60 + 0x1000000 > v59)) == 0) {
            sub_144d9c130(v59);
        } else {
            v61 = *(uint32_u *)&g_149e4ff10;
            if (v61 == 0) {
                sub_140194af0(((char *)((void *)a1)) + 24); return;
            }
            v62 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
            v63 = v62;
            v64 = ((uint64_t)(uint32_t)v61 << 3) + ((uint64_t)(uint32_t)v61 << 4);
            for (;;) {
                if (v63->f0x0_64 == v59) {
                    v63->f0x10_8 = 0;
                    break;
                }
                if (v64 == 24) break;
                v63 = ((struct s_140108a20_32 *)(((char *)((void *)v63)) + 24));
                v64 = v64 - 24;
            }
            if (v61 >= 1) {
                v65 = v61 - 1;
                v66 = ((char *)((void *)v62)) + (uint64_t)v65 * 24;
                if (*(uint64_u *)v66 == v59) {
                    *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v66)) + 8);
                    *(uint32_u *)&g_149e4ff10 = v65;
                }
            }
        }
        sub_140194af0(((char *)((void *)a1)) + 24); return;
    case 30:
        ((void (*)(FD_ANYARGS))sub_1402a6b70)(((char *)((void *)a1)) + 16, 28);
        sub_1402a6e30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16))); return;
    case 31:
        ((void (*)(FD_ANYARGS))sub_1402a6b70)(((char *)((void *)a1)) + 16, 28);
        sub_1402a6e30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16))); return;
    case 32:
        ((void (*)(FD_ANYARGS))sub_1402a6b70)(((char *)((void *)a1)) + 16, 28);
        sub_1402a6e30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16))); return;
    case 33:
        ((void (*)(FD_ANYARGS))sub_1402a6b70)(((char *)((void *)a1)) + 16, 28);
        sub_1402a6e30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16))); return;
    case 34:
        ((void (*)(FD_ANYARGS))sub_1402a6b70)(((char *)((void *)a1)) + 16, 28);
        sub_1402a6e30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16))); return;
    case 35:
        ((void (*)(FD_ANYARGS))sub_1402a6b70)(((char *)((void *)a1)) + 16, 28);
        sub_1402a6e30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16))); return;
    case 36:
        ((void (*)(FD_ANYARGS))sub_1402a6b70)(((char *)((void *)a1)) + 16, 28);
        sub_1402a6e30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16))); return;
    default:
        __unreachable();
    }
    return;
}

struct class_1465a20d0 *class_1465a20d0__deleting_dtor(struct class_1465a20d0 *self, uint32_t a2)
{
    uint64_t v1, v5;
    int32_t v2;
    struct s_14504e3c0_32 *v3, *v4;
    uint32_t v6;
    void *v7;

    ((struct class_1465a20d0 *)(self))->dtor();
    if (a2 == 0) {
        return self;
    }
    v1 = *(uint64_u *)&g_149e4ff18;
    if (((v1 <= (uint64_t)self) & (v1 != 0) & (v1 + 0x1000000 > (uint64_t)self)) != 0) {
        v2 = *(uint32_u *)&g_149e4ff10;
        if (v2 == 0) {
            return self;
        }
        v3 = ((struct s_14000d780_32 *)(*(ptr_u *)&g_149e4ff08));
        v4 = v3;
        v5 = ((uint64_t)(uint32_t)v2 << 3) + ((uint64_t)(uint32_t)v2 << 4);
        do {
            if (v4->f0x0_64 == (uint64_t)self) {
                v4->f0x10_8 = 0;
                break;
            }
            v4 = ((struct s_14000d780_32 *)(((char *)((void *)v4)) + 24));
            v5 = v5 - 24;
        } while (v5 != 0);
        if (v2 >= 1) {
            v6 = v2 - 1;
            v7 = ((char *)((void *)v3)) + (uint64_t)v6 * 24;
            if (*(uint64_u *)v7 == (uint64_t)self) {
                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v7)) + 8);
                *(uint32_u *)&g_149e4ff10 = v6;
            }
        }
    } else {
        sub_144d9c130(((uint64_t)(self)));
    }
    return self;
}
