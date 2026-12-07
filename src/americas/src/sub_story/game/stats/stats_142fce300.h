#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463b6920 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1463b6920_vtbl { FD_SLOTS_class_1463b6920 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b6920_vtbl) == 16, "");
#define FD_FIELDS_class_1463b6920 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[7]; \
            uint64_t f0x18_64; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            uint8_t f0x28_8; \
            uint8_t _pad_0x29[7]; \
            uint64_t f0x30_64; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[26]; \
            uint16_t f0x22_16; \
            uint8_t _pad1_0x24[22]; \
            uint16_t f0x3a_16; \
        }; \
    };
struct class_1463b6920 { union { struct class_1463b6920_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b6920 
#ifdef __cplusplus
struct class_1463b6920 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b6920) == 64, "");

struct class_1463b6920;

extern const uint8_t g_1463b6920[];

struct class_1463b6920 *sub_142fce300(void);
void sub_142fce350(uint64_t a1, struct class_1463b6920 *a2);

#ifdef __cplusplus
}
#endif
