#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/text/text_1458d2a20.h"

#define FD_SLOTS_class_146323fa0 FD_SLOTS_class_146323e80
struct class_146323fa0_vtbl { FD_SLOTS_class_146323fa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146323fa0_vtbl) == 48, "");
#define FD_FIELDS_class_146323fa0 FD_FIELDS_class_146323e80 \
    uint8_t _pad_0xa[6]; \
    uint64_t f0x10_64; \
    uint64_t f0x18_64; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64; \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint64_t f0x38_64;  \
    uint64_t f0x40_64; \
    uint8_t _pad_0x48[2]; \
    uint16_t f0x4a_16; \
    uint8_t _pad_0x4c[4]; \
    uint32_t f0x50_32; \
    uint8_t _pad_0x54[4];
struct class_146323fa0 { union { struct class_146323fa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146323fa0 
#ifdef __cplusplus
struct class_146323fa0 * ctor(); struct class_146323fa0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146323fa0) == 88, "");

struct class_146323fa0;

extern const uint8_t g_146323fa0[];


#ifdef __cplusplus
}
#endif
