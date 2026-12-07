#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457739e0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/renderer/renderer_140300720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140355b80.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/camera/camera_14157b8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415af2f0.h"
#include "americas/src/sub_story/game/network/network_141b444f0.h"
#include "americas/src/sub_story/game/script/script_141b44830.h"
#include "americas/src/sub_story/game/script/script_141b448b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1441ffc60.h"
#include "americas/src/sub_story/game/network/network_144200340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1457740b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145774130.h"

void class_1465b8b00::dtor()
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24;
    struct class_146694670 *v25;

    this->vt = ((struct class_1465b8b00_vtbl *)((void *)&g_1465b8b00));
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)this + 3496)))->dtor();
    this->f0xd60_64 = (uint64_t)&g_1465bb960;
    this->f0xd6c_32 = 0;
    v1 = this->f0xd70_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0xd68_32 = 0;
    this->f0xd70_64 = 0;
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)this + 3368)))->dtor();
    this->f0xce0_64 = (uint64_t)&g_1465bb960;
    this->f0xcec_32 = 0;
    v2 = this->f0xcf0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0xce8_32 = 0;
    this->f0xcf0_64 = 0;
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)this + 3240)))->dtor();
    this->f0xc60_64 = (uint64_t)&g_1465bb960;
    this->f0xc6c_32 = 0;
    v3 = this->f0xc70_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0xc68_32 = 0;
    this->f0xc70_64 = 0;
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)this + 3112)))->dtor();
    this->f0xbe0_64 = (uint64_t)&g_1465bb960;
    this->f0xbec_32 = 0;
    v4 = this->f0xbf0_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0xbe8_32 = 0;
    this->f0xbf0_64 = 0;
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)this + 2984)))->dtor();
    this->f0xb60_64 = (uint64_t)&g_1465bb960;
    this->f0xb6c_32 = 0;
    v5 = this->f0xb70_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0xb68_32 = 0;
    this->f0xb70_64 = 0;
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)this + 2856)))->dtor();
    this->f0xae0_64 = (uint64_t)&g_1465bb960;
    this->f0xaec_32 = 0;
    v6 = this->f0xaf0_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0xae8_32 = 0;
    this->f0xaf0_64 = 0;
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)this + 2728)))->dtor();
    this->f0xa60_64 = (uint64_t)&g_1465bb960;
    this->f0xa6c_32 = 0;
    v7 = this->f0xa70_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0xa68_32 = 0;
    this->f0xa70_64 = 0;
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)this + 2600)))->dtor();
    this->f0x9e0_64 = (uint64_t)&g_1465bb960;
    this->f0x9ec_32 = 0;
    v8 = this->f0x9f0_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    this->f0x9e8_32 = 0;
    this->f0x9f0_64 = 0;
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)this + 2472)))->dtor();
    this->f0x960_64 = (uint64_t)&g_1465bb960;
    this->f0x96c_32 = 0;
    v9 = this->f0x970_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0x968_32 = 0;
    this->f0x970_64 = 0;
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)this + 2344)))->dtor();
    this->f0x8e0_64 = (uint64_t)&g_1465bb960;
    this->f0x8ec_32 = 0;
    v10 = this->f0x8f0_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    this->f0x8e8_32 = 0;
    this->f0x8f0_64 = 0;
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)this + 2216)))->dtor();
    this->f0x860_64 = (uint64_t)&g_1465bb960;
    this->f0x86c_32 = 0;
    v11 = this->f0x870_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    this->f0x868_32 = 0;
    this->f0x870_64 = 0;
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)this + 2088)))->dtor();
    this->f0x7e0_64 = (uint64_t)&g_1465bb960;
    this->f0x7ec_32 = 0;
    v12 = this->f0x7f0_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    this->f0x7e8_32 = 0;
    this->f0x7f0_64 = 0;
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)this + 1960)))->dtor();
    this->f0x760_64 = (uint64_t)&g_1465bb960;
    this->f0x76c_32 = 0;
    v13 = this->f0x770_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    this->f0x768_32 = 0;
    this->f0x770_64 = 0;
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)this + 1832)))->dtor();
    this->f0x6e0_64 = (uint64_t)&g_1465bb960;
    this->f0x6ec_32 = 0;
    v14 = this->f0x6f0_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    this->f0x6e8_32 = 0;
    this->f0x6f0_64 = 0;
    ((struct class_1465bd5f0 *)((struct class_1465bd5f0 *)((uint64_t)this + 1680)))->dtor();
    this->f0x640_64 = (uint64_t)&g_1465bc000;
    this->f0x64c_32 = 0;
    v15 = this->f0x650_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    this->f0x648_32 = 0;
    this->f0x650_64 = 0;
    ((struct class_1465bd5f0 *)((struct class_1465bd5f0 *)((uint64_t)this + 1520)))->dtor();
    this->f0x5a0_64 = (uint64_t)&g_1465bc000;
    this->f0x5ac_32 = 0;
    v16 = this->f0x5b0_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    this->f0x5a8_32 = 0;
    this->f0x5b0_64 = 0;
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)this + 1384)))->dtor();
    this->f0x520_64 = (uint64_t)&g_1465bb960;
    this->f0x52c_32 = 0;
    v17 = this->f0x530_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    this->f0x528_32 = 0;
    this->f0x530_64 = 0;
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)this + 1256)))->dtor();
    this->f0x4a0_64 = (uint64_t)&g_1465bb960;
    this->f0x4ac_32 = 0;
    v18 = this->f0x4b0_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    this->f0x4a8_32 = 0;
    this->f0x4b0_64 = 0;
    ((struct class_1465bd5b0 *)((struct class_1465bd5b0 *)((uint64_t)this + 1104)))->dtor();
    this->f0x400_64 = (uint64_t)&g_1465bbc30;
    this->f0x40c_32 = 0;
    v19 = this->f0x410_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    this->f0x408_32 = 0;
    this->f0x410_64 = 0;
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)this + 968)))->dtor();
    this->f0x380_64 = (uint64_t)&g_1465bb960;
    this->f0x38c_32 = 0;
    v20 = this->f0x390_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    this->f0x388_32 = 0;
    this->f0x390_64 = 0;
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)this + 840)))->dtor();
    this->f0x300_64 = (uint64_t)&g_1465bb960;
    this->f0x30c_32 = 0;
    v21 = this->f0x310_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    this->f0x308_32 = 0;
    this->f0x310_64 = 0;
    ((struct class_1465bd5f0 *)((struct class_1465bd5f0 *)((uint64_t)this + 688)))->dtor();
    this->f0x260_64 = (uint64_t)&g_1465bc000;
    this->f0x26c_32 = 0;
    v22 = this->f0x270_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    this->f0x268_32 = 0;
    this->f0x270_64 = 0;
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)this + 552)))->dtor();
    this->f0x1e0_64 = (uint64_t)&g_1465bb960;
    this->f0x1ec_32 = 0;
    v23 = this->f0x1f0_64;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    this->f0x1e8_32 = 0;
    this->f0x1f0_64 = 0;
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)this + 424)))->dtor();
    this->f0x160_64 = (uint64_t)&g_1465bb960;
    this->f0x16c_32 = 0;
    v24 = this->f0x170_64;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    this->f0x168_32 = 0;
    this->f0x170_64 = 0;
    this->f0xa0_64 = (uint64_t)&g_146719da0;
    this->f0xd8_64 = (uint64_t)&g_14671a010;
    v25 = (struct class_146694670 *)this->f0xe0_64;
    if (v25 != NULL) {
        v25->vt->vf0_deleting_dtor(v25, 1); return;
    }
    return;
}
