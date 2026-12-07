#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"

#define FD_SLOTS_class_1465b6350 FD_SLOTS_class_146641260
struct class_1465b6350_vtbl { FD_SLOTS_class_1465b6350 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b6350_vtbl) == 24, "");
#define FD_FIELDS_class_1465b6350 FD_FIELDS_class_146641260 \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint8_t _pad_0x18[92]; \
    uint32_t f0x74_32;
struct class_1465b6350 { union { struct class_1465b6350_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b6350 
#ifdef __cplusplus
int32_t vf1(); struct class_1465b6350 * ctor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b6350) == 120, "");

struct class_1465b6350;


#ifdef __cplusplus
}
#endif
