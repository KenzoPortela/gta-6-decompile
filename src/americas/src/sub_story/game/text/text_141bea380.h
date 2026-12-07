#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"

#define FD_SLOTS_class_14651f060 FD_SLOTS_class_146727710
struct class_14651f060_vtbl { FD_SLOTS_class_14651f060 } __attribute__((packed));
_Static_assert(sizeof(struct class_14651f060_vtbl) == 24, "");
#define FD_FIELDS_class_14651f060 FD_FIELDS_class_146727710 \
    uint8_t _pad_0xf8[280]; \
    uint64_t f0x210_64;  \
    uint8_t _pad_0x218[2]; \
    uint16_t f0x21a_16; \
    uint8_t _pad_0x21c[172]; \
    uint64_t f0x2c8_64;  \
    uint8_t _pad_0x2d0[2]; \
    uint16_t f0x2d2_16; \
    uint8_t _pad_0x2d4[172]; \
    uint64_t f0x380_64;  \
    uint8_t _pad_0x388[2]; \
    uint16_t f0x38a_16; \
    uint8_t _pad_0x38c[172]; \
    uint64_t f0x438_64;  \
    uint8_t _pad_0x440[2]; \
    uint16_t f0x442_16; \
    uint8_t _pad_0x444[172]; \
    uint64_t f0x4f0_64;  \
    uint8_t _pad_0x4f8[2]; \
    uint16_t f0x4fa_16; \
    uint8_t _pad_0x4fc[180];
struct class_14651f060 { union { struct class_14651f060_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14651f060 
#ifdef __cplusplus
struct class_14651f060 * ctor(); struct class_14651f060 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14651f060) == 1456, "");

struct class_14651f060;

extern const uint8_t g_14651f060[];


#ifdef __cplusplus
}
#endif
