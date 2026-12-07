#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1c110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_140699660.h"
#include "americas/src/sub_story/game/weapons/weapons_14085fee0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/network/network_1412dd070.h"
#include "americas/src/sub_story/game/network/network_1412de410.h"
#include "americas/src/sub_story/game/network/network_1417ddea0.h"
#include "americas/src/sub_story/game/renderer/renderer_141987590.h"
#include "americas/src/sub_story/game/physics/physics_141a11260.h"
#include "americas/src/sub_story/game/weapons/weapons_141d90fd0.h"
#include "americas/src/sub_story/game/script/script_141f93900.h"
#include "americas/src/sub_story/game/peds/peds_142645a40.h"
#include "americas/src/sub_story/game/audio/audio_14461b510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144fdb170.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145544830.h"
#include "americas/src/sub_story/game/weapons/weapons_145b23140.h"

struct class_146714550 *class_146714550::vf1()
{
    struct class_146714550 *v1;
    uint16_t v2;
    uint64_t v3;

    v1 = (struct class_146714550 *)sub_140871a00();
    if (v1 != NULL) {
        v2 = this->f0xa0_16;
        v3 = sub_141d1c170(((struct s_141d1c170_0 *)(this->f0xa8_64)));
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
        v1->f0x10_32 = 344;
        v1->f0xa0_16 = v2;
        v1->f0xa8_64 = v3;
    }
    return v1;
}

uint64_t sub_141d1c170(struct s_141d1c170_0 *a1)
{
    uint32_t v1, v77, v79, v80, v83, v84;
    void *v2, *v4, *v9, *v13, *v20, *v23, *v24, *v29, *v30, *v43, *v48, *v49, *v54, *v59, *v64, *v71,
        *v72;
    uint64_t v3, v81;
    uint128_t v5, v6, v7, v8, v10, v11, v12, v15, v16, v17, v18, v21, v22, v25, v26, v27, v28, v31, v32,
        v33, v34, v35, v36, v39, v40, v44, v45, v50, v51, v52, v53, v55, v56, v57, v58, v60, v61, v62,
        v63, v65, v66, v67, v68, v73, v74, v75, v76, v85, v86, v87, v88;
    struct s_1453c60b0_0 *v14;
    struct s_1453c60b0_1 *v19;
    v256_t v37, v38, v41, v42, v46, v47, v69, v70;
    struct s_141d1c170_32 *v78;
    struct s_141d1c170_33 *v82;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1);
    if (v1 != 12) {
        if (v1 > 17) {
            return 0;
        }
        switch ((uint64_t)v1) {
        case 0:
            v2 = (void *)sub_144f97130(200);
            *(uint64_u *)(((char *)(v2)) + 192) = 0;
            *(v256_u *)(((char *)(v2)) + 32) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v2)) + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v2)) + 96) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v2)) + 128) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v2)) + 160) = v256(0, 0, 0, 0);
            ((struct class_146659760 *)((struct class_146659760 *)v2))->ctor();
            v3 = (uint64_t)&g_14665a3f0;
            goto L_b28;
        case 1:
            v2 = (void *)sub_144f97130(208);
            *(v256_u *)(((char *)(v2)) + 160) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v2)) + 32) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v2)) + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v2)) + 96) = v256(0, 0, 0, 0);
            v4 = ((char *)(v2)) + 128;
            *(v256_u *)v4 = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v2)) + 176) = v256(0, 0, 0, 0);
            ((struct class_146659760 *)((struct class_146659760 *)v2))->ctor();
            *(ptr_u *)v2 = (void *)&g_146659730;
            *(v256_u *)(((char *)(v2)) + 8) = *(v256_u *)(((char *)((void *)a1)) + 8);
            v5 = *(uint128_u *)(((char *)((void *)a1)) + 48);
            *(uint128_u *)(((char *)(v2)) + 62) = *(uint128_u *)(((char *)((void *)a1)) + 62);
            *(uint128_u *)(((char *)(v2)) + 48) = v5;
            v6 = *(uint128_u *)(((char *)((void *)a1)) + 88);
            *(uint128_u *)(((char *)(v2)) + 102) = *(uint128_u *)(((char *)((void *)a1)) + 102);
            *(uint128_u *)(((char *)(v2)) + 88) = v6;
            v7 = *(uint128_u *)(((char *)((void *)a1)) + 142);
            *(uint128_u *)v4 = *(uint128_u *)(((char *)((void *)a1)) + 128);
            *(uint128_u *)(((char *)(v2)) + 142) = v7;
            v8 = *(uint128_u *)(((char *)((void *)a1)) + 168);
            *(uint128_u *)(((char *)(v2)) + 182) = *(uint128_u *)(((char *)((void *)a1)) + 182);
            *(uint128_u *)(((char *)(v2)) + 168) = v8;
            *(uint32_u *)(((char *)(v2)) + 200) = a1->f0xc8_32;
            break;
        case 2:
            v2 = (void *)sub_144f97130(200);
            *(uint64_u *)(((char *)(v2)) + 192) = 0;
            *(v256_u *)(((char *)(v2)) + 32) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v2)) + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v2)) + 96) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v2)) + 128) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v2)) + 160) = v256(0, 0, 0, 0);
            ((struct class_146659760 *)((struct class_146659760 *)v2))->ctor();
            v3 = (uint64_t)&g_14665a2a0;
            goto L_b28;
        case 3:
            v2 = (void *)sub_144f97130(216);
            *(v256_u *)(((char *)(v2)) + 160) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v2)) + 32) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v2)) + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v2)) + 96) = v256(0, 0, 0, 0);
            v9 = ((char *)(v2)) + 128;
            *(v256_u *)v9 = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v2)) + 176) = v256(0, 0, 0, 0);
            ((struct class_146659760 *)((struct class_146659760 *)v2))->ctor();
            *(ptr_u *)v2 = (void *)&g_14665a240;
            *(v256_u *)(((char *)(v2)) + 8) = *(v256_u *)(((char *)((void *)a1)) + 8);
            v10 = *(uint128_u *)(((char *)((void *)a1)) + 48);
            *(uint128_u *)(((char *)(v2)) + 62) = *(uint128_u *)(((char *)((void *)a1)) + 62);
            *(uint128_u *)(((char *)(v2)) + 48) = v10;
            v11 = *(uint128_u *)(((char *)((void *)a1)) + 88);
            *(uint128_u *)(((char *)(v2)) + 102) = *(uint128_u *)(((char *)((void *)a1)) + 102);
            *(uint128_u *)(((char *)(v2)) + 88) = v11;
            *(uint128_u *)(((char *)(v2)) + 142) = *(uint128_u *)(((char *)((void *)a1)) + 142);
            *(uint128_u *)v9 = *(uint128_u *)(((char *)((void *)a1)) + 128);
            v12 = *(uint128_u *)(((char *)((void *)a1)) + 182);
            *(uint128_u *)(((char *)(v2)) + 168) = *(uint128_u *)(((char *)((void *)a1)) + 168);
            *(uint128_u *)(((char *)(v2)) + 182) = v12;
            *(uint128_u *)(((char *)(v2)) + 200) = *(uint128_u *)&a1->f0xc8_8;
            break;
        case 4:
            v2 = (void *)sub_144f97130(224);
            *(v256_u *)(((char *)(v2)) + 160) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v2)) + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v2)) + 96) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v2)) + 176) = v256(0, 0, 0, 0);
            v13 = ((char *)(v2)) + 128;
            *(v256_u *)v13 = v256(0, 0, 0, 0);
            *(ptr_u *)(((char *)(v2)) + 40) = (void *)&g_146659790;
            *(ptr_u *)(((char *)(v2)) + 80) = (void *)&g_146659790;
            *(ptr_u *)(((char *)(v2)) + 120) = (void *)&g_146659790;
            *(ptr_u *)(((char *)(v2)) + 160) = (void *)&g_146659790;
            *(ptr_u *)v2 = (void *)&g_14665a360;
            v14 = ((struct s_1400028d0_0 *)(((char *)(v2)) + 200));
            *(uint128_u *)v14 = 0;
            *(uint64_u *)(((char *)(v2)) + 216) = 0x1ffff;
            *(v256_u *)(((char *)(v2)) + 8) = *(v256_u *)(((char *)((void *)a1)) + 8);
            v15 = *(uint128_u *)(((char *)((void *)a1)) + 48);
            *(uint128_u *)(((char *)(v2)) + 62) = *(uint128_u *)(((char *)((void *)a1)) + 62);
            *(uint128_u *)(((char *)(v2)) + 48) = v15;
            v16 = *(uint128_u *)(((char *)((void *)a1)) + 88);
            *(uint128_u *)(((char *)(v2)) + 102) = *(uint128_u *)(((char *)((void *)a1)) + 102);
            *(uint128_u *)(((char *)(v2)) + 88) = v16;
            v17 = *(uint128_u *)(((char *)((void *)a1)) + 128);
            *(uint128_u *)(((char *)(v2)) + 142) = *(uint128_u *)(((char *)((void *)a1)) + 142);
            *(uint128_u *)v13 = v17;
            v18 = *(uint128_u *)(((char *)((void *)a1)) + 168);
            *(uint128_u *)(((char *)(v2)) + 182) = *(uint128_u *)(((char *)((void *)a1)) + 182);
            *(uint128_u *)(((char *)(v2)) + 168) = v18;
            v19 = ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 200));
            sub_1453c60b0(v14, v19);
            break;
        case 5:
            v2 = (void *)sub_144f97130(224);
            *(v256_u *)(((char *)(v2)) + 160) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v2)) + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v2)) + 96) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v2)) + 176) = v256(0, 0, 0, 0);
            v20 = ((char *)(v2)) + 128;
            *(v256_u *)v20 = v256(0, 0, 0, 0);
            *(ptr_u *)(((char *)(v2)) + 40) = (void *)&g_146659790;
            *(ptr_u *)(((char *)(v2)) + 80) = (void *)&g_146659790;
            *(ptr_u *)(((char *)(v2)) + 120) = (void *)&g_146659790;
            *(ptr_u *)(((char *)(v2)) + 160) = (void *)&g_146659790;
            *(ptr_u *)v2 = (void *)&g_146659930;
            *(v256_u *)(((char *)(v2)) + 8) = *(v256_u *)(((char *)((void *)a1)) + 8);
            *(uint128_u *)(((char *)(v2)) + 62) = *(uint128_u *)(((char *)((void *)a1)) + 62);
            *(uint128_t *)(((char *)(v2)) + 48) = *(uint128_t *)(((char *)((void *)a1)) + 48);
            v21 = *(uint128_u *)(((char *)((void *)a1)) + 88);
            *(uint128_u *)(((char *)(v2)) + 102) = *(uint128_u *)(((char *)((void *)a1)) + 102);
            *(uint128_u *)(((char *)(v2)) + 88) = v21;
            *(uint128_u *)(((char *)(v2)) + 142) = *(uint128_u *)(((char *)((void *)a1)) + 142);
            *(uint128_t *)v20 = *(uint128_t *)(((char *)((void *)a1)) + 128);
            v22 = *(uint128_u *)(((char *)((void *)a1)) + 168);
            *(uint128_u *)(((char *)(v2)) + 182) = *(uint128_u *)(((char *)((void *)a1)) + 182);
            *(uint128_u *)(((char *)(v2)) + 168) = v22;
            *(uint64_u *)(((char *)(v2)) + 216) = a1->f0xd8_64;
            *(uint128_u *)(((char *)(v2)) + 200) = *(uint128_u *)&a1->f0xc8_8;
            break;
        case 6:
            v2 = (void *)sub_144f97130(232);
            *(uint64_u *)(((char *)(v2)) + 224) = 0;
            *(v256_u *)(((char *)(v2)) + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v2)) + 96) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v2)) + 160) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v2)) + 192) = v256(0, 0, 0, 0);
            v23 = ((char *)(v2)) + 128;
            *(v256_u *)v23 = v256(0, 0, 0, 0);
            *(ptr_u *)(((char *)(v2)) + 40) = (void *)&g_146659790;
            *(ptr_u *)(((char *)(v2)) + 80) = (void *)&g_146659790;
            *(ptr_u *)(((char *)(v2)) + 120) = (void *)&g_146659790;
            *(ptr_u *)(((char *)(v2)) + 160) = (void *)&g_146659790;
            *(ptr_u *)v2 = (void *)&g_146659890;
            v24 = ((char *)(v2)) + 200;
            *(uint128_u *)v24 = 0;
            *(uint32_u *)(((char *)(v2)) + 216) = 0x1ffff;
            *(v256_u *)(((char *)(v2)) + 8) = *(v256_u *)(((char *)((void *)a1)) + 8);
            v25 = *(uint128_u *)(((char *)((void *)a1)) + 48);
            *(uint128_u *)(((char *)(v2)) + 62) = *(uint128_u *)(((char *)((void *)a1)) + 62);
            *(uint128_u *)(((char *)(v2)) + 48) = v25;
            v26 = *(uint128_u *)(((char *)((void *)a1)) + 88);
            *(uint128_u *)(((char *)(v2)) + 102) = *(uint128_u *)(((char *)((void *)a1)) + 102);
            *(uint128_u *)(((char *)(v2)) + 88) = v26;
            v27 = *(uint128_u *)(((char *)((void *)a1)) + 128);
            *(uint128_u *)(((char *)(v2)) + 142) = *(uint128_u *)(((char *)((void *)a1)) + 142);
            *(uint128_u *)v23 = v27;
            v28 = *(uint128_u *)(((char *)((void *)a1)) + 168);
            *(uint128_u *)(((char *)(v2)) + 182) = *(uint128_u *)(((char *)((void *)a1)) + 182);
            *(uint128_u *)(((char *)(v2)) + 168) = v28;
            sub_1453c60b0(((struct s_1400028d0_0 *)(v24)), ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 200)));
            *(uint32_u *)(((char *)(v2)) + 224) = a1->f0xe0_32;
            break;
        case 7:
            v2 = (void *)sub_144f97130(240);
            *(v256_u *)(((char *)(v2)) + 192) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v2)) + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v2)) + 96) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v2)) + 160) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v2)) + 208) = v256(0, 0, 0, 0);
            v29 = ((char *)(v2)) + 128;
            *(v256_u *)v29 = v256(0, 0, 0, 0);
            *(ptr_u *)(((char *)(v2)) + 40) = (void *)&g_146659790;
            *(ptr_u *)(((char *)(v2)) + 80) = (void *)&g_146659790;
            *(ptr_u *)(((char *)(v2)) + 120) = (void *)&g_146659790;
            *(ptr_u *)(((char *)(v2)) + 160) = (void *)&g_146659790;
            *(ptr_u *)v2 = (void *)&g_146659860;
            v30 = ((char *)(v2)) + 200;
            *(uint128_u *)v30 = 0;
            *(uint32_u *)(((char *)(v2)) + 216) = 0x1ffff;
            *(v256_u *)(((char *)(v2)) + 8) = *(v256_u *)(((char *)((void *)a1)) + 8);
            v31 = *(uint128_u *)(((char *)((void *)a1)) + 48);
            *(uint128_u *)(((char *)(v2)) + 62) = *(uint128_u *)(((char *)((void *)a1)) + 62);
            *(uint128_u *)(((char *)(v2)) + 48) = v31;
            v32 = *(uint128_u *)(((char *)((void *)a1)) + 88);
            *(uint128_u *)(((char *)(v2)) + 102) = *(uint128_u *)(((char *)((void *)a1)) + 102);
            *(uint128_u *)(((char *)(v2)) + 88) = v32;
            v33 = *(uint128_u *)(((char *)((void *)a1)) + 128);
            *(uint128_u *)(((char *)(v2)) + 142) = *(uint128_u *)(((char *)((void *)a1)) + 142);
            *(uint128_u *)v29 = v33;
            v34 = *(uint128_u *)(((char *)((void *)a1)) + 168);
            *(uint128_u *)(((char *)(v2)) + 182) = *(uint128_u *)(((char *)((void *)a1)) + 182);
            *(uint128_u *)(((char *)(v2)) + 168) = v34;
            sub_1453c60b0(((struct s_1400028d0_0 *)(v30)), ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 200)));
            *(uint64_u *)(((char *)(v2)) + 224) = a1->f0xe0_64;
            *(uint8_t *)(((char *)(v2)) + 232) = a1->f0xe8_8;
            break;
        case 8:
            v2 = (void *)sub_144f97130(336);
            memset(v2, 0, 336);
            ((struct class_1466597d0 *)((struct class_1466597d0 *)v2))->ctor();
            *(ptr_u *)v2 = (void *)&g_146659800;
            *(v256_u *)(((char *)(v2)) + 8) = *(v256_u *)(((char *)((void *)a1)) + 8);
            *(uint128_u *)(((char *)(v2)) + 62) = *(uint128_u *)(((char *)((void *)a1)) + 62);
            *(uint128_t *)(((char *)(v2)) + 48) = *(uint128_t *)(((char *)((void *)a1)) + 48);
            v35 = *(uint128_u *)(((char *)((void *)a1)) + 88);
            *(uint128_u *)(((char *)(v2)) + 102) = *(uint128_u *)(((char *)((void *)a1)) + 102);
            *(uint128_u *)(((char *)(v2)) + 88) = v35;
            *(uint128_u *)(((char *)(v2)) + 142) = *(uint128_u *)(((char *)((void *)a1)) + 142);
            *(uint128_t *)(((char *)(v2)) + 128) = *(uint128_t *)(((char *)((void *)a1)) + 128);
            v36 = *(uint128_u *)(((char *)((void *)a1)) + 182);
            *(uint128_u *)(((char *)(v2)) + 168) = *(uint128_u *)(((char *)((void *)a1)) + 168);
            *(uint128_u *)(((char *)(v2)) + 182) = v36;
            v37 = *(v256_u *)(((char *)((void *)a1)) + 240);
            v38 = *(v256_u *)(((char *)((void *)a1)) + 272);
            *(v256_u *)(((char *)(v2)) + 208) = *(v256_u *)(((char *)((void *)a1)) + 208);
            *(v256_u *)(((char *)(v2)) + 240) = v37;
            *(v256_u *)(((char *)(v2)) + 272) = v38;
            v19 = ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 304));
            v14 = ((struct s_1400028d0_0 *)(((char *)(v2)) + 304));
            sub_1453c60b0(v14, v19);
            break;
        case 9:
            v2 = (void *)sub_144f97130(352);
            memset(v2, 0, 352);
            ((struct class_1466597d0 *)((struct class_1466597d0 *)v2))->ctor();
            *(ptr_u *)v2 = (void *)&g_1466597a0;
            *(v256_u *)(((char *)(v2)) + 8) = *(v256_u *)(((char *)((void *)a1)) + 8);
            *(uint128_u *)(((char *)(v2)) + 62) = *(uint128_u *)(((char *)((void *)a1)) + 62);
            *(uint128_t *)(((char *)(v2)) + 48) = *(uint128_t *)(((char *)((void *)a1)) + 48);
            v39 = *(uint128_u *)(((char *)((void *)a1)) + 88);
            *(uint128_u *)(((char *)(v2)) + 102) = *(uint128_u *)(((char *)((void *)a1)) + 102);
            *(uint128_u *)(((char *)(v2)) + 88) = v39;
            *(uint128_u *)(((char *)(v2)) + 142) = *(uint128_u *)(((char *)((void *)a1)) + 142);
            *(uint128_t *)(((char *)(v2)) + 128) = *(uint128_t *)(((char *)((void *)a1)) + 128);
            v40 = *(uint128_u *)(((char *)((void *)a1)) + 182);
            *(uint128_u *)(((char *)(v2)) + 168) = *(uint128_u *)(((char *)((void *)a1)) + 168);
            *(uint128_u *)(((char *)(v2)) + 182) = v40;
            v41 = *(v256_u *)(((char *)((void *)a1)) + 240);
            v42 = *(v256_u *)(((char *)((void *)a1)) + 272);
            *(v256_u *)(((char *)(v2)) + 208) = *(v256_u *)(((char *)((void *)a1)) + 208);
            *(v256_u *)(((char *)(v2)) + 240) = v41;
            *(v256_u *)(((char *)(v2)) + 272) = v42;
            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)(v2)) + 304)), ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 304)));
            *(uint8_t *)(((char *)(v2)) + 336) = a1->f0x150_8;
            break;
        case 10:
            v2 = (void *)sub_144f97130(352);
            memset(((char *)(v2)) + 32, 0, 320);
            ((struct class_146659760 *)((struct class_146659760 *)v2))->ctor();
            v43 = ((char *)(v2)) + 232;
            *(ptr_u *)v2 = (void *)&g_146659830;
            *(uint128_u *)v43 = 0;
            *(uint64_u *)(((char *)(v2)) + 248) = 0x1ffff;
            *(v256_u *)(((char *)(v2)) + 8) = *(v256_u *)(((char *)((void *)a1)) + 8);
            *(uint128_u *)(((char *)(v2)) + 62) = *(uint128_u *)(((char *)((void *)a1)) + 62);
            *(uint128_t *)(((char *)(v2)) + 48) = *(uint128_t *)(((char *)((void *)a1)) + 48);
            v44 = *(uint128_u *)(((char *)((void *)a1)) + 88);
            *(uint128_u *)(((char *)(v2)) + 102) = *(uint128_u *)(((char *)((void *)a1)) + 102);
            *(uint128_u *)(((char *)(v2)) + 88) = v44;
            *(uint128_u *)(((char *)(v2)) + 142) = *(uint128_u *)(((char *)((void *)a1)) + 142);
            *(uint128_t *)(((char *)(v2)) + 128) = *(uint128_t *)(((char *)((void *)a1)) + 128);
            v45 = *(uint128_u *)(((char *)((void *)a1)) + 168);
            *(uint128_u *)(((char *)(v2)) + 182) = *(uint128_u *)(((char *)((void *)a1)) + 182);
            *(uint128_u *)(((char *)(v2)) + 168) = v45;
            *(v256_u *)(((char *)(v2)) + 200) = *(v256_u *)&a1->f0xc8_8;
            sub_1412de410(((struct s_1401b6170_1 *)(v43)), ((struct s_1401b6170_1 *)(((char *)((void *)a1)) + 232)));
            v46 = *(v256_u *)(((char *)((void *)a1)) + 256);
            v47 = *(v256_u *)(((char *)((void *)a1)) + 305);
            *(v256_u *)(((char *)(v2)) + 288) = *(v256_u *)(((char *)((void *)a1)) + 288);
            *(v256_u *)(((char *)(v2)) + 256) = v46;
            *(v256_u *)(((char *)(v2)) + 305) = v47;
            break;
        case 11:
            v2 = (void *)sub_144f97130(248);
            *(v256_u *)(((char *)(v2)) + 160) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v2)) + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v2)) + 96) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v2)) + 176) = v256(0, 0, 0, 0);
            v48 = ((char *)(v2)) + 128;
            *(v256_u *)v48 = v256(0, 0, 0, 0);
            *(ptr_u *)(((char *)(v2)) + 40) = (void *)&g_146659790;
            *(ptr_u *)(((char *)(v2)) + 80) = (void *)&g_146659790;
            *(ptr_u *)(((char *)(v2)) + 120) = (void *)&g_146659790;
            *(ptr_u *)(((char *)(v2)) + 160) = (void *)&g_146659790;
            *(ptr_u *)v2 = (void *)&g_14665a330;
            v49 = ((char *)(v2)) + 200;
            v14 = ((struct s_1400028d0_0 *)(((char *)(v2)) + 224));
            *(uint128_u *)v49 = 0;
            *(uint32_u *)(((char *)(v2)) + 216) = 0x1ffff;
            *(uint128_u *)(((char *)(v2)) + 220) = 0;
            *(uint32_u *)(((char *)(v2)) + 236) = 0;
            *(uint64_u *)(((char *)(v2)) + 240) = 0x1ffff;
            *(v256_u *)(((char *)(v2)) + 8) = *(v256_u *)(((char *)((void *)a1)) + 8);
            v50 = *(uint128_u *)(((char *)((void *)a1)) + 48);
            *(uint128_u *)(((char *)(v2)) + 62) = *(uint128_u *)(((char *)((void *)a1)) + 62);
            *(uint128_u *)(((char *)(v2)) + 48) = v50;
            v51 = *(uint128_u *)(((char *)((void *)a1)) + 88);
            *(uint128_u *)(((char *)(v2)) + 102) = *(uint128_u *)(((char *)((void *)a1)) + 102);
            *(uint128_u *)(((char *)(v2)) + 88) = v51;
            v52 = *(uint128_u *)(((char *)((void *)a1)) + 142);
            *(uint128_u *)v48 = *(uint128_u *)(((char *)((void *)a1)) + 128);
            *(uint128_u *)(((char *)(v2)) + 142) = v52;
            v53 = *(uint128_u *)(((char *)((void *)a1)) + 182);
            *(uint128_u *)(((char *)(v2)) + 168) = *(uint128_u *)(((char *)((void *)a1)) + 168);
            *(uint128_u *)(((char *)(v2)) + 182) = v53;
            sub_145b23140(((struct s_1400028d0_0 *)(v49)), ((struct s_1401b6170_1 *)(((char *)((void *)a1)) + 200)));
            v19 = ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 224));
            sub_1453c60b0(v14, v19);
            break;
        case 12:
            v2 = NULL;
            break;
        case 13:
            v2 = (void *)sub_144f97130(208);
            *(v256_u *)(((char *)(v2)) + 160) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v2)) + 32) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v2)) + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v2)) + 96) = v256(0, 0, 0, 0);
            v54 = ((char *)(v2)) + 128;
            *(v256_u *)v54 = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v2)) + 176) = v256(0, 0, 0, 0);
            ((struct class_146659760 *)((struct class_146659760 *)v2))->ctor();
            *(ptr_u *)v2 = (void *)&g_14665a300;
            *(v256_u *)(((char *)(v2)) + 8) = *(v256_u *)(((char *)((void *)a1)) + 8);
            v55 = *(uint128_u *)(((char *)((void *)a1)) + 48);
            *(uint128_u *)(((char *)(v2)) + 62) = *(uint128_u *)(((char *)((void *)a1)) + 62);
            *(uint128_u *)(((char *)(v2)) + 48) = v55;
            v56 = *(uint128_u *)(((char *)((void *)a1)) + 88);
            *(uint128_u *)(((char *)(v2)) + 102) = *(uint128_u *)(((char *)((void *)a1)) + 102);
            *(uint128_u *)(((char *)(v2)) + 88) = v56;
            v57 = *(uint128_u *)(((char *)((void *)a1)) + 142);
            *(uint128_u *)v54 = *(uint128_u *)(((char *)((void *)a1)) + 128);
            *(uint128_u *)(((char *)(v2)) + 142) = v57;
            v58 = *(uint128_u *)(((char *)((void *)a1)) + 168);
            *(uint128_u *)(((char *)(v2)) + 182) = *(uint128_u *)(((char *)((void *)a1)) + 182);
            *(uint128_u *)(((char *)(v2)) + 168) = v58;
            *(uint8_t *)(((char *)(v2)) + 200) = a1->f0xc8_8;
            break;
        case 14:
            v2 = (void *)sub_144f97130(200);
            *(uint64_u *)(((char *)(v2)) + 192) = 0;
            *(v256_u *)(((char *)(v2)) + 32) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v2)) + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v2)) + 96) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v2)) + 128) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v2)) + 160) = v256(0, 0, 0, 0);
            ((struct class_146659760 *)((struct class_146659760 *)v2))->ctor();
            v3 = (uint64_t)&g_14665a390;
            goto L_b28;
        case 15:
            v2 = (void *)sub_144f97130(208);
            *(v256_u *)(((char *)(v2)) + 160) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v2)) + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v2)) + 96) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v2)) + 176) = v256(0, 0, 0, 0);
            v59 = ((char *)(v2)) + 128;
            *(v256_u *)v59 = v256(0, 0, 0, 0);
            *(ptr_u *)(((char *)(v2)) + 40) = (void *)&g_146659790;
            *(ptr_u *)(((char *)(v2)) + 80) = (void *)&g_146659790;
            *(ptr_u *)(((char *)(v2)) + 120) = (void *)&g_146659790;
            *(ptr_u *)(((char *)(v2)) + 160) = (void *)&g_146659790;
            *(ptr_u *)v2 = (void *)&g_14665a270;
            *(v256_u *)(((char *)(v2)) + 8) = *(v256_u *)(((char *)((void *)a1)) + 8);
            v60 = *(uint128_u *)(((char *)((void *)a1)) + 48);
            *(uint128_u *)(((char *)(v2)) + 62) = *(uint128_u *)(((char *)((void *)a1)) + 62);
            *(uint128_u *)(((char *)(v2)) + 48) = v60;
            v61 = *(uint128_u *)(((char *)((void *)a1)) + 88);
            *(uint128_u *)(((char *)(v2)) + 102) = *(uint128_u *)(((char *)((void *)a1)) + 102);
            *(uint128_u *)(((char *)(v2)) + 88) = v61;
            v62 = *(uint128_u *)(((char *)((void *)a1)) + 128);
            *(uint128_u *)(((char *)(v2)) + 142) = *(uint128_u *)(((char *)((void *)a1)) + 142);
            *(uint128_u *)v59 = v62;
            v63 = *(uint128_u *)(((char *)((void *)a1)) + 168);
            *(uint128_u *)(((char *)(v2)) + 182) = *(uint128_u *)(((char *)((void *)a1)) + 182);
            *(uint128_u *)(((char *)(v2)) + 168) = v63;
            *(uint8_t *)(((char *)(v2)) + 204) = a1->f0xcc_8;
            *(uint32_u *)(((char *)(v2)) + 200) = a1->f0xc8_32;
            break;
        case 16:
            v2 = (void *)sub_144f97130(416);
            memset(v2, 0, 416);
            ((struct class_146659760 *)((struct class_146659760 *)v2))->ctor();
            v64 = ((char *)(v2)) + 208;
            *(ptr_u *)v2 = (void *)&g_14665a2d0;
            *(uint32_u *)(((char *)(v2)) + 200) = 0;
            sub_142645a40(((struct s_14036c0e0_0 *)(v64)));
            *(v256_u *)(((char *)(v2)) + 8) = *(v256_u *)(((char *)((void *)a1)) + 8);
            *(uint128_u *)(((char *)(v2)) + 62) = *(uint128_u *)(((char *)((void *)a1)) + 62);
            *(uint128_t *)(((char *)(v2)) + 48) = *(uint128_t *)(((char *)((void *)a1)) + 48);
            v65 = *(uint128_u *)(((char *)((void *)a1)) + 88);
            *(uint128_u *)(((char *)(v2)) + 102) = *(uint128_u *)(((char *)((void *)a1)) + 102);
            *(uint128_u *)(((char *)(v2)) + 88) = v65;
            *(uint128_u *)(((char *)(v2)) + 142) = *(uint128_u *)(((char *)((void *)a1)) + 142);
            *(uint128_t *)(((char *)(v2)) + 128) = *(uint128_t *)(((char *)((void *)a1)) + 128);
            v66 = *(uint128_u *)(((char *)((void *)a1)) + 168);
            *(uint128_u *)(((char *)(v2)) + 182) = *(uint128_u *)(((char *)((void *)a1)) + 182);
            *(uint128_u *)(((char *)(v2)) + 168) = v66;
            *(uint32_u *)(((char *)(v2)) + 200) = a1->f0xc8_32;
            sub_14461d610(((struct s_14036c0e0_0 *)(v64)), ((struct s_14036c0e0_0 *)(((char *)((void *)a1)) + 208)));
            break;
        case 17:
            v2 = (void *)sub_144f97130(352);
            memset(v2, 0, 352);
            ((struct class_146659900 *)((struct class_146659900 *)v2))->ctor();
            *(ptr_u *)v2 = (void *)&g_1466598d0;
            *(v256_u *)(((char *)(v2)) + 8) = *(v256_u *)(((char *)((void *)a1)) + 8);
            *(uint128_u *)(((char *)(v2)) + 62) = *(uint128_u *)(((char *)((void *)a1)) + 62);
            *(uint128_t *)(((char *)(v2)) + 48) = *(uint128_t *)(((char *)((void *)a1)) + 48);
            v67 = *(uint128_u *)(((char *)((void *)a1)) + 88);
            *(uint128_u *)(((char *)(v2)) + 102) = *(uint128_u *)(((char *)((void *)a1)) + 102);
            *(uint128_u *)(((char *)(v2)) + 88) = v67;
            *(uint128_u *)(((char *)(v2)) + 142) = *(uint128_u *)(((char *)((void *)a1)) + 142);
            *(uint128_t *)(((char *)(v2)) + 128) = *(uint128_t *)(((char *)((void *)a1)) + 128);
            v68 = *(uint128_u *)(((char *)((void *)a1)) + 182);
            *(uint128_u *)(((char *)(v2)) + 168) = *(uint128_u *)(((char *)((void *)a1)) + 168);
            *(uint128_u *)(((char *)(v2)) + 182) = v68;
            v69 = *(v256_u *)(((char *)((void *)a1)) + 208);
            v70 = *(v256_u *)(((char *)((void *)a1)) + 256);
            *(v256_u *)(((char *)(v2)) + 240) = *(v256_u *)(((char *)((void *)a1)) + 240);
            *(v256_u *)(((char *)(v2)) + 208) = v69;
            *(v256_u *)(((char *)(v2)) + 256) = v70;
            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)(v2)) + 288)), ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 288)));
            *(uint128_t *)(((char *)(v2)) + 320) = *(uint128_t *)(((char *)((void *)a1)) + 320);
            *(uint8_t *)(((char *)(v2)) + 336) = a1->f0x150_8;
            break;
        default:
            __unreachable();
        }
    } else {
        v2 = (void *)sub_144f97130(256);
        *(v256_u *)(((char *)(v2)) + 64) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v2)) + 96) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v2)) + 160) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v2)) + 192) = v256(0, 0, 0, 0);
        v71 = ((char *)(v2)) + 224;
        *(v256_u *)v71 = v256(0, 0, 0, 0);
        v72 = ((char *)(v2)) + 128;
        *(v256_u *)v72 = v256(0, 0, 0, 0);
        *(ptr_u *)(((char *)(v2)) + 40) = (void *)&g_146659790;
        *(ptr_u *)(((char *)(v2)) + 80) = (void *)&g_146659790;
        *(ptr_u *)(((char *)(v2)) + 120) = (void *)&g_146659790;
        *(ptr_u *)(((char *)(v2)) + 160) = (void *)&g_146659790;
        *(uint128_u *)(((char *)(v2)) + 200) = 0;
        *(uint32_u *)(((char *)(v2)) + 216) = 0x1ffff;
        *(uint128_u *)(((char *)(v2)) + 220) = 0;
        *(uint64_u *)(((char *)(v2)) + 236) = 0x1ffff00000000;
        *(ptr_u *)v2 = (void *)&g_14665a3c0;
        *(v256_u *)(((char *)(v2)) + 8) = *(v256_u *)(((char *)((void *)a1)) + 8);
        v73 = *(uint128_u *)(((char *)((void *)a1)) + 48);
        *(uint128_u *)(((char *)(v2)) + 62) = *(uint128_u *)(((char *)((void *)a1)) + 62);
        *(uint128_u *)(((char *)(v2)) + 48) = v73;
        v74 = *(uint128_u *)(((char *)((void *)a1)) + 88);
        *(uint128_u *)(((char *)(v2)) + 102) = *(uint128_u *)(((char *)((void *)a1)) + 102);
        *(uint128_u *)(((char *)(v2)) + 88) = v74;
        v75 = *(uint128_u *)(((char *)((void *)a1)) + 128);
        *(uint128_u *)(((char *)(v2)) + 142) = *(uint128_u *)(((char *)((void *)a1)) + 142);
        *(uint128_u *)v72 = v75;
        v76 = *(uint128_u *)(((char *)((void *)a1)) + 168);
        *(uint128_u *)(((char *)(v2)) + 182) = *(uint128_u *)(((char *)((void *)a1)) + 182);
        *(uint128_u *)(((char *)(v2)) + 168) = v76;
        v77 = a1->f0xd8_32;
        if (v77 != 0x1ffff) {
            v78 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
            v79 = v77 & 0x1ffff;
            v80 = *(uint32_u *)(v78->f0x28_64 + ((uint64_t)v79 << 2));
            if ((~v80 & v78->f0x30_32) == 0) {
                if ((v80 & 0x7fe0000) == (v77 & 0xfffe0000)) {
                    v81 = v79 * v78->f0x8_32 + v78->f0x0_64;
                    if (v81 != 0) {
                        v82 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                        v83 = (uint32_t)((v81 - v82->f0x0_64) / v82->f0x8_32) & 0x1ffff;
                        *(uint32_u *)(((char *)(v2)) + 216) = (*(uint32_u *)(v82->f0x28_64 + ((uint64_t)v83 << 2)) & 0xfffe0000) | v83;
                    }
                }
            }
        }
        v84 = a1->f0xdc_32;
        local_48 = v84;
        local_38 = 0;
        if ((uint8_t)sub_144fdb170(&local_38, &local_48) != 0) {
            *(uint32_u *)(((char *)(v2)) + 220) = v84;
        }
        sub_1453c60b0(((struct s_1400028d0_0 *)(v71)), ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 224)));
        *(uint32_u *)(((char *)(v2)) + 248) = a1->f0xf8_32;
        *(uint8_t *)(((char *)(v2)) + 252) = a1->f0xfc_8;
    }
    return (uint64_t)v2;
L_b28:
    *(uint64_u *)v2 = v3;
    *(v256_u *)(((char *)(v2)) + 8) = *(v256_u *)(((char *)((void *)a1)) + 8);
    v85 = *(uint128_u *)(((char *)((void *)a1)) + 48);
    *(uint128_u *)(((char *)(v2)) + 62) = *(uint128_u *)(((char *)((void *)a1)) + 62);
    *(uint128_u *)(((char *)(v2)) + 48) = v85;
    v86 = *(uint128_u *)(((char *)((void *)a1)) + 88);
    *(uint128_u *)(((char *)(v2)) + 102) = *(uint128_u *)(((char *)((void *)a1)) + 102);
    *(uint128_u *)(((char *)(v2)) + 88) = v86;
    v87 = *(uint128_u *)(((char *)((void *)a1)) + 142);
    *(uint128_u *)(((char *)(v2)) + 128) = *(uint128_u *)(((char *)((void *)a1)) + 128);
    *(uint128_u *)(((char *)(v2)) + 142) = v87;
    v88 = *(uint128_u *)(((char *)((void *)a1)) + 182);
    *(uint128_u *)(((char *)(v2)) + 168) = *(uint128_u *)(((char *)((void *)a1)) + 168);
    *(uint128_u *)(((char *)(v2)) + 182) = v88;
    return (uint64_t)v2;
}
