#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143680030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2b690.h"
#include "americas/src/sub_story/game/audio/audio_14367ff70.h"
#include "americas/src/sub_story/game/audio/audio_145bffa30.h"

uint64_t class_1464888f0::vf1(struct s_14004dc20_0 *a2)
{
    struct s_14017c310_0 *v1;
    int32_t v2;
    uint16_t v3, v9, v15, v20, v26, v32, v38, v44;
    void *v4, *v5, *v6, *v10, *v11, *v12, *v16, *v17, *v18, *v21, *v22, *v23, *v27, *v28, *v29, *v33,
        *v34, *v35, *v39, *v40, *v41, *v45, *v46, *v47, *v50;
    uint64_t v7, v8, v13, v14, v19, v24, v25, v30, v31, v36, v37, v42, v43, v48, v49, v51, v52;

    v1 = (struct s_14017c310_0 *)sub_145bffa30(a2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = this->f0x8_32;
    if (v2 < -408367631) {
        if (v2 == -1076818914) {
            v3 = this->f0x18_16;
            if (v3 == 0) {
                return v3;
            }
            v4 = (void *)this->f0x10_64;
            v5 = v4 + (uint64_t)v3 * 12;
            v6 = v4 + 8;
            for (;;) {
                if (this->f0xc_8 != 0) {
                    v7 = (__clobbered_r9 & 0xffffffffffff0000) | 0x8000;
                } else {
                    v7 = *(uint16_u *)v6;
                }
                v8 = sub_14017c310(v1, (uint64_t)*(uint32_u *)(v6 - 8) | 0x500000000, v6 - 4, v7);
                if ((uint64_t)v6 + 4 != (uint64_t)v5) {
                    v6 = v6 + 12;
                } else {
                    break;
                }
            }
            return v8;
        }
        if (v2 == -848833399) {
            v9 = this->f0x18_16;
            if (v9 == 0) {
                return v9;
            }
            v10 = (void *)this->f0x10_64;
            v11 = v10 + (uint64_t)v9 * 12;
            v12 = v10 + 8;
            for (;;) {
                if (this->f0xc_8 != 0) {
                    v13 = (__clobbered_r9 & 0xffffffffffff0000) | 0x8000;
                } else {
                    v13 = *(uint16_u *)v12;
                }
                v14 = sub_14017c310(v1, (uint64_t)*(uint32_u *)(v12 - 8) | 0x300000000, v12 - 4, v13);
                if ((uint64_t)v12 + 4 != (uint64_t)v11) {
                    v12 = v12 + 12;
                } else {
                    break;
                }
            }
            return v14;
        }
        if (v2 == -610786702) {
            v15 = this->f0x18_16;
            if (v15 == 0) {
                return v15;
            }
            v16 = (void *)this->f0x10_64;
            v17 = v16 + (uint64_t)v15 * 12;
            v18 = v16 + 8;
            for (;;) {
                if (this->f0xc_8 != 0) {
                    v19 = (__clobbered_r8 & 0xffffffffffff0000) | 0x8000;
                } else {
                    v19 = *(uint16_u *)v18;
                }
                v1 = (struct s_14017c310_0 *)sub_140d2b690((uint64_t)*(uint32_u *)(v18 - 8) | 0x400000000, v18 - 4, v19);
                if ((uint64_t)v18 + 4 != (uint64_t)v17) {
                    v18 = v18 + 12;
                } else {
                    break;
                }
            }
            return (uint64_t)v1;
        }
    } else if (v2 > 1176408750) {
        if (v2 == 1176408751) {
            v20 = this->f0x18_16;
            if (v20 == 0) {
                return v20;
            }
            v21 = (void *)this->f0x10_64;
            v22 = v21 + (uint64_t)v20 * 12;
            v23 = v21 + 8;
            for (;;) {
                if (this->f0xc_8 != 0) {
                    v24 = (__clobbered_r9 & 0xffffffffffff0000) | 0x8000;
                } else {
                    v24 = *(uint16_u *)v23;
                }
                v25 = sub_14017c310(v1, (uint64_t)*(uint32_u *)(v23 - 8) | 0x100000000, v23 - 4, v24);
                if ((uint64_t)v23 + 4 != (uint64_t)v22) {
                    v23 = v23 + 12;
                } else {
                    break;
                }
            }
            return v25;
        }
        if (v2 == 2005278622) {
            v26 = this->f0x18_16;
            if (v26 == 0) {
                return v26;
            }
            v27 = (void *)this->f0x10_64;
            v28 = v27 + (uint64_t)v26 * 12;
            v29 = v27 + 8;
            for (;;) {
                if (this->f0xc_8 != 0) {
                    v30 = (__clobbered_r9 & 0xffffffffffff0000) | 0x8000;
                } else {
                    v30 = *(uint16_u *)v29;
                }
                v31 = sub_14017c310(v1, (uint64_t)*(uint32_u *)(v29 - 8) | 0x600000000, v29 - 4, v30);
                if ((uint64_t)v29 + 4 != (uint64_t)v28) {
                    v29 = v29 + 12;
                } else {
                    break;
                }
            }
            return v31;
        }
    } else {
        if (v2 == -408367631) {
            v32 = this->f0x18_16;
            if (v32 == 0) {
                return v32;
            }
            v33 = (void *)this->f0x10_64;
            v34 = v33 + (uint64_t)v32 * 12;
            v35 = v33 + 8;
            for (;;) {
                if (this->f0xc_8 != 0) {
                    v36 = (__clobbered_r9 & 0xffffffffffff0000) | 0x8000;
                } else {
                    v36 = *(uint16_u *)v35;
                }
                v37 = sub_14017c310(v1, (uint64_t)*(uint32_u *)(v35 - 8) | 0x200000000, v35 - 4, v36);
                if ((uint64_t)v35 + 4 != (uint64_t)v34) {
                    v35 = v35 + 12;
                } else {
                    break;
                }
            }
            return v37;
        }
        if (v2 == 918680079) {
            v38 = this->f0x18_16;
            if (v38 == 0) {
                return v38;
            }
            v39 = (void *)this->f0x10_64;
            v40 = v39 + (uint64_t)v38 * 12;
            v41 = v39 + 8;
            for (;;) {
                if (this->f0xc_8 != 0) {
                    v42 = (__clobbered_r9 & 0xffffffffffff0000) | 0x8000;
                } else {
                    v42 = *(uint16_u *)v41;
                }
                v43 = sub_14017c310(v1, *(uint32_u *)(v41 - 8), v41 - 4, v42);
                if ((uint64_t)v41 + 4 != (uint64_t)v40) {
                    v41 = v41 + 12;
                } else {
                    break;
                }
            }
            return v43;
        }
    }
    v44 = this->f0x18_16;
    v45 = (void *)this->f0x10_64;
    v46 = v45 + (uint64_t)v44 * 12;
    if (v2 != 1558773785) {
        if (v44 == 0) {
            return (uint32_t)v2;
        }
        v47 = v45 + 8;
        for (;;) {
            if (this->f0xc_8 != 0) {
                v48 = (__clobbered_r9 & 0xffffffffffff0000) | 0x8000;
            } else {
                v48 = *(uint16_u *)v47;
            }
            v49 = sub_14017c310(v1, (uint64_t)*(uint32_u *)(v47 - 8) | 0x300000000, v47 - 4, v48);
            if ((uint64_t)v47 + 4 != (uint64_t)v46) {
                v47 = v47 + 12;
            } else {
                v1 = (struct s_14017c310_0 *)v49;
                break;
            }
        }
    } else {
        if (v44 == 0) {
            return (uint32_t)v2;
        }
        v50 = v45 + 8;
        for (;;) {
            if (this->f0xc_8 != 0) {
                v51 = (__clobbered_r9 & 0xffffffffffff0000) | 0x8000;
            } else {
                v51 = *(uint16_u *)v50;
            }
            v52 = sub_14017c310(v1, (uint64_t)*(uint32_u *)(v50 - 8) | 0x700000000, v50 - 4, v51);
            if ((uint64_t)v50 + 4 != (uint64_t)v46) {
                v50 = v50 + 12;
            } else {
                break;
            }
        }
        v1 = (struct s_14017c310_0 *)v52;
    }
    return (uint64_t)v1;
}
