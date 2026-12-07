#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"

#define FD_SLOTS_class_1465c1170 FD_SLOTS_class_146641260
struct class_1465c1170_vtbl { FD_SLOTS_class_1465c1170 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c1170_vtbl) == 24, "");
#define FD_FIELDS_class_1465c1170 FD_FIELDS_class_146641260 \
    uint8_t _pad_0xc[4]; \
    uint16_t f0x10_16; \
    uint8_t _pad_0x12[6]; \
    uint64_t f0x18_64;
struct class_1465c1170 { union { struct class_1465c1170_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c1170 
#ifdef __cplusplus
struct class_1465c1170 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c1170) == 32, "");

struct class_1465c1170;


#ifdef __cplusplus
}
#endif
