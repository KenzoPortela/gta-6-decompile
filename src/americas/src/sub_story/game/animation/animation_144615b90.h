#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146641ce8 \
    fn_t vf0; \
    fn_t vf1;
struct class_146641ce8_vtbl { FD_SLOTS_class_146641ce8 } __attribute__((packed));
_Static_assert(sizeof(struct class_146641ce8_vtbl) == 16, "");
#define FD_SLOTS_class_146641d98 FD_SLOTS_class_146641ce8
struct class_146641d98_vtbl { FD_SLOTS_class_146641d98 } __attribute__((packed));
_Static_assert(sizeof(struct class_146641d98_vtbl) == 16, "");
#define FD_FIELDS_class_146641ce8 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint32_t f0x18_32; \
    uint64_t f0x1c_64; \
    uint16_t f0x24_16; \
    uint8_t _pad_0x26[2]; \
    uint64_t f0x28_64; \
    uint8_t f0x30_8; \
    uint8_t _pad_0x31[3]; \
    uint32_t f0x34_32; \
    uint16_t f0x38_16; \
    uint8_t _pad_0x3a[2]; \
    uint32_t f0x3c_32; \
    uint8_t f0x40_8; \
    uint8_t _pad_0x41[7];
struct class_146641ce8 { union { struct class_146641ce8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146641ce8 
#ifdef __cplusplus
struct class_146641ce8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146641ce8) == 72, "");
#define FD_FIELDS_class_146641d98 FD_FIELDS_class_146641ce8 \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[4];
struct class_146641d98 { union { struct class_146641d98_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146641d98 
#ifdef __cplusplus
struct class_146641d98 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146641d98) == 80, "");

struct class_146641d98;

extern const uint8_t g_146641d98[];

struct class_146641d98 *sub_144615b90(void);
void sub_144615bc0(uint64_t a1, struct class_146641d98 *a2);

#ifdef __cplusplus
}
#endif
