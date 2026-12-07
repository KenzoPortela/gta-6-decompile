#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_141223280.h"

#define FD_SLOTS_class_1465eca90 FD_SLOTS_class_1465ec940
struct class_1465eca90_vtbl { FD_SLOTS_class_1465eca90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465eca90_vtbl) == 40, "");
#define FD_FIELDS_class_1465eca90 FD_FIELDS_class_1465ec940 \
    uint32_t f0xd0_32; \
    uint8_t _pad_0xd4[4]; \
    uint32_t f0xd8_32; \
    uint8_t _pad_0xdc[4]; \
    uint64_t f0xe0_64; \
    uint32_t f0xe8_32; \
    uint8_t _pad_0xec[4]; \
    uint64_t f0xf0_64; \
    uint32_t f0xf8_32; \
    uint8_t _pad_0xfc[4]; \
    uint64_t f0x100_64; \
    uint32_t f0x108_32; \
    uint8_t _pad_0x10c[26]; \
    uint8_t f0x126_8; \
    uint8_t _pad_0x127[9];
struct class_1465eca90 { union { struct class_1465eca90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465eca90 
#ifdef __cplusplus
struct class_1465eca90 * ctor(); struct class_1465eca90 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465eca90) == 304, "");

struct class_1465eca90;


#ifdef __cplusplus
}
#endif
