#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145c4b0a0.h"
#include "americas/src/sub_story/game/peds/peds_141a7c7b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae6590.h"
#include "americas/src/sub_story/game/vfx/vfx_141b101c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141c9cb70.h"
#include "americas/src/sub_story/game/animation/animation_141db8630.h"
#include "americas/src/sub_story/game/physics/physics_141e12da0.h"
#include "americas/src/sub_story/game/physics/physics_141e12e10.h"
#include "americas/src/sub_story/game/physics/physics_141e12e80.h"
#include "americas/src/sub_story/game/scene/scene_141e673c0.h"
#include "americas/src/sub_story/game/scene/scene_141e67430.h"
#include "americas/src/sub_story/game/scene/scene_141e674a0.h"
#include "americas/src/sub_story/game/scene/scene_141e67510.h"
#include "americas/src/sub_story/game/scene/scene_141e67580.h"
#include "americas/src/sub_story/game/scene/scene_141e675f0.h"
#include "americas/src/sub_story/game/scene/scene_141e67660.h"
#include "americas/src/sub_story/game/scene/scene_141e676d0.h"
#include "americas/src/sub_story/game/scene/scene_141e67740.h"
#include "americas/src/sub_story/game/scene/scene_141e677b0.h"
#include "americas/src/sub_story/game/scene/scene_141e67820.h"
#include "americas/src/sub_story/game/scene/scene_141e67890.h"
#include "americas/src/sub_story/game/scene/scene_141e67900.h"
#include "americas/src/sub_story/game/system/system_141e67970.h"
#include "americas/src/sub_story/game/system/system_141e679e0.h"
#include "americas/src/sub_story/game/system/system_141e67a50.h"
#include "americas/src/sub_story/game/system/system_141e67ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145b93570.h"

void sub_145c4b0a0(struct s_145c4b0a0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86;

    sub_145c4be20(a1);
    sub_145b93570(a1->f0x810_64, a1->f0x81a_16);
    if (a1->f0x80a_16 != 0) {
        v1 = a1->f0x800_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a1->f0x7f2_16 != 0) {
        v2 = a1->f0x7e8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a1->f0x7da_16 != 0) {
        v3 = a1->f0x7d0_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a1->f0x7c2_16 != 0) {
        v4 = a1->f0x7b8_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a1->f0x7aa_16 != 0) {
        v5 = a1->f0x7a0_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (a1->f0x792_16 != 0) {
        v6 = a1->f0x788_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (a1->f0x77a_16 != 0) {
        v7 = a1->f0x770_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (a1->f0x762_16 != 0) {
        v8 = a1->f0x758_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (a1->f0x74a_16 != 0) {
        v9 = a1->f0x740_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (a1->f0x732_16 != 0) {
        v10 = a1->f0x728_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (a1->f0x71a_16 != 0) {
        v11 = a1->f0x710_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    if (a1->f0x702_16 != 0) {
        v12 = a1->f0x6f8_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    if (a1->f0x6ea_16 != 0) {
        v13 = a1->f0x6e0_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    if (a1->f0x6d2_16 != 0) {
        v14 = a1->f0x6c8_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    if (a1->f0x6ba_16 != 0) {
        v15 = a1->f0x6b0_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    }
    if (a1->f0x6a2_16 != 0) {
        v16 = a1->f0x698_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
    }
    if (a1->f0x68a_16 != 0) {
        v17 = a1->f0x680_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    if (a1->f0x672_16 != 0) {
        v18 = a1->f0x668_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
    }
    if (a1->f0x65a_16 != 0) {
        v19 = a1->f0x650_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
    }
    if (a1->f0x642_16 != 0) {
        v20 = a1->f0x638_64;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
    }
    if (a1->f0x62a_16 != 0) {
        v21 = a1->f0x620_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
    }
    if (a1->f0x612_16 != 0) {
        v22 = a1->f0x608_64;
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
    }
    if (a1->f0x5fa_16 != 0) {
        v23 = a1->f0x5f0_64;
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
    }
    if (a1->f0x5e2_16 != 0) {
        v24 = a1->f0x5d8_64;
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
    }
    if (a1->f0x5ca_16 != 0) {
        v25 = a1->f0x5c0_64;
        if (v25 != 0) {
            sub_144d9c130(v25);
        }
    }
    if (a1->f0x5b2_16 != 0) {
        v26 = a1->f0x5a8_64;
        if (v26 != 0) {
            sub_144d9c130(v26);
        }
    }
    if (a1->f0x59a_16 != 0) {
        v27 = a1->f0x590_64;
        if (v27 != 0) {
            sub_144d9c130(v27);
        }
    }
    if (a1->f0x582_16 != 0) {
        v28 = a1->f0x578_64;
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
    }
    if (a1->f0x56a_16 != 0) {
        v29 = a1->f0x560_64;
        if (v29 != 0) {
            sub_144d9c130(v29);
        }
    }
    if (a1->f0x552_16 != 0) {
        v30 = a1->f0x548_64;
        if (v30 != 0) {
            sub_144d9c130(v30);
        }
    }
    if (a1->f0x53a_16 != 0) {
        v31 = a1->f0x530_64;
        if (v31 != 0) {
            sub_144d9c130(v31);
        }
    }
    if (a1->f0x522_16 != 0) {
        v32 = a1->f0x518_64;
        if (v32 != 0) {
            sub_144d9c130(v32);
        }
    }
    if (a1->f0x50a_16 != 0) {
        v33 = a1->f0x500_64;
        if (v33 != 0) {
            sub_144d9c130(v33);
        }
    }
    if (a1->f0x4f2_16 != 0) {
        v34 = a1->f0x4e8_64;
        if (v34 != 0) {
            sub_144d9c130(v34);
        }
    }
    if (a1->f0x4da_16 != 0) {
        v35 = a1->f0x4d0_64;
        if (v35 != 0) {
            sub_144d9c130(v35);
        }
    }
    if (a1->f0x4c2_16 != 0) {
        v36 = a1->f0x4b8_64;
        if (v36 != 0) {
            sub_144d9c130(v36);
        }
    }
    if (a1->f0x4aa_16 != 0) {
        v37 = a1->f0x4a0_64;
        if (v37 != 0) {
            sub_144d9c130(v37);
        }
    }
    if (a1->f0x492_16 != 0) {
        v38 = a1->f0x488_64;
        if (v38 != 0) {
            sub_144d9c130(v38);
        }
    }
    if (a1->f0x47a_16 != 0) {
        v39 = a1->f0x470_64;
        if (v39 != 0) {
            sub_144d9c130(v39);
        }
    }
    if (a1->f0x462_16 != 0) {
        v40 = a1->f0x458_64;
        if (v40 != 0) {
            sub_144d9c130(v40);
        }
    }
    if (a1->f0x44a_16 != 0) {
        v41 = a1->f0x440_64;
        if (v41 != 0) {
            sub_144d9c130(v41);
        }
    }
    if (a1->f0x432_16 != 0) {
        v42 = a1->f0x428_64;
        if (v42 != 0) {
            sub_144d9c130(v42);
        }
    }
    if (a1->f0x41a_16 != 0) {
        v43 = a1->f0x410_64;
        if (v43 != 0) {
            sub_144d9c130(v43);
        }
    }
    if (a1->f0x402_16 != 0) {
        v44 = a1->f0x3f8_64;
        if (v44 != 0) {
            sub_144d9c130(v44);
        }
    }
    if (a1->f0x3ea_16 != 0) {
        v45 = a1->f0x3e0_64;
        if (v45 != 0) {
            sub_144d9c130(v45);
        }
    }
    if (a1->f0x3d2_16 != 0) {
        v46 = a1->f0x3c8_64;
        if (v46 != 0) {
            sub_144d9c130(v46);
        }
    }
    if (a1->f0x3ba_16 != 0) {
        v47 = a1->f0x3b0_64;
        if (v47 != 0) {
            sub_144d9c130(v47);
        }
    }
    if (a1->f0x3a2_16 != 0) {
        v48 = a1->f0x398_64;
        if (v48 != 0) {
            sub_144d9c130(v48);
        }
    }
    if (a1->f0x38a_16 != 0) {
        v49 = a1->f0x380_64;
        if (v49 != 0) {
            sub_144d9c130(v49);
        }
    }
    if (a1->f0x372_16 != 0) {
        v50 = a1->f0x368_64;
        if (v50 != 0) {
            sub_144d9c130(v50);
        }
    }
    if (a1->f0x35a_16 != 0) {
        v51 = a1->f0x350_64;
        if (v51 != 0) {
            sub_144d9c130(v51);
        }
    }
    if (a1->f0x342_16 != 0) {
        v52 = a1->f0x338_64;
        if (v52 != 0) {
            sub_144d9c130(v52);
        }
    }
    if (a1->f0x32a_16 != 0) {
        v53 = a1->f0x320_64;
        if (v53 != 0) {
            sub_144d9c130(v53);
        }
    }
    if (a1->f0x312_16 != 0) {
        v54 = a1->f0x308_64;
        if (v54 != 0) {
            sub_144d9c130(v54);
        }
    }
    if (a1->f0x2fa_16 != 0) {
        v55 = a1->f0x2f0_64;
        if (v55 != 0) {
            sub_144d9c130(v55);
        }
    }
    if (a1->f0x2e2_16 != 0) {
        v56 = a1->f0x2d8_64;
        if (v56 != 0) {
            sub_144d9c130(v56);
        }
    }
    if (a1->f0x2ca_16 != 0) {
        v57 = a1->f0x2c0_64;
        if (v57 != 0) {
            sub_144d9c130(v57);
        }
    }
    if (a1->f0x2b2_16 != 0) {
        v58 = a1->f0x2a8_64;
        if (v58 != 0) {
            sub_144d9c130(v58);
        }
    }
    if (a1->f0x29a_16 != 0) {
        v59 = a1->f0x290_64;
        if (v59 != 0) {
            sub_144d9c130(v59);
        }
    }
    if (a1->f0x282_16 != 0) {
        v60 = a1->f0x278_64;
        if (v60 != 0) {
            sub_144d9c130(v60);
        }
    }
    if (a1->f0x26a_16 != 0) {
        v61 = a1->f0x260_64;
        if (v61 != 0) {
            sub_144d9c130(v61);
        }
    }
    if (a1->f0x252_16 != 0) {
        v62 = a1->f0x248_64;
        if (v62 != 0) {
            sub_144d9c130(v62);
        }
    }
    if (a1->f0x23a_16 != 0) {
        v63 = a1->f0x230_64;
        if (v63 != 0) {
            sub_144d9c130(v63);
        }
    }
    if (a1->f0x222_16 != 0) {
        v64 = a1->f0x218_64;
        if (v64 != 0) {
            sub_144d9c130(v64);
        }
    }
    if (a1->f0x20a_16 != 0) {
        v65 = a1->f0x200_64;
        if (v65 != 0) {
            sub_144d9c130(v65);
        }
    }
    if (a1->f0x1f2_16 != 0) {
        v66 = a1->f0x1e8_64;
        if (v66 != 0) {
            sub_144d9c130(v66);
        }
    }
    if (a1->f0x1da_16 != 0) {
        v67 = a1->f0x1d0_64;
        if (v67 != 0) {
            sub_144d9c130(v67);
        }
    }
    if (a1->f0x1c2_16 != 0) {
        v68 = a1->f0x1b8_64;
        if (v68 != 0) {
            sub_144d9c130(v68);
        }
    }
    if (a1->f0x1aa_16 != 0) {
        v69 = a1->f0x1a0_64;
        if (v69 != 0) {
            sub_144d9c130(v69);
        }
    }
    if (a1->f0x192_16 != 0) {
        v70 = a1->f0x188_64;
        if (v70 != 0) {
            sub_144d9c130(v70);
        }
    }
    if (a1->f0x17a_16 != 0) {
        v71 = a1->f0x170_64;
        if (v71 != 0) {
            sub_144d9c130(v71);
        }
    }
    if (a1->f0x162_16 != 0) {
        v72 = a1->f0x158_64;
        if (v72 != 0) {
            sub_144d9c130(v72);
        }
    }
    if (a1->f0x14a_16 != 0) {
        v73 = a1->f0x140_64;
        if (v73 != 0) {
            sub_144d9c130(v73);
        }
    }
    if (a1->f0x132_16 != 0) {
        v74 = a1->f0x128_64;
        if (v74 != 0) {
            sub_144d9c130(v74);
        }
    }
    if (a1->f0x11a_16 != 0) {
        v75 = a1->f0x110_64;
        if (v75 != 0) {
            sub_144d9c130(v75);
        }
    }
    if (a1->f0x102_16 != 0) {
        v76 = a1->f0xf8_64;
        if (v76 != 0) {
            sub_144d9c130(v76);
        }
    }
    if (a1->f0xea_16 != 0) {
        v77 = a1->f0xe0_64;
        if (v77 != 0) {
            sub_144d9c130(v77);
        }
    }
    if (a1->f0xd2_16 != 0) {
        v78 = a1->f0xc8_64;
        if (v78 != 0) {
            sub_144d9c130(v78);
        }
    }
    if (a1->f0xba_16 != 0) {
        v79 = a1->f0xb0_64;
        if (v79 != 0) {
            sub_144d9c130(v79);
        }
    }
    if (a1->f0xa2_16 != 0) {
        v80 = a1->f0x98_64;
        if (v80 != 0) {
            sub_144d9c130(v80);
        }
    }
    if (a1->f0x8a_16 != 0) {
        v81 = a1->f0x80_64;
        if (v81 != 0) {
            sub_144d9c130(v81);
        }
    }
    if (a1->f0x72_16 != 0) {
        v82 = a1->f0x68_64;
        if (v82 != 0) {
            sub_144d9c130(v82);
        }
    }
    if (a1->f0x5a_16 != 0) {
        v83 = a1->f0x50_64;
        if (v83 != 0) {
            sub_144d9c130(v83);
        }
    }
    if (a1->f0x42_16 != 0) {
        v84 = a1->f0x38_64;
        if (v84 != 0) {
            sub_144d9c130(v84);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v85 = a1->f0x20_64;
        if (v85 != 0) {
            sub_144d9c130(v85);
        }
    }
    if (a1->f0x12_16 != 0) {
        v86 = a1->f0x8_64;
        if (v86 != 0) {
            sub_144d9c130(v86); return;
        }
    }
    return;
}

void sub_145c4be20(struct s_145c4be20_0 *a1)
{
    a1->f0x818_16 = 0;
    sub_141e676d0(a1);
    sub_141e673c0((void *)a1 + 24);
    sub_141e673c0((void *)a1 + 48);
    sub_141e67430((void *)a1 + 72);
    sub_141b101c0((void *)a1 + 96);
    sub_141ae6590((void *)a1 + 120);
    sub_141ae6590((void *)a1 + 144);
    sub_141ae6590((void *)a1 + 168);
    sub_141ae6590((void *)a1 + 192);
    sub_141ae6590((void *)a1 + 216);
    sub_141e675f0((void *)a1 + 240);
    sub_141e67430((void *)a1 + 264);
    sub_141e67740((void *)a1 + 288);
    sub_141a7c7b0((void *)a1 + 336);
    sub_141e12da0((void *)a1 + 360);
    sub_141e67660((void *)a1 + 312);
    sub_141e67430((void *)a1 + 384);
    sub_141a7c7b0((void *)a1 + 408);
    sub_141a7c7b0((void *)a1 + 432);
    sub_141e12da0((void *)a1 + 456);
    sub_141ae6590((void *)a1 + 480);
    sub_141a7c7b0((void *)a1 + 504);
    sub_141e67510((void *)a1 + 528);
    sub_141b101c0((void *)a1 + 552);
    sub_141e673c0((void *)a1 + 576);
    sub_141ae6590((void *)a1 + 600);
    sub_141ae6590((void *)a1 + 624);
    sub_141ae6590((void *)a1 + 648);
    sub_141a7c7b0((void *)a1 + 672);
    sub_141b101c0((void *)a1 + 696);
    sub_141e67580((void *)a1 + 720);
    sub_141e677b0((void *)a1 + 744);
    sub_141e674a0((void *)a1 + 768);
    sub_141e674a0((void *)a1 + 792);
    sub_141ae6590((void *)a1 + 816);
    sub_141ae6590((void *)a1 + 840);
    sub_141ae6590((void *)a1 + 864);
    sub_141e674a0((void *)a1 + 888);
    sub_141b101c0((void *)a1 + 912);
    sub_141e67510((void *)a1 + 936);
    sub_141e67820((void *)a1 + 960);
    sub_141e67510((void *)a1 + 984);
    sub_141e675f0((void *)a1 + 1008);
    sub_141e67890((void *)a1 + 1032);
    sub_141db8630((void *)a1 + 1056);
    sub_141e67580((void *)a1 + 1080);
    sub_141e12e80((void *)a1 + 1104);
    sub_141e67580((void *)a1 + 1128);
    sub_141e67900((void *)a1 + 1152);
    sub_141b101c0((void *)a1 + 1176);
    sub_141e673c0((void *)a1 + 1200);
    sub_141e675f0((void *)a1 + 1224);
    sub_141e673c0((void *)a1 + 1248);
    sub_141e67970((void *)a1 + 1272);
    sub_141e12da0((void *)a1 + 1296);
    sub_141e12da0((void *)a1 + 1320);
    sub_141e679e0((void *)a1 + 1344);
    sub_141e67580((void *)a1 + 1368);
    sub_141e12da0((void *)a1 + 1392);
    sub_141e673c0((void *)a1 + 1416);
    sub_141e674a0((void *)a1 + 1440);
    sub_141b101c0((void *)a1 + 1464);
    sub_141a7c7b0((void *)a1 + 1488);
    sub_141a7c7b0((void *)a1 + 1512);
    sub_141b101c0((void *)a1 + 1536);
    sub_141b101c0((void *)a1 + 1560);
    sub_141e67430((void *)a1 + 1584);
    sub_141e67510((void *)a1 + 1608);
    sub_141e67660((void *)a1 + 1632);
    sub_141e67430((void *)a1 + 1656);
    sub_141e12da0((void *)a1 + 1680);
    sub_141e67430((void *)a1 + 1704);
    sub_141a7c7b0((void *)a1 + 1728);
    sub_141a7c7b0((void *)a1 + 1752);
    sub_141e674a0((void *)a1 + 1776);
    sub_141c9cb70((void *)a1 + 1800);
    sub_141b101c0((void *)a1 + 1824);
    sub_141b101c0((void *)a1 + 1848);
    sub_141a7c7b0((void *)a1 + 1872);
    sub_141a7c7b0((void *)a1 + 1896);
    sub_141a7c7b0((void *)a1 + 1920);
    sub_141a7c7b0((void *)a1 + 1944);
    sub_141a7c7b0((void *)a1 + 1968);
    sub_141e67a50((void *)a1 + 1992);
    sub_141e67ac0((void *)a1 + 2016);
    sub_141e12e10((void *)a1 + 2040); return;
}
