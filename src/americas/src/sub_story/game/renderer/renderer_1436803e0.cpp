#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1436803e0.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2b690.h"
#include "americas/src/sub_story/game/animation/animation_1431d2ad0.h"
#include "americas/src/sub_story/game/audio/audio_14367ff70.h"
#include "americas/src/sub_story/game/audio/audio_145bffa30.h"

uint64_t class_1464888f0::vf2(struct s_14004dc20_0 *a2)
{
    struct s_1400b25e0_0 *v1;
    int32_t v2;
    uint16_t v3, v7, v8, v12, v13, v16, v17, v21, v22, v26, v27, v31, v32, v36, v38, v42, v46;
    struct s_1436803e0_35 *v4;
    uint64_t v5, v6, v10, v11, v15, v19, v20, v24, v25, v29, v30, v34, v35, v40, v41, v44, v45;
    struct s_1436803e0_39 *v9;
    struct s_1436803e0_33 *v14;
    struct s_1436803e0_38 *v18;
    struct s_1436803e0_34 *v23;
    struct s_1436803e0_37 *v28;
    struct s_1436803e0_32 *v33;
    void *v37;
    struct s_1436803e0_40 *v39;
    struct s_1436803e0_36 *v43;

    v1 = (struct s_1400b25e0_0 *)sub_145bffa30(a2);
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
            v4 = (struct s_1436803e0_35 *)(this->f0x10_64 + 4);
            v5 = (uint64_t)((uint32_t)v3 << 2) * 3;
            do {
                if (this->f0xc_8 != 1) {
                    v6 = sub_1400b25e0(v1, (uint64_t)*(uint32_u *)(((char *)((void *)v4)) - 4) | 0x500000000);
                } else {
                    v7 = v4->f0x4_16;
                    v6 = sub_14017c310(v1, (uint64_t)*(uint32_u *)(((char *)((void *)v4)) - 4) | 0x500000000, v4, (uint16_t)(v7 > 49 ? 50 : (uint32_t)v7));
                }
                v4 = ((struct s_14000cce0_39 *)(((char *)((void *)v4)) + 12));
                v5 = v5 - 12;
            } while (v5 != 0);
            return v6;
        }
        if (v2 == -848833399) {
            v8 = this->f0x18_16;
            if (v8 == 0) {
                return v8;
            }
            v9 = (struct s_1436803e0_39 *)(this->f0x10_64 + 4);
            v10 = (uint64_t)((uint32_t)v8 << 2) * 3;
            do {
                if (this->f0xc_8 != 1) {
                    v11 = sub_1400b25e0(v1, (uint64_t)*(uint32_u *)(((char *)((void *)v9)) - 4) | 0x300000000);
                } else {
                    v12 = v9->f0x4_16;
                    v11 = sub_14017c310(v1, (uint64_t)*(uint32_u *)(((char *)((void *)v9)) - 4) | 0x300000000, v9, (uint16_t)(v12 > 49 ? 50 : (uint32_t)v12));
                }
                v9 = ((struct s_14000cce0_39 *)(((char *)((void *)v9)) + 12));
                v10 = v10 - 12;
            } while (v10 != 0);
            return v11;
        }
        if (v2 == -610786702) {
            v13 = this->f0x18_16;
            if (v13 == 0) {
                return v13;
            }
            v14 = (struct s_1436803e0_33 *)(this->f0x10_64 + 4);
            v15 = (uint64_t)((uint32_t)v13 << 2) * 3;
            do {
                if (this->f0xc_8 != 1) {
                    v1 = (struct s_1400b25e0_0 *)sub_1431d3ee0(*(uint32_u *)(((char *)((void *)v14)) - 4));
                } else {
                    v16 = v14->f0x4_16;
                    v1 = (struct s_1400b25e0_0 *)sub_140d2b690((uint64_t)*(uint32_u *)(((char *)((void *)v14)) - 4) | 0x400000000, v14, (uint16_t)(v16 > 49 ? 50 : (uint32_t)v16));
                }
                v14 = ((struct s_14000cce0_39 *)(((char *)((void *)v14)) + 12));
                v15 = v15 - 12;
            } while (v15 != 0);
            return (uint64_t)v1;
        }
    } else if (v2 > 1176408750) {
        if (v2 == 1176408751) {
            v17 = this->f0x18_16;
            if (v17 == 0) {
                return v17;
            }
            v18 = (struct s_1436803e0_38 *)(this->f0x10_64 + 4);
            v19 = (uint64_t)((uint32_t)v17 << 2) * 3;
            do {
                if (this->f0xc_8 != 1) {
                    v20 = sub_1400b25e0(v1, (uint64_t)*(uint32_u *)(((char *)((void *)v18)) - 4) | 0x100000000);
                } else {
                    v21 = v18->f0x4_16;
                    v20 = sub_14017c310(v1, (uint64_t)*(uint32_u *)(((char *)((void *)v18)) - 4) | 0x100000000, v18, (uint16_t)(v21 > 49 ? 50 : (uint32_t)v21));
                }
                v18 = ((struct s_14000cce0_39 *)(((char *)((void *)v18)) + 12));
                v19 = v19 - 12;
            } while (v19 != 0);
            return v20;
        }
        if (v2 == 2005278622) {
            v22 = this->f0x18_16;
            if (v22 == 0) {
                return v22;
            }
            v23 = (struct s_1436803e0_34 *)(this->f0x10_64 + 4);
            v24 = (uint64_t)((uint32_t)v22 << 2) * 3;
            do {
                if (this->f0xc_8 != 1) {
                    v25 = sub_1400b25e0(v1, (uint64_t)*(uint32_u *)(((char *)((void *)v23)) - 4) | 0x600000000);
                } else {
                    v26 = v23->f0x4_16;
                    v25 = sub_14017c310(v1, (uint64_t)*(uint32_u *)(((char *)((void *)v23)) - 4) | 0x600000000, v23, (uint16_t)(v26 > 49 ? 50 : (uint32_t)v26));
                }
                v23 = ((struct s_14000cce0_39 *)(((char *)((void *)v23)) + 12));
                v24 = v24 - 12;
            } while (v24 != 0);
            return v25;
        }
    } else {
        if (v2 == -408367631) {
            v27 = this->f0x18_16;
            if (v27 == 0) {
                return v27;
            }
            v28 = (struct s_1436803e0_37 *)(this->f0x10_64 + 4);
            v29 = (uint64_t)((uint32_t)v27 << 2) * 3;
            do {
                if (this->f0xc_8 != 1) {
                    v30 = sub_1400b25e0(v1, (uint64_t)*(uint32_u *)(((char *)((void *)v28)) - 4) | 0x200000000);
                } else {
                    v31 = v28->f0x4_16;
                    v30 = sub_14017c310(v1, (uint64_t)*(uint32_u *)(((char *)((void *)v28)) - 4) | 0x200000000, v28, (uint16_t)(v31 > 49 ? 50 : (uint32_t)v31));
                }
                v28 = ((struct s_14000cce0_39 *)(((char *)((void *)v28)) + 12));
                v29 = v29 - 12;
            } while (v29 != 0);
            return v30;
        }
        if (v2 == 918680079) {
            v32 = this->f0x18_16;
            if (v32 == 0) {
                return v32;
            }
            v33 = (struct s_1436803e0_32 *)(this->f0x10_64 + 4);
            v34 = (uint64_t)((uint32_t)v32 << 2) * 3;
            do {
                if (this->f0xc_8 != 1) {
                    v35 = sub_1400b25e0(v1, *(uint32_u *)(((char *)((void *)v33)) - 4));
                } else {
                    v36 = v33->f0x4_16;
                    v35 = sub_14017c310(v1, *(uint32_u *)(((char *)((void *)v33)) - 4), v33, (uint16_t)(v36 > 49 ? 50 : (uint32_t)v36));
                }
                v33 = ((struct s_14000cce0_39 *)(((char *)((void *)v33)) + 12));
                v34 = v34 - 12;
            } while (v34 != 0);
            return v35;
        }
    }
    v37 = (void *)this->f0x10_64;
    v38 = this->f0x18_16;
    if (v2 != 1558773785) {
        if (v38 == 0) {
            return (uint32_t)v2;
        }
        v39 = ((struct s_14000cce0_39 *)(((char *)(v37)) + 4));
        v40 = (uint64_t)((uint32_t)v38 << 2) * 3;
        do {
            if (this->f0xc_8 != 1) {
                v41 = sub_1400b25e0(v1, (uint64_t)*(uint32_u *)(((char *)((void *)v39)) - 4) | 0x300000000);
            } else {
                v42 = v39->f0x4_16;
                v41 = sub_14017c310(v1, (uint64_t)*(uint32_u *)(((char *)((void *)v39)) - 4) | 0x300000000, v39, (uint16_t)(v42 > 49 ? 50 : (uint32_t)v42));
            }
            v39 = ((struct s_14000cce0_39 *)(((char *)((void *)v39)) + 12));
            v40 = v40 - 12;
        } while (v40 != 0);
        v1 = (struct s_1400b25e0_0 *)v41;
    } else {
        if (v38 == 0) {
            return (uint32_t)v2;
        }
        v43 = ((struct s_14000cce0_39 *)(((char *)(v37)) + 4));
        v44 = (uint64_t)((uint32_t)v38 << 2) * 3;
        do {
            if (this->f0xc_8 != 1) {
                v45 = sub_1400b25e0(v1, (uint64_t)*(uint32_u *)(((char *)((void *)v43)) - 4) | 0x700000000);
            } else {
                v46 = v43->f0x4_16;
                v45 = sub_14017c310(v1, (uint64_t)*(uint32_u *)(((char *)((void *)v43)) - 4) | 0x700000000, v43, (uint16_t)(v46 > 49 ? 50 : (uint32_t)v46));
            }
            v43 = ((struct s_14000cce0_39 *)(((char *)((void *)v43)) + 12));
            v44 = v44 - 12;
        } while (v44 != 0);
        v1 = (struct s_1400b25e0_0 *)v45;
    }
    return (uint64_t)v1;
}
