#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1416ace30.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/physics/physics_141625780.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3a980.h"
#include "americas/src/sub_story/game/streaming/streaming_145ede260.h"
#include "americas/src/sub_story/game/renderer/renderer_145ede370.h"
#include "americas/src/sub_story/game/renderer/renderer_145ede6d0.h"
#include "americas/src/sub_story/game/network/network_145efedf0.h"
#include "americas/src/sub_story/game/network/network_145efee40.h"
#include "americas/src/sub_story/game/network/network_145efee90.h"

void class_14655be00::dtor()
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15;
    void *v9;

    this->vt = ((struct class_14655be00_vtbl *)((void *)&g_14655be00));
    v1 = this->f0x1b0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x1b0_64 = 0;
    this->f0x1b8_32 = 0;
    v2 = this->f0x170_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x170_64 = 0;
    this->f0x178_32 = 0;
    v3 = this->f0x180_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x180_64 = 0;
    this->f0x188_32 = 0;
    v4 = this->f0x110_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x110_64 = 0;
    this->f0x118_32 = 0;
    v5 = this->f0x120_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x120_64 = 0;
    this->f0x128_32 = 0;
    if (this->f0x45a_16 != 0) {
        v6 = this->f0x450_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (this->f0x44a_16 != 0) {
        v7 = this->f0x440_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    this->f0x434_32 = 0;
    v8 = this->f0x438_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    v9 = ((char *)((void *)this)) + 1040;
    this->f0x430_32 = 0;
    this->f0x438_64 = 0;
    this->f0x424_32 = 0;
    v10 = this->f0x428_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    this->f0x420_32 = 0;
    this->f0x428_64 = 0;
    sub_145ede260(((struct s_140003fc0_0 *)(v9)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 1024)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 1008)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 992)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 976)));
    sub_145ede370(((struct s_140af7c60_0 *)(((char *)((void *)this)) + 656)));
    sub_145ede6d0(((struct s_145ede6d0_0 *)(((char *)((void *)this)) + 496)));
    sub_145efedf0(this->f0x1e0_64, this->f0x1ea_16);
    sub_145efee40(this->f0x1d0_64, this->f0x1da_16);
    sub_145efee90(this->f0x1c0_64, this->f0x1ca_16);
    if (this->f0x1ba_16 != 0) {
        v11 = this->f0x1b0_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    if (this->f0x1aa_16 != 0) {
        v12 = this->f0x1a0_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    if (this->f0x19a_16 != 0) {
        v13 = this->f0x190_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    if (this->f0x18a_16 != 0) {
        v14 = this->f0x180_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    if (this->f0x17a_16 != 0) {
        v15 = this->f0x170_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    }
    ((struct class_14655c9a0 *)((struct class_14655c9a0 *)this))->dtor(); return;
}
