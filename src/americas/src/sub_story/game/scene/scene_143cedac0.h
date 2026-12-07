#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146542d50 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146542d50_vtbl { FD_SLOTS_class_146542d50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146542d50_vtbl) == 56, "");
#define FD_FIELDS_class_146542d50 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64;  \
            uint16_t f0x28_16; \
            uint16_t f0x2a_16; \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64;  \
            uint16_t f0x38_16; \
            uint16_t f0x3a_16; \
            uint8_t _pad_0x3c[4]; \
            uint64_t f0x40_64;  \
            uint16_t f0x48_16; \
            uint16_t f0x4a_16; \
            uint8_t _pad_0x4c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
            uint8_t _pad1_0x1c[12]; \
            uint32_t f0x28_32; \
            uint8_t _pad1_0x2c[12]; \
            uint32_t f0x38_32; \
            uint8_t _pad1_0x3c[12]; \
            uint32_t f0x48_32; \
        }; \
    };
struct class_146542d50 { union { struct class_146542d50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146542d50 
#ifdef __cplusplus
struct class_146542d50 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146542d50) == 80, "");

struct class_146542d50;

extern const uint8_t g_146542d50[];

struct class_146542d50 *sub_143cedac0(void);
void sub_143cedb10(uint64_t a1, struct class_146542d50 *a2);

#ifdef __cplusplus
}
#endif
