#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1454680c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_140ac40a0.h"
#include "americas/src/sub_story/game/task/ai_140ac40d0.h"
#include "americas/src/sub_story/game/task/ai_140ac4150.h"
#include "americas/src/sub_story/game/task/ai_140ac41e0.h"
#include "americas/src/sub_story/game/task/ai_140ac4280.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db070.h"
#include "americas/src/sub_story/game/renderer/renderer_1423ce560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_14655c888::dtor()
{
    uint64_t v1, v3, v5, v7, v8, v9, v10, v13, v14, v16, v17, v18, v20, v21, v22, v25, v26, v27, v28,
        v29, v30, v32, v33, v34, v37, v38, v40, v41, v44, v45, v47, v48, v49;
    struct class_14655cac0 *v2;
    uint16_t v4, v11, v15, v19, v23, v31, v35, v42;
    void *v6, *v12, *v24, *v36, *v39, *v43, *v46;

    this->vt = ((struct class_14655c888_vtbl *)((void *)&g_14655c888));
    if (this->f0xc8_16 != 0) {
        v1 = 0;
        do {
            v2 = ((struct class_14655cac0 *)(*(ptr_u *)(this->f0xc0_64 + (v1 << 3))));
            if (v2 == NULL) goto continue_b7;
            v3 = (uint64_t)v2->vt->vf0_deleting_dtor;
            if (v3 != (uint64_t)class_14655c560__deleting_dtor) {
                ((fn_t)v3)(v2, 1);
            } else {
                v2->vt = ((struct class_14655cac0_vtbl *)((void *)&g_14655cac0));
                v4 = v2->f0x30_16;
                if (v4 != 0) {
                    v5 = 0;
                    for (;;) {
                        v6 = *(ptr_u *)(v2->f0x28_64 + (v5 << 3));
                        if (v6 != NULL) {
                            VCALL(v6, 0)(v6, 1);
                        }
                        v5 = v5 + 1;
                        if (v4 == v5) break;
                    }
                }
                v7 = v2->f0x28_64;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 144);
            }
        continue_b7:
            v1 = v1 + 1;
        } while (v1 < this->f0xc8_16);
    }
    if (this->f0x21a_16 != 0) {
        v8 = this->f0x210_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (this->f0x202_16 != 0) {
        v9 = this->f0x1f8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (this->f0x1f2_16 != 0) {
        v10 = this->f0x1e8_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    v11 = this->f0x1e2_16;
    if (v11 != 0) {
        v12 = (void *)this->f0x1d8_64;
        v13 = (uint32_t)v11 << 4;
        v14 = 0;
        do {
            sub_140164010(((void *)(*(uint64_u *)(((char *)(v12)) + v14))));
            v14 = v14 + 16;
        } while (v13 != v14);
        if (v12 != NULL) {
            sub_144d9c130(((uint64_t)(v12)));
        }
    }
    v15 = this->f0x1d2_16;
    if (v15 != 0) {
        v16 = this->f0x1c8_64;
        v17 = (uint64_t)((uint32_t)v15 << 3) * 0xfffffffffffffffd;
        v18 = 8;
        for (;;) {
            sub_1403c9020(((struct s_140008d40_0 *)(v16 + v18)));
            if (v17 + v18 != -16) {
                v18 = v18 + 24;
            } else {
                break;
            }
        }
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
    }
    v19 = this->f0x1c2_16;
    if (v19 != 0) {
        v20 = this->f0x1b8_64;
        v21 = (uint64_t)((uint32_t)v19 << 5) * 3;
        v22 = 0;
        do {
            sub_1403c9020(((struct s_140008d40_0 *)(v20 + v22)));
            v22 = v22 + 96;
        } while (v21 != v22);
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
    }
    v23 = this->f0x1b2_16;
    v24 = ((char *)((void *)this)) + 344;
    if (v23 != 0) {
        v25 = this->f0x1a8_64;
        v26 = (uint32_t)v23 << 4;
        v27 = 0;
        do {
            sub_1403c9020(((struct s_140008d40_0 *)(v25 + v27)));
            v27 = v27 + 16;
        } while (v26 != v27);
        if (v25 != 0) {
            sub_144d9c130(v25);
        }
    }
    sub_140ac41e0(((struct s_140ac41e0_0 *)(((char *)((void *)this)) + 376)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 360)));
    sub_1403c9020(((struct s_140008d40_0 *)(v24)));
    if (this->f0x12a_16 != 0) {
        v28 = this->f0x120_64;
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
    }
    if (this->f0x11a_16 != 0) {
        v29 = this->f0x110_64;
        if (v29 != 0) {
            sub_144d9c130(v29);
        }
    }
    if (this->f0x10a_16 != 0) {
        v30 = this->f0x100_64;
        if (v30 != 0) {
            sub_144d9c130(v30);
        }
    }
    v31 = this->f0xfa_16;
    if (v31 != 0) {
        v32 = this->f0xf0_64;
        v33 = (uint64_t)((uint32_t)v31 << 3) * 5;
        v34 = 0;
        do {
            sub_140ac40d0(((struct s_140ac40d0_0 *)(v32 + v34)));
            v34 = v34 + 40;
        } while (v33 != v34);
        if (v32 != 0) {
            sub_144d9c130(v32);
        }
    }
    v35 = this->f0xea_16;
    if (v35 != 0) {
        v36 = (void *)this->f0xe0_64;
        v37 = (uint64_t)v35 * 88;
        v38 = 0;
        do {
            v39 = ((char *)(v36)) + v38;
            if (*(uint16_u *)(((char *)(v39)) + 82) != 0) {
                v40 = *(uint64_u *)(((char *)(v39)) + 72);
                if (v40 != 0) {
                    sub_144d9c130(v40);
                }
            }
            if (*(uint16_u *)(((char *)(v39)) + 66) == 0) goto continue_b32;
            v41 = *(uint64_u *)(((char *)(v39)) + 56);
            if (v41 != 0) {
                sub_144d9c130(v41);
            }
        continue_b32:
            v38 = v38 + 88;
        } while (v37 != v38);
        if (v36 != NULL) {
            sub_144d9c130(((uint64_t)(v36)));
        }
    }
    v42 = this->f0xda_16;
    if (v42 != 0) {
        v43 = (void *)this->f0xd0_64;
        v44 = (uint64_t)v42 * 112;
        v45 = 0;
        do {
            v46 = ((char *)(v43)) + v45;
            if (*(uint16_u *)(((char *)(v46)) + 106) != 0) {
                v47 = *(uint64_u *)(((char *)(v46)) + 96);
                if (v47 != 0) {
                    sub_144d9c130(v47);
                }
            }
            if (*(uint16_u *)(((char *)(v46)) + 90) == 0) goto continue_b45;
            v48 = *(uint64_u *)(((char *)(v46)) + 80);
            if (v48 != 0) {
                sub_144d9c130(v48);
            }
        continue_b45:
            v45 = v45 + 112;
        } while (v44 != v45);
        if (v43 != NULL) {
            sub_144d9c130(((uint64_t)(v43)));
        }
    }
    if (this->f0xca_16 != 0) {
        v49 = this->f0xc0_64;
        if (v49 != 0) {
            sub_144d9c130(v49);
        }
    }
    ((struct class_1461ce4c8 *)((struct class_1461ce4c8 *)this))->dtor(); return;
}
