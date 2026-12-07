#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"

#define FD_SLOTS_class_1463b6610 FD_SLOTS_class_146727710
struct class_1463b6610_vtbl { FD_SLOTS_class_1463b6610 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b6610_vtbl) == 24, "");
#define FD_FIELDS_class_1463b6610 FD_FIELDS_class_146727710 \
    uint8_t _pad_0xf8[392]; \
    uint64_t f0x280_64;  \
    uint8_t _pad_0x288[2]; \
    uint16_t f0x28a_16; \
    uint8_t _pad_0x28c[12]; \
    uint64_t f0x298_64; \
    uint8_t _pad_0x2a0[2]; \
    uint16_t f0x2a2_16; \
    uint8_t _pad_0x2a4[4];
struct class_1463b6610 { union { struct class_1463b6610_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b6610 
#ifdef __cplusplus
struct class_1463b6610 * ctor(); struct class_1463b6610 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b6610) == 680, "");

struct class_1463b6610;

extern const uint8_t g_1463b6610[];


#ifdef __cplusplus
}
#endif
