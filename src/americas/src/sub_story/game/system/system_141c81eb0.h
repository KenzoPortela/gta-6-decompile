#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"

#define FD_SLOTS_class_1463b0050 FD_SLOTS_class_146727710
struct class_1463b0050_vtbl { FD_SLOTS_class_1463b0050 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b0050_vtbl) == 24, "");
#define FD_FIELDS_class_1463b0050 FD_FIELDS_class_146727710 \
    uint8_t _pad_0xf8[176]; \
    uint64_t f0x1a8_64; \
    uint8_t _pad_0x1b0[2]; \
    uint16_t f0x1b2_16; \
    uint8_t _pad_0x1b4[52];
struct class_1463b0050 { union { struct class_1463b0050_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b0050 
#ifdef __cplusplus
struct class_1463b0050 * ctor(); struct class_1463b0050 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b0050) == 488, "");

struct class_1463b0050;

extern const uint8_t g_1463b0050[];


#ifdef __cplusplus
}
#endif
