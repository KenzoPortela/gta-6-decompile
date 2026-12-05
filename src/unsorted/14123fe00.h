#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14659d2b0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14659d2b0_vtbl { FD_SLOTS_class_14659d2b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659d2b0_vtbl) == 32, "");
#define FD_FIELDS_class_14659d2b0 \
    uint64_t f0x8_64; \
    uint8_t _pad_0x10[2]; \
    uint16_t f0x12_16; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;  \
    uint16_t f0x20_16; \
    uint16_t f0x22_16; \
    uint8_t _pad_0x24[4]; \
    uint64_t f0x28_64; \
    uint8_t _pad_0x30[2]; \
    uint16_t f0x32_16; \
    uint8_t _pad_0x34[4]; \
    uint64_t f0x38_64; \
    uint8_t _pad_0x40[2]; \
    uint16_t f0x42_16;
struct class_14659d2b0 { union { struct class_14659d2b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659d2b0 
#ifdef __cplusplus
struct class_14659d2b0 * vf0(uint32_t a2); void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659d2b0) == 68, "");
#define s_14123fe00_32 class_146628a10

struct class_14659d2b0;

extern const uint8_t g_14659d2b0[];
extern uint64_t g_14999af78;


#ifdef __cplusplus
}
#endif
