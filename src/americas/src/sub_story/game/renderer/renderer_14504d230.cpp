#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14504d230.h"
#include "americas/src/sub_story/game/network/network_140004c60.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6d50.h"
#include "americas/src/sub_story/game/task/ai_140fe5620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/renderer/renderer_14504d8b0.h"
#include "americas/src/sub_story/game/audio/audio_14504d8d0.h"
#include "americas/src/sub_story/game/audio/audio_14504dbc0.h"
#include "americas/src/sub_story/game/peds/peds_145177040.h"

uint64_t class_1465a20d0::dtor()
{
    struct class_1465a20d0 *self = this;
    int32_t v1, v8, v23, v28, v41, v45, v54, v63;
    uint32_t v2, v12, v19, v32, v36, v39, v49, v58, v67;
    uint64_t v3, v4, v6, v7, v11, v14, v16, v17, v18, v22, v24, v26, v27, v31, v34, v35, v38, v42, v43,
        v44, v48, v51, v52, v53, v57, v60, v61, v62, v66;
    void *v5, *v9, *v10, *v13, *v20, *v21, *v25, *v29, *v30, *v33, *v37, *v40, *v46, *v47, *v50, *v55,
        *v56, *v59, *v68;
    bool v15;
    struct s_14504d230_32 *v64, *v65;

    self->vt = ((struct class_1465a20d0_vtbl *)((void *)&g_1465a20d0));
    sub_14504d8d0(((struct class_1465a3018 *)(self)));
    v1 = self->f0x24_32;
    if (v1 < 0) {
        sub_1402a6d50(((char *)((void *)self)) + 40, 0);
        self->f0x24_32 = 0;
        v2 = 0;
    } else {
        v3 = self->f0x28_64;
        v4 = v3 + (uint64_t)&self->f0x28_64;
        v5 = (void *)(v3 != 1 ? v4 : 0);
        if (v1 != 0) {
            v6 = (int64_t)v1 << 5;
            do {
                sub_14504dbc0(((struct s_1402a6fc0_1 *)(v5)));
                v5 = ((char *)(v5)) + 32;
                v6 = v6 - 32;
            } while (v6 != 0);
            v3 = self->f0x28_64;
            v4 = v3 + (uint64_t)&self->f0x28_64;
        }
        self->f0x24_32 = 0;
        if (((v4 == 0) | (v3 == 1)) == 0) {
            v7 = *(uint64_u *)&g_149e4ff18;
            if (((v7 <= v4) & (v7 != 0) & (v7 + 0x1000000 > v4)) != 0) {
                v8 = *(uint32_u *)&g_149e4ff10;
                if (v8 != 0) {
                    v9 = *(ptr_u *)&g_149e4ff08;
                    v10 = v9;
                    v11 = ((uint64_t)(uint32_t)v8 << 3) + ((uint64_t)(uint32_t)v8 << 4);
                    for (;;) {
                        if (*(uint64_u *)v10 == v4) {
                            *(uint8_t *)(((char *)(v10)) + 16) = 0;
                            break;
                        }
                        if (v11 == 24) break;
                        v10 = ((char *)(v10)) + 24;
                        v11 = v11 - 24;
                    }
                    if (v8 >= 1) {
                        v12 = v8 - 1;
                        v13 = ((char *)(v9)) + (uint64_t)v12 * 24;
                        if (*(uint64_u *)v13 == v4) {
                            *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v13)) + 8);
                            *(uint32_u *)&g_149e4ff10 = v12;
                        }
                    }
                }
            } else {
                sub_144d9c130(v4);
            }
        }
        sub_14504d8b0(((char *)((void *)self)) + 40);
        v2 = self->f0x24_32;
    }
    self->f0x20_32 = 0;
    v14 = self->f0x28_64;
    v15 = v2 != 0;
    if (!v15) {
        if (v14 == 1) {
            self->f0x24_32 = 0;
            sub_14504d8b0(((char *)((void *)self)) + 40);
            self->f0x20_32 = 0;
            v16 = self->f0x28_64;
            v17 = v16 + (uint64_t)&self->f0x28_64;
            if (((v17 == 0) | (v16 == 1)) != 0) goto L_b10;
            v18 = *(uint64_u *)&g_149e4ff18;
            if (((v18 <= v17) & (v18 != 0) & (v18 + 0x1000000 > v17)) == 0) {
                sub_144d9c130(v17);
                goto L_b10;
            }
            v19 = *(uint32_u *)&g_149e4ff10;
            if (v19 == 0) goto L_b10;
            v20 = *(ptr_u *)&g_149e4ff08;
            v21 = v20;
            v22 = ((uint64_t)v19 << 3) + ((uint64_t)v19 << 4);
            while (*(uint64_u *)v21 != v17) {
                if (v22 == 24) {
                    v23 = v19;
                    goto L_b77;
                }
                v21 = ((char *)(v21)) + 24;
                v22 = v22 - 24;
            }
            v23 = v19;
            *(uint8_t *)(((char *)(v21)) + 16) = 0;
            goto L_b77;
        }
    }
    v24 = v14 + (uint64_t)&self->f0x28_64;
    v25 = (void *)(v14 != 1 ? v24 : 0);
    if (v15) {
        v26 = (uint64_t)v2 << 5;
        do {
            sub_14504dbc0(((struct s_1402a6fc0_1 *)(v25)));
            v25 = ((char *)(v25)) + 32;
            v26 = v26 - 32;
        } while (v26 != 0);
        v14 = self->f0x28_64;
        v24 = v14 + (uint64_t)&self->f0x28_64;
    }
    self->f0x24_32 = 0;
    if (((v24 == 0) | (v14 == 1)) == 0) {
        v27 = *(uint64_u *)&g_149e4ff18;
        if (((v27 + 0x1000000 > v24) & ((v27 <= v24) & (v27 != 0))) == 1) {
            v28 = *(uint32_u *)&g_149e4ff10;
            if (v28 != 0) {
                v29 = *(ptr_u *)&g_149e4ff08;
                v30 = v29;
                v31 = ((uint64_t)(uint32_t)v28 << 3) + ((uint64_t)(uint32_t)v28 << 4);
                for (;;) {
                    if (*(uint64_u *)v30 == v24) {
                        *(uint8_t *)(((char *)(v30)) + 16) = 0;
                        break;
                    }
                    if (v31 == 24) break;
                    v30 = ((char *)(v30)) + 24;
                    v31 = v31 - 24;
                }
                if (v28 >= 1) {
                    v32 = v28 - 1;
                    v33 = ((char *)(v29)) + (uint64_t)v32 * 24;
                    if (*(uint64_u *)v33 == v24) {
                        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v33)) + 8);
                        *(uint32_u *)&g_149e4ff10 = v32;
                    }
                }
            }
        } else {
            sub_144d9c130(v24);
        }
    }
    sub_14504d8b0(((char *)((void *)self)) + 40);
    self->f0x20_32 = 0;
    v34 = self->f0x28_64;
    v17 = v34 + (uint64_t)&self->f0x28_64;
    if (((v17 == 0) | (v34 == 1)) == 0) {
        v35 = *(uint64_u *)&g_149e4ff18;
        if (((v35 + 0x1000000 > v17) & ((v35 <= v17) & (v35 != 0))) != 1) {
            sub_144d9c130(v17);
            goto L_b10;
        }
        v36 = *(uint32_u *)&g_149e4ff10;
        if (v36 == 0) goto L_b10;
        v20 = *(ptr_u *)&g_149e4ff08;
        v37 = v20;
        v38 = ((uint64_t)v36 << 3) + ((uint64_t)v36 << 4);
        while (*(uint64_u *)v37 != v17) {
            if (v38 == 24) {
                v23 = v36;
                goto L_b77;
            }
            v37 = ((char *)(v37)) + 24;
            v38 = v38 - 24;
        }
        v23 = v36;
        *(uint8_t *)(((char *)(v37)) + 16) = 0;
    L_b77:
        if (v23 >= 1) {
            v39 = v23 - 1;
            v40 = ((char *)(v20)) + (uint64_t)v39 * 24;
            if (*(uint64_u *)v40 == v17) {
                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v40)) + 8);
                *(uint32_u *)&g_149e4ff10 = v39;
            }
        }
    }
L_b10:
    sub_14504d8b0(((char *)((void *)self)) + 40);
    v41 = self->f0x14_32;
    self->f0x14_32 = (uint32_t)v41 & 0x80000000;
    if (v41 < 0) {
        sub_145177040(((char *)((void *)self)) + 24, 0);
    } else {
        v42 = self->f0x18_64;
        v43 = v42 + (uint64_t)&self->f0x18_64;
        if (((v43 == 0) | (v42 == 1)) == 0) {
            v44 = *(uint64_u *)&g_149e4ff18;
            if (((v44 <= v43) & (v44 != 0) & (v44 + 0x1000000 > v43)) != 0) {
                v45 = *(uint32_u *)&g_149e4ff10;
                if (v45 != 0) {
                    v46 = *(ptr_u *)&g_149e4ff08;
                    v47 = v46;
                    v48 = ((uint64_t)(uint32_t)v45 << 3) + ((uint64_t)(uint32_t)v45 << 4);
                    for (;;) {
                        if (*(uint64_u *)v47 == v43) {
                            *(uint8_t *)(((char *)(v47)) + 16) = 0;
                            break;
                        }
                        if (v48 == 24) break;
                        v47 = ((char *)(v47)) + 24;
                        v48 = v48 - 24;
                    }
                    if (v45 >= 1) {
                        v49 = v45 - 1;
                        v50 = ((char *)(v46)) + (uint64_t)v49 * 24;
                        if (*(uint64_u *)v50 == v43) {
                            *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v50)) + 8);
                            *(uint32_u *)&g_149e4ff10 = v49;
                        }
                    }
                }
            } else {
                sub_144d9c130(v43);
            }
        }
        sub_14504d8b0(((char *)((void *)self)) + 24);
    }
    self->f0x10_64 = 0;
    v51 = self->f0x18_64;
    v52 = v51 + (uint64_t)&self->f0x18_64;
    if (((v52 == 0) | (v51 == 1)) == 0) {
        v53 = *(uint64_u *)&g_149e4ff18;
        if (((v53 <= v52) & (v53 != 0) & (v53 + 0x1000000 > v52)) != 0) {
            v54 = *(uint32_u *)&g_149e4ff10;
            if (v54 != 0) {
                v55 = *(ptr_u *)&g_149e4ff08;
                v56 = v55;
                v57 = ((uint64_t)(uint32_t)v54 << 3) + ((uint64_t)(uint32_t)v54 << 4);
                for (;;) {
                    if (*(uint64_u *)v56 == v52) {
                        *(uint8_t *)(((char *)(v56)) + 16) = 0;
                        break;
                    }
                    if (v57 == 24) break;
                    v56 = ((char *)(v56)) + 24;
                    v57 = v57 - 24;
                }
                if (v54 >= 1) {
                    v58 = v54 - 1;
                    v59 = ((char *)(v55)) + (uint64_t)v58 * 24;
                    if (*(uint64_u *)v59 == v52) {
                        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v59)) + 8);
                        *(uint32_u *)&g_149e4ff10 = v58;
                    }
                }
            }
        } else {
            sub_144d9c130(v52);
        }
    }
    sub_14504d8b0(((char *)((void *)self)) + 24);
    self->f0x10_32 = 0;
    v60 = self->f0x18_64;
    v61 = v60 + (uint64_t)&self->f0x18_64;
    if (((v61 == 0) | (v60 == 1)) == 0) {
        v62 = *(uint64_u *)&g_149e4ff18;
        if (((v62 <= v61) & (v62 != 0) & (v62 + 0x1000000 > v61)) != 0) {
            v63 = *(uint32_u *)&g_149e4ff10;
            if (v63 != 0) {
                v64 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
                v65 = v64;
                v66 = ((uint64_t)(uint32_t)v63 << 3) + ((uint64_t)(uint32_t)v63 << 4);
                for (;;) {
                    if (v65->f0x0_64 == v61) {
                        v65->f0x10_8 = 0;
                        break;
                    }
                    if (v66 == 24) break;
                    v65 = ((struct s_140108a20_32 *)(((char *)((void *)v65)) + 24));
                    v66 = v66 - 24;
                }
                if (v63 >= 1) {
                    v67 = v63 - 1;
                    v68 = ((char *)((void *)v64)) + (uint64_t)v67 * 24;
                    if (*(uint64_u *)v68 == v61) {
                        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v68)) + 8);
                        *(uint32_u *)&g_149e4ff10 = v67;
                    }
                }
            }
        } else {
            sub_144d9c130(v61);
        }
    }
    sub_14504d8b0(((char *)((void *)self)) + 24);
    self->vt = ((struct class_1465a20d0_vtbl *)((void *)&g_146209118));
    return sub_144faf870(((struct class_146209118 *)(self)));
}
