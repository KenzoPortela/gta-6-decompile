#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14364fcd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e160.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2b690.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2b910.h"
#include "americas/src/sub_story/game/animation/animation_1431d2ad0.h"
#include "americas/src/sub_story/game/streaming/streaming_14364fbc0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_14647bdd0::vf1(struct s_14004dc20_0 *a2)
{
    struct s_14364fcd0_32 *v1;
    struct s_14017c310_0 *v2;
    int32_t v3;
    uint16_t v4, v7, v10, v13, v16, v19, v22, v25, v28, v31, v34, v37, v40, v43, v46, v49, v52, v55, v58,
        v61, v64, v67, v70, v73, v77, v80, v83, v86, v91, v94, v97;
    struct s_14364fcd0_45 *v5;
    uint64_t v6, v9, v12, v15, v18, v21, v24, v27, v30, v33, v36, v39, v42, v45, v48, v51, v54, v57, v60,
        v63, v66, v69, v72, v75, v79, v82, v85, v88, v90, v93, v96, v99;
    struct s_14364fcd0_46 *v8;
    struct s_14364fcd0_47 *v11;
    struct s_14364fcd0_48 *v14;
    struct s_14364fcd0_57 *v17;
    struct s_14364fcd0_58 *v20;
    struct s_14364fcd0_59 *v23;
    struct s_14364fcd0_60 *v26;
    struct s_14364fcd0_37 *v29;
    struct s_14364fcd0_38 *v32;
    struct s_14364fcd0_39 *v35;
    struct s_14364fcd0_40 *v38;
    struct s_14364fcd0_41 *v41;
    struct s_14364fcd0_42 *v44;
    struct s_14364fcd0_43 *v47;
    struct s_14364fcd0_44 *v50;
    struct s_14364fcd0_53 *v53;
    struct s_14364fcd0_54 *v56;
    struct s_14364fcd0_55 *v59;
    struct s_14364fcd0_56 *v62;
    struct s_14364fcd0_33 *v65;
    struct s_14364fcd0_34 *v68;
    struct s_14364fcd0_35 *v71;
    struct s_14364fcd0_36 *v74;
    void *v76;
    struct s_14364fcd0_61 *v78;
    struct s_14364fcd0_62 *v81;
    struct s_14364fcd0_63 *v84;
    struct s_14364fcd0_64 *v87;
    struct s_14364fcd0_49 *v89;
    struct s_14364fcd0_50 *v92;
    struct s_14364fcd0_51 *v95;
    struct s_14364fcd0_52 *v98;

    v1 = (struct s_14364fcd0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14364fcd0_32 *)sub_144e6ea40(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_14017c310_0 *)sub_144e6e9f0(v1);
    v3 = this->f0x10_32;
    if (v3 > 918680078) {
        if (v3 == 918680079) {
            v4 = this->f0x20_16;
            if (v4 != 0) {
                v5 = (struct s_14364fcd0_45 *)(this->f0x18_64 + 4);
                v6 = (uint32_t)v4 << 3;
                do {
                    sub_140264ac0(v2, *(uint32_u *)(((char *)((void *)v5)) - 4), v5, v5->f0x2_16);
                    v5 = ((struct s_14002e160_33 *)(((char *)((void *)v5)) + 8));
                    v6 = v6 - 8;
                } while (v6 != 0);
            }
            v7 = this->f0x30_16;
            if (v7 != 0) {
                v8 = (struct s_14364fcd0_46 *)(this->f0x28_64 + 4);
                v9 = (uint64_t)((uint32_t)v7 << 2) * 3;
                do {
                    sub_1404b8950(v2, *(uint32_u *)(((char *)((void *)v8)) - 4), v8, v8->f0x4_16);
                    v8 = ((struct s_14000cce0_39 *)(((char *)((void *)v8)) + 12));
                    v9 = v9 - 12;
                } while (v9 != 0);
            }
            v10 = this->f0x40_16;
            if (v10 != 0) {
                v11 = (struct s_14364fcd0_47 *)(this->f0x38_64 + 4);
                v12 = (uint64_t)((uint32_t)v10 << 2) * 3;
                do {
                    sub_14017c310(v2, *(uint32_u *)(((char *)((void *)v11)) - 4), v11, v11->f0x4_16);
                    v11 = ((struct s_14000cce0_39 *)(((char *)((void *)v11)) + 12));
                    v12 = v12 - 12;
                } while (v12 != 0);
            }
            v13 = this->f0x50_16;
            if (v13 == 0) {
                return v13;
            }
            v14 = (struct s_14364fcd0_48 *)(this->f0x48_64 + 4);
            v15 = (uint64_t)((uint32_t)v13 << 2) * 3;
            do {
                v1 = (struct s_14364fcd0_32 *)sub_1404b8950(v2, *(uint32_u *)(((char *)((void *)v14)) - 4), v14, v14->f0x4_16);
                v14 = ((struct s_14000cce0_39 *)(((char *)((void *)v14)) + 12));
                v15 = v15 - 12;
            } while (v15 != 0);
            return (uint64_t)v1;
        }
        if (v3 == 2005278622) {
            v16 = this->f0x20_16;
            if (v16 != 0) {
                v17 = (struct s_14364fcd0_57 *)(this->f0x18_64 + 4);
                v18 = (uint32_t)v16 << 3;
                do {
                    sub_140264ac0(v2, (uint64_t)*(uint32_u *)(((char *)((void *)v17)) - 4) | 0x600000000, v17, v17->f0x2_16);
                    v17 = ((struct s_14002e160_33 *)(((char *)((void *)v17)) + 8));
                    v18 = v18 - 8;
                } while (v18 != 0);
            }
            v19 = this->f0x30_16;
            if (v19 != 0) {
                v20 = (struct s_14364fcd0_58 *)(this->f0x28_64 + 4);
                v21 = (uint64_t)((uint32_t)v19 << 2) * 3;
                do {
                    sub_1404b8950(v2, (uint64_t)*(uint32_u *)(((char *)((void *)v20)) - 4) | 0x600000000, v20, v20->f0x4_16);
                    v20 = ((struct s_14000cce0_39 *)(((char *)((void *)v20)) + 12));
                    v21 = v21 - 12;
                } while (v21 != 0);
            }
            v22 = this->f0x40_16;
            if (v22 != 0) {
                v23 = (struct s_14364fcd0_59 *)(this->f0x38_64 + 4);
                v24 = (uint64_t)((uint32_t)v22 << 2) * 3;
                do {
                    sub_14017c310(v2, (uint64_t)*(uint32_u *)(((char *)((void *)v23)) - 4) | 0x600000000, v23, v23->f0x4_16);
                    v23 = ((struct s_14000cce0_39 *)(((char *)((void *)v23)) + 12));
                    v24 = v24 - 12;
                } while (v24 != 0);
            }
            v25 = this->f0x50_16;
            if (v25 == 0) {
                return v25;
            }
            v26 = (struct s_14364fcd0_60 *)(this->f0x48_64 + 4);
            v27 = (uint64_t)((uint32_t)v25 << 2) * 3;
            do {
                v1 = (struct s_14364fcd0_32 *)sub_1404b8950(v2, (uint64_t)*(uint32_u *)(((char *)((void *)v26)) - 4) | 0x600000000, v26, v26->f0x4_16);
                v26 = ((struct s_14000cce0_39 *)(((char *)((void *)v26)) + 12));
                v27 = v27 - 12;
            } while (v27 != 0);
            return (uint64_t)v1;
        }
        if (v3 == 1176408751) {
            v28 = this->f0x20_16;
            if (v28 != 0) {
                v29 = (struct s_14364fcd0_37 *)(this->f0x18_64 + 4);
                v30 = (uint32_t)v28 << 3;
                do {
                    sub_140264ac0(v2, (uint64_t)*(uint32_u *)(((char *)((void *)v29)) - 4) | 0x100000000, v29, v29->f0x2_16);
                    v29 = ((struct s_14002e160_33 *)(((char *)((void *)v29)) + 8));
                    v30 = v30 - 8;
                } while (v30 != 0);
            }
            v31 = this->f0x30_16;
            if (v31 != 0) {
                v32 = (struct s_14364fcd0_38 *)(this->f0x28_64 + 4);
                v33 = (uint64_t)((uint32_t)v31 << 2) * 3;
                do {
                    sub_1404b8950(v2, (uint64_t)*(uint32_u *)(((char *)((void *)v32)) - 4) | 0x100000000, v32, v32->f0x4_16);
                    v32 = ((struct s_14000cce0_39 *)(((char *)((void *)v32)) + 12));
                    v33 = v33 - 12;
                } while (v33 != 0);
            }
            v34 = this->f0x40_16;
            if (v34 != 0) {
                v35 = (struct s_14364fcd0_39 *)(this->f0x38_64 + 4);
                v36 = (uint64_t)((uint32_t)v34 << 2) * 3;
                do {
                    sub_14017c310(v2, (uint64_t)*(uint32_u *)(((char *)((void *)v35)) - 4) | 0x100000000, v35, v35->f0x4_16);
                    v35 = ((struct s_14000cce0_39 *)(((char *)((void *)v35)) + 12));
                    v36 = v36 - 12;
                } while (v36 != 0);
            }
            v37 = this->f0x50_16;
            if (v37 == 0) {
                return v37;
            }
            v38 = (struct s_14364fcd0_40 *)(this->f0x48_64 + 4);
            v39 = (uint64_t)((uint32_t)v37 << 2) * 3;
            do {
                v1 = (struct s_14364fcd0_32 *)sub_1404b8950(v2, (uint64_t)*(uint32_u *)(((char *)((void *)v38)) - 4) | 0x100000000, v38, v38->f0x4_16);
                v38 = ((struct s_14000cce0_39 *)(((char *)((void *)v38)) + 12));
                v39 = v39 - 12;
            } while (v39 != 0);
            return (uint64_t)v1;
        }
    } else {
        if (v3 == -1076818914) {
            v40 = this->f0x20_16;
            if (v40 != 0) {
                v41 = (struct s_14364fcd0_41 *)(this->f0x18_64 + 4);
                v42 = (uint32_t)v40 << 3;
                do {
                    sub_140264ac0(v2, (uint64_t)*(uint32_u *)(((char *)((void *)v41)) - 4) | 0x500000000, v41, v41->f0x2_16);
                    v41 = ((struct s_14002e160_33 *)(((char *)((void *)v41)) + 8));
                    v42 = v42 - 8;
                } while (v42 != 0);
            }
            v43 = this->f0x30_16;
            if (v43 != 0) {
                v44 = (struct s_14364fcd0_42 *)(this->f0x28_64 + 4);
                v45 = (uint64_t)((uint32_t)v43 << 2) * 3;
                do {
                    sub_1404b8950(v2, (uint64_t)*(uint32_u *)(((char *)((void *)v44)) - 4) | 0x500000000, v44, v44->f0x4_16);
                    v44 = ((struct s_14000cce0_39 *)(((char *)((void *)v44)) + 12));
                    v45 = v45 - 12;
                } while (v45 != 0);
            }
            v46 = this->f0x40_16;
            if (v46 != 0) {
                v47 = (struct s_14364fcd0_43 *)(this->f0x38_64 + 4);
                v48 = (uint64_t)((uint32_t)v46 << 2) * 3;
                do {
                    sub_14017c310(v2, (uint64_t)*(uint32_u *)(((char *)((void *)v47)) - 4) | 0x500000000, v47, v47->f0x4_16);
                    v47 = ((struct s_14000cce0_39 *)(((char *)((void *)v47)) + 12));
                    v48 = v48 - 12;
                } while (v48 != 0);
            }
            v49 = this->f0x50_16;
            if (v49 == 0) {
                return v49;
            }
            v50 = (struct s_14364fcd0_44 *)(this->f0x48_64 + 4);
            v51 = (uint64_t)((uint32_t)v49 << 2) * 3;
            do {
                v1 = (struct s_14364fcd0_32 *)sub_1404b8950(v2, (uint64_t)*(uint32_u *)(((char *)((void *)v50)) - 4) | 0x500000000, v50, v50->f0x4_16);
                v50 = ((struct s_14000cce0_39 *)(((char *)((void *)v50)) + 12));
                v51 = v51 - 12;
            } while (v51 != 0);
            return (uint64_t)v1;
        }
        if (v3 == -610786702) {
            v52 = this->f0x20_16;
            if (v52 != 0) {
                v53 = (struct s_14364fcd0_53 *)(this->f0x18_64 + 4);
                v54 = (uint32_t)v52 << 3;
                do {
                    sub_1431d2ff0((uint64_t)*(uint32_u *)(((char *)((void *)v53)) - 4) | 0x400000000, v53, v53->f0x2_16);
                    v53 = ((struct s_14002e160_33 *)(((char *)((void *)v53)) + 8));
                    v54 = v54 - 8;
                } while (v54 != 0);
            }
            v55 = this->f0x30_16;
            if (v55 != 0) {
                v56 = (struct s_14364fcd0_54 *)(this->f0x28_64 + 4);
                v57 = (uint64_t)((uint32_t)v55 << 2) * 3;
                do {
                    sub_140d2b910((uint64_t)*(uint32_u *)(((char *)((void *)v56)) - 4) | 0x400000000, v56, v56->f0x4_16);
                    v56 = ((struct s_14000cce0_39 *)(((char *)((void *)v56)) + 12));
                    v57 = v57 - 12;
                } while (v57 != 0);
            }
            v58 = this->f0x40_16;
            if (v58 != 0) {
                v59 = (struct s_14364fcd0_55 *)(this->f0x38_64 + 4);
                v60 = (uint64_t)((uint32_t)v58 << 2) * 3;
                do {
                    sub_140d2b690((uint64_t)*(uint32_u *)(((char *)((void *)v59)) - 4) | 0x400000000, v59, v59->f0x4_16);
                    v59 = ((struct s_14000cce0_39 *)(((char *)((void *)v59)) + 12));
                    v60 = v60 - 12;
                } while (v60 != 0);
            }
            v61 = this->f0x50_16;
            if (v61 == 0) {
                return v61;
            }
            v62 = (struct s_14364fcd0_56 *)(this->f0x48_64 + 4);
            v63 = (uint64_t)((uint32_t)v61 << 2) * 3;
            do {
                v1 = (struct s_14364fcd0_32 *)sub_140d2b910((uint64_t)*(uint32_u *)(((char *)((void *)v62)) - 4) | 0x400000000, v62, v62->f0x4_16);
                v62 = ((struct s_14000cce0_39 *)(((char *)((void *)v62)) + 12));
                v63 = v63 - 12;
            } while (v63 != 0);
            return (uint64_t)v1;
        }
        if (v3 == -408367631) {
            v64 = this->f0x20_16;
            if (v64 != 0) {
                v65 = (struct s_14364fcd0_33 *)(this->f0x18_64 + 4);
                v66 = (uint32_t)v64 << 3;
                do {
                    sub_140264ac0(v2, (uint64_t)*(uint32_u *)(((char *)((void *)v65)) - 4) | 0x200000000, v65, v65->f0x2_16);
                    v65 = ((struct s_14002e160_33 *)(((char *)((void *)v65)) + 8));
                    v66 = v66 - 8;
                } while (v66 != 0);
            }
            v67 = this->f0x30_16;
            if (v67 != 0) {
                v68 = (struct s_14364fcd0_34 *)(this->f0x28_64 + 4);
                v69 = (uint64_t)((uint32_t)v67 << 2) * 3;
                do {
                    sub_1404b8950(v2, (uint64_t)*(uint32_u *)(((char *)((void *)v68)) - 4) | 0x200000000, v68, v68->f0x4_16);
                    v68 = ((struct s_14000cce0_39 *)(((char *)((void *)v68)) + 12));
                    v69 = v69 - 12;
                } while (v69 != 0);
            }
            v70 = this->f0x40_16;
            if (v70 != 0) {
                v71 = (struct s_14364fcd0_35 *)(this->f0x38_64 + 4);
                v72 = (uint64_t)((uint32_t)v70 << 2) * 3;
                do {
                    sub_14017c310(v2, (uint64_t)*(uint32_u *)(((char *)((void *)v71)) - 4) | 0x200000000, v71, v71->f0x4_16);
                    v71 = ((struct s_14000cce0_39 *)(((char *)((void *)v71)) + 12));
                    v72 = v72 - 12;
                } while (v72 != 0);
            }
            v73 = this->f0x50_16;
            if (v73 == 0) {
                return v73;
            }
            v74 = (struct s_14364fcd0_36 *)(this->f0x48_64 + 4);
            v75 = (uint64_t)((uint32_t)v73 << 2) * 3;
            do {
                v1 = (struct s_14364fcd0_32 *)sub_1404b8950(v2, (uint64_t)*(uint32_u *)(((char *)((void *)v74)) - 4) | 0x200000000, v74, v74->f0x4_16);
                v74 = ((struct s_14000cce0_39 *)(((char *)((void *)v74)) + 12));
                v75 = v75 - 12;
            } while (v75 != 0);
            return (uint64_t)v1;
        }
    }
    v76 = (void *)this->f0x18_64;
    v77 = this->f0x20_16;
    if (v3 != 1558773785) {
        if (v77 != 0) {
            v78 = ((struct s_14002e160_33 *)(((char *)(v76)) + 4));
            v79 = (uint32_t)v77 << 3;
            do {
                sub_140264ac0(v2, (uint64_t)*(uint32_u *)(((char *)((void *)v78)) - 4) | 0x300000000, v78, v78->f0x2_16);
                v78 = ((struct s_14002e160_33 *)(((char *)((void *)v78)) + 8));
                v79 = v79 - 8;
            } while (v79 != 0);
        }
        v80 = this->f0x30_16;
        if (v80 != 0) {
            v81 = (struct s_14364fcd0_62 *)(this->f0x28_64 + 4);
            v82 = (uint64_t)((uint32_t)v80 << 2) * 3;
            do {
                sub_1404b8950(v2, (uint64_t)*(uint32_u *)(((char *)((void *)v81)) - 4) | 0x300000000, v81, v81->f0x4_16);
                v81 = ((struct s_14000cce0_39 *)(((char *)((void *)v81)) + 12));
                v82 = v82 - 12;
            } while (v82 != 0);
        }
        v83 = this->f0x40_16;
        if (v83 != 0) {
            v84 = (struct s_14364fcd0_63 *)(this->f0x38_64 + 4);
            v85 = (uint64_t)((uint32_t)v83 << 2) * 3;
            do {
                sub_14017c310(v2, (uint64_t)*(uint32_u *)(((char *)((void *)v84)) - 4) | 0x300000000, v84, v84->f0x4_16);
                v84 = ((struct s_14000cce0_39 *)(((char *)((void *)v84)) + 12));
                v85 = v85 - 12;
            } while (v85 != 0);
        }
        v86 = this->f0x50_16;
        if (v86 == 0) {
            v1 = (struct s_14364fcd0_32 *)(uint64_t)v86;
        } else {
            v87 = (struct s_14364fcd0_64 *)(this->f0x48_64 + 4);
            v88 = (uint64_t)((uint32_t)v86 << 2) * 3;
            do {
                v1 = (struct s_14364fcd0_32 *)sub_1404b8950(v2, (uint64_t)*(uint32_u *)(((char *)((void *)v87)) - 4) | 0x300000000, v87, v87->f0x4_16);
                v87 = ((struct s_14000cce0_39 *)(((char *)((void *)v87)) + 12));
                v88 = v88 - 12;
            } while (v88 != 0);
        }
    } else {
        if (v77 != 0) {
            v89 = ((struct s_14002e160_33 *)(((char *)(v76)) + 4));
            v90 = (uint32_t)v77 << 3;
            do {
                sub_140264ac0(v2, (uint64_t)*(uint32_u *)(((char *)((void *)v89)) - 4) | 0x700000000, v89, v89->f0x2_16);
                v89 = ((struct s_14002e160_33 *)(((char *)((void *)v89)) + 8));
                v90 = v90 - 8;
            } while (v90 != 0);
        }
        v91 = this->f0x30_16;
        if (v91 != 0) {
            v92 = (struct s_14364fcd0_50 *)(this->f0x28_64 + 4);
            v93 = (uint64_t)((uint32_t)v91 << 2) * 3;
            do {
                sub_1404b8950(v2, (uint64_t)*(uint32_u *)(((char *)((void *)v92)) - 4) | 0x700000000, v92, v92->f0x4_16);
                v92 = ((struct s_14000cce0_39 *)(((char *)((void *)v92)) + 12));
                v93 = v93 - 12;
            } while (v93 != 0);
        }
        v94 = this->f0x40_16;
        if (v94 != 0) {
            v95 = (struct s_14364fcd0_51 *)(this->f0x38_64 + 4);
            v96 = (uint64_t)((uint32_t)v94 << 2) * 3;
            do {
                sub_14017c310(v2, (uint64_t)*(uint32_u *)(((char *)((void *)v95)) - 4) | 0x700000000, v95, v95->f0x4_16);
                v95 = ((struct s_14000cce0_39 *)(((char *)((void *)v95)) + 12));
                v96 = v96 - 12;
            } while (v96 != 0);
        }
        v97 = this->f0x50_16;
        if (v97 == 0) {
            v1 = (struct s_14364fcd0_32 *)(uint64_t)v97;
        } else {
            v98 = (struct s_14364fcd0_52 *)(this->f0x48_64 + 4);
            v99 = (uint64_t)((uint32_t)v97 << 2) * 3;
            do {
                v1 = (struct s_14364fcd0_32 *)sub_1404b8950(v2, (uint64_t)*(uint32_u *)(((char *)((void *)v98)) - 4) | 0x700000000, v98, v98->f0x4_16);
                v98 = ((struct s_14000cce0_39 *)(((char *)((void *)v98)) + 12));
                v99 = v99 - 12;
            } while (v99 != 0);
        }
    }
    return (uint64_t)v1;
}
