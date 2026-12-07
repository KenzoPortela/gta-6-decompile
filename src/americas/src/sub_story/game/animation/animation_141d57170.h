#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"

#define FD_SLOTS_class_1466a4cb0 FD_SLOTS_class_146727710
struct class_1466a4cb0_vtbl { FD_SLOTS_class_1466a4cb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a4cb0_vtbl) == 24, "");
#define FD_FIELDS_class_1466a4cb0 FD_FIELDS_class_146727710 \
    uint8_t _pad_0xf8[2]; \
    uint16_t f0xfa_16; \
    uint8_t _pad_0xfc[4]; \
    uint64_t f0x100_64;  \
    uint8_t _pad_0x108[2]; \
    uint16_t f0x10a_16; \
    uint8_t _pad_0x10c[4]; \
    uint64_t f0x110_64;  \
    uint8_t _pad_0x118[2]; \
    uint16_t f0x11a_16; \
    uint8_t _pad_0x11c[4]; \
    uint64_t f0x120_64;  \
    uint8_t _pad_0x128[2]; \
    uint16_t f0x12a_16; \
    uint8_t _pad_0x12c[28];
struct class_1466a4cb0 { union { struct class_1466a4cb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a4cb0 
#ifdef __cplusplus
struct class_1466a4cb0 * ctor(); struct class_1466a4cb0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a4cb0) == 328, "");

struct class_1466a4cb0;

extern const uint8_t g_1466a4cb0[];


#ifdef __cplusplus
}
#endif
