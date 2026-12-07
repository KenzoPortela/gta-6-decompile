#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"

#define FD_SLOTS_class_146527910 FD_SLOTS_class_146727710
struct class_146527910_vtbl { FD_SLOTS_class_146527910 } __attribute__((packed));
_Static_assert(sizeof(struct class_146527910_vtbl) == 24, "");
#define FD_FIELDS_class_146527910 FD_FIELDS_class_146727710 \
    uint8_t _pad_0xf8[104]; \
    uint64_t f0x160_64; \
    uint8_t _pad_0x168[2]; \
    uint16_t f0x16a_16; \
    uint8_t _pad_0x16c[4]; \
    uint64_t f0x170_64; \
    uint8_t _pad_0x178[2]; \
    uint16_t f0x17a_16; \
    uint8_t _pad_0x17c[4]; \
    uint64_t f0x180_64; \
    uint8_t _pad_0x188[2]; \
    uint16_t f0x18a_16; \
    uint8_t _pad_0x18c[4]; \
    uint64_t f0x190_64; \
    uint8_t _pad_0x198[2]; \
    uint16_t f0x19a_16; \
    uint8_t _pad_0x19c[532];
struct class_146527910 { union { struct class_146527910_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146527910 
#ifdef __cplusplus
struct class_146527910 * ctor(); struct class_146527910 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146527910) == 944, "");

struct class_146527910;

extern const uint8_t g_146527910[];


#ifdef __cplusplus
}
#endif
