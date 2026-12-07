#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140ad0240.h"
#include "americas/src/sub_story/game/stats/stats_140631fc0.h"
#include "americas/src/sub_story/game/script/script_140632030.h"
#include "americas/src/sub_story/game/script/script_14263ceb0.h"
#include "americas/src/sub_story/game/task/ai_145a90c70.h"

void class_1462041f0::sub_140ad0240()
{
    uint8_t v1;
    uint32_t v2;

    this->sub_14263cf80();
    v1 = this->f0xb_8;
    if ((uint8_t)sub_140632030(v1, this->f0x44_32) == 0) {
        this->sub_14263d250(); return;
    }
    if (this->f0xa_8 != 1) {
        if (v1 != 3) {
            if ((uint8_t)(v1 - 3) <= 1) {
                this->sub_14263d150();
                this->sub_14263d250(); return;
            }
            if (this->f0x8_8 != 0) {
                this->sub_145a90c70();
                this->sub_14263d250(); return;
            }
            v2 = this->f0xc_32 - 1;
            if (v2 > 3) {
                this->sub_14263d250(); return;
            }
            switch ((uint64_t)v2) {
            case 0:
                this->sub_14263d050();
                this->sub_14263d250(); return;
            case 1: case 3:
                break;
            case 2:
                if ((uint8_t)this->sub_14263d050() != 0) {
                    this->sub_14263d250(); return;
                }
                break;
            default:
                __unreachable();
            }
            this->sub_145a90c70();
            this->sub_14263d250(); return;
        }
        if (this->f0xc_32 != 1) {
            this->sub_14263cff0();
            this->sub_14263d250(); return;
        }
        this->sub_14263d050();
    } else {
        this->sub_14263cff0();
        this->f0xa_8 = 0;
    }
    this->sub_14263d250(); return;
}
