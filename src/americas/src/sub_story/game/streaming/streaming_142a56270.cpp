#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142a56270.h"
#include "americas/src/sub_story/game/script/script_140650680.h"

uint64_t class_1461ab020::vf1(void *a2)
{
    struct class_1461ab020 *self = this;
    void *v1, *v5;
    uint64_t v2;
    uint32_t v3, v4, v6;
    uint32_t local_18;
    uint32_t local_14;

    if (*(uint32_u *)a2 == 0x60376dd6) {
        return (uint64_t)self;
    }
    v1 = (void *)self->vt->vf21(self);
    if (v1 != NULL) {
        local_14 = *(uint32_u *)a2;
        v2 = VCALL(v1, 1)(v1, &local_14);
        if (v2 != 0) {
            self = (struct class_1461ab020 *)v2;
            return (uint64_t)self;
        }
    }
    v3 = *(uint32_u *)a2;
    if (v3 == 0xd4fc502d || v3 == 0xff2a12b0) {
        v4 = v3;
    } else {
        v5 = (void *)self->vt->vf22(self);
        v6 = *(uint32_u *)a2;
        if (v5 == NULL) {
            v4 = v6;
        } else {
            local_18 = v6;
            v2 = VCALL(v5, 1)(v5, &local_18);
            if (v2 != 0) {
                self = (struct class_1461ab020 *)v2;
                return (uint64_t)self;
            }
            v4 = *(uint32_u *)a2;
        }
    }
    self = v4 != 0xcc79c11d ? NULL : self;
    return (uint64_t)self;
}
