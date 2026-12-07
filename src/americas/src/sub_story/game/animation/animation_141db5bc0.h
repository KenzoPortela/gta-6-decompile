#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"

#define FD_SLOTS_class_1466633f0 FD_SLOTS_class_146727710
struct class_1466633f0_vtbl { FD_SLOTS_class_1466633f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466633f0_vtbl) == 24, "");
#define FD_FIELDS_class_1466633f0 FD_FIELDS_class_146727710 \
    uint32_t f0xf8_32; \
    uint8_t _pad_0xfc[64]; \
    uint32_t f0x13c_32; \
    uint8_t _pad_0x140[80]; \
    uint32_t f0x190_32; \
    uint8_t _pad_0x194[64]; \
    uint64_t f0x1d4_64; \
    uint8_t _pad_0x1dc[4];
struct class_1466633f0 { union { struct class_1466633f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466633f0 
#ifdef __cplusplus
struct class_1466633f0 * ctor(); struct class_1466633f0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466633f0) == 480, "");

struct class_1466633f0;

extern const uint8_t g_1466633f0[];


#ifdef __cplusplus
}
#endif
