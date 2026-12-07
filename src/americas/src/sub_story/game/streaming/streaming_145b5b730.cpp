#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5b730.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1456db770.h"

struct class_1465f7200 *class_1465f7200::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

void class_1465f7200::dtor()
{
    uint32_t v1, v3, v5, v7, v9, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v31, v33, v35, v37,
        v39, v41, v43, v45, v47, v49, v51, v53, v55, v57, v59, v61, v63;
    uint64_t v2, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36, v38,
        v40, v42, v44, v46, v48, v50, v52, v54, v56, v58, v60, v62, v64;

    this->vt = ((struct class_1465f7200_vtbl *)((void *)&g_1465f7200));
    v1 = this->f0x824_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(uint64_u *)(((char *)((void *)this)) + (v2 << 3) + 2088);
            if (v4 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 80);
                v3 = this->f0x824_32;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    v5 = this->f0x83c_32;
    if (v5 != 0) {
        v6 = 0;
        v7 = v5;
        for (;;) {
            v8 = *(uint64_u *)(((char *)((void *)this)) + (v6 << 3) + 2112);
            if (v8 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 80);
                v7 = this->f0x83c_32;
            }
            v6 = v6 + 1;
            if (v6 >= v7) break;
        }
    }
    v9 = this->f0x854_32;
    if (v9 != 0) {
        v10 = 0;
        v11 = v9;
        for (;;) {
            v12 = *(uint64_u *)(((char *)((void *)this)) + (v10 << 3) + 2136);
            if (v12 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 80);
                v11 = this->f0x854_32;
            }
            v10 = v10 + 1;
            if (v10 >= v11) break;
        }
    }
    v13 = this->f0x86c_32;
    if (v13 != 0) {
        v14 = 0;
        v15 = v13;
        for (;;) {
            v16 = *(uint64_u *)(((char *)((void *)this)) + (v14 << 3) + 2160);
            if (v16 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 80);
                v15 = this->f0x86c_32;
            }
            v14 = v14 + 1;
            if (v14 >= v15) break;
        }
    }
    v17 = this->f0x884_32;
    if (v17 != 0) {
        v18 = 0;
        v19 = v17;
        for (;;) {
            v20 = *(uint64_u *)(((char *)((void *)this)) + (v18 << 3) + 2184);
            if (v20 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 80);
                v19 = this->f0x884_32;
            }
            v18 = v18 + 1;
            if (v18 >= v19) break;
        }
    }
    v21 = this->f0x89c_32;
    if (v21 != 0) {
        v22 = 0;
        v23 = v21;
        for (;;) {
            v24 = *(uint64_u *)(((char *)((void *)this)) + (v22 << 3) + 2208);
            if (v24 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v24, 80);
                v23 = this->f0x89c_32;
            }
            v22 = v22 + 1;
            if (v22 >= v23) break;
        }
    }
    v25 = this->f0x8b4_32;
    if (v25 != 0) {
        v26 = 0;
        v27 = v25;
        for (;;) {
            v28 = *(uint64_u *)(((char *)((void *)this)) + (v26 << 3) + 2232);
            if (v28 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v28, 80);
                v27 = this->f0x8b4_32;
            }
            v26 = v26 + 1;
            if (v26 >= v27) break;
        }
    }
    v29 = this->f0x8cc_32;
    if (v29 != 0) {
        v30 = 0;
        v31 = v29;
        for (;;) {
            v32 = *(uint64_u *)(((char *)((void *)this)) + (v30 << 3) + 2256);
            if (v32 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v32, 80);
                v31 = this->f0x8cc_32;
            }
            v30 = v30 + 1;
            if (v30 >= v31) break;
        }
    }
    v33 = this->f0x8e4_32;
    if (v33 != 0) {
        v34 = 0;
        v35 = v33;
        for (;;) {
            v36 = *(uint64_u *)(((char *)((void *)this)) + (v34 << 3) + 2280);
            if (v36 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v36, 80);
                v35 = this->f0x8e4_32;
            }
            v34 = v34 + 1;
            if (v34 >= v35) break;
        }
    }
    v37 = this->f0x8fc_32;
    if (v37 != 0) {
        v38 = 0;
        v39 = v37;
        for (;;) {
            v40 = *(uint64_u *)(((char *)((void *)this)) + (v38 << 3) + 2304);
            if (v40 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v40, 80);
                v39 = this->f0x8fc_32;
            }
            v38 = v38 + 1;
            if (v38 >= v39) break;
        }
    }
    v41 = this->f0x914_32;
    if (v41 != 0) {
        v42 = 0;
        v43 = v41;
        for (;;) {
            v44 = *(uint64_u *)(((char *)((void *)this)) + (v42 << 3) + 2328);
            if (v44 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v44, 80);
                v43 = this->f0x914_32;
            }
            v42 = v42 + 1;
            if (v42 >= v43) break;
        }
    }
    v45 = this->f0x92c_32;
    if (v45 != 0) {
        v46 = 0;
        v47 = v45;
        for (;;) {
            v48 = *(uint64_u *)(((char *)((void *)this)) + (v46 << 3) + 2352);
            if (v48 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v48, 80);
                v47 = this->f0x92c_32;
            }
            v46 = v46 + 1;
            if (v46 >= v47) break;
        }
    }
    v49 = this->f0x944_32;
    if (v49 != 0) {
        v50 = 0;
        v51 = v49;
        for (;;) {
            v52 = *(uint64_u *)(((char *)((void *)this)) + (v50 << 3) + 2376);
            if (v52 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v52, 80);
                v51 = this->f0x944_32;
            }
            v50 = v50 + 1;
            if (v50 >= v51) break;
        }
    }
    v53 = this->f0x95c_32;
    if (v53 != 0) {
        v54 = 0;
        v55 = v53;
        for (;;) {
            v56 = *(uint64_u *)(((char *)((void *)this)) + (v54 << 3) + 2400);
            if (v56 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v56, 80);
                v55 = this->f0x95c_32;
            }
            v54 = v54 + 1;
            if (v54 >= v55) break;
        }
    }
    v57 = this->f0x974_32;
    if (v57 != 0) {
        v58 = 0;
        v59 = v57;
        for (;;) {
            v60 = *(uint64_u *)(((char *)((void *)this)) + (v58 << 3) + 2424);
            if (v60 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v60, 80);
                v59 = this->f0x974_32;
            }
            v58 = v58 + 1;
            if (v58 >= v59) break;
        }
    }
    v61 = this->f0x98c_32;
    if (v61 != 0) {
        v62 = 0;
        v63 = v61;
        for (;;) {
            v64 = *(uint64_u *)(((char *)((void *)this)) + (v62 << 3) + 2448);
            if (v64 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v64, 80);
                v63 = this->f0x98c_32;
            }
            v62 = v62 + 1;
            if (v62 >= v63) break;
        }
    }
    this->f0x988_64 = 2;
    this->f0x970_64 = 2;
    this->f0x958_64 = 2;
    this->f0x940_64 = 2;
    this->f0x928_64 = 2;
    this->f0x910_64 = 2;
    this->f0x8f8_64 = 2;
    this->f0x8e0_64 = 2;
    this->f0x8c8_64 = 2;
    this->f0x8b0_64 = 2;
    this->f0x898_64 = 2;
    this->f0x880_64 = 2;
    this->f0x868_64 = 2;
    this->f0x850_64 = 2;
    this->f0x838_64 = 2;
    this->f0x820_64 = 2;
    return;
}
