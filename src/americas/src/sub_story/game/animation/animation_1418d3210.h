#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_1418d3260.h"

#define FD_SLOTS_class_1465e8070 FD_SLOTS_class_1465e8010
struct class_1465e8070_vtbl { FD_SLOTS_class_1465e8070 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8070_vtbl) == 40, "");
#define FD_FIELDS_class_1465e8070 FD_FIELDS_class_1465e8010 \
    uint8_t _pad_0x14[28]; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[12];
struct class_1465e8070 { union { struct class_1465e8070_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e8070 
#ifdef __cplusplus
struct class_1465e8070 * ctor(); struct class_1465e8070 * vf2(); uint64_t vf3(struct s_1400525e0_35 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8070) == 64, "");

struct class_1465e8070;


#ifdef __cplusplus
}
#endif
