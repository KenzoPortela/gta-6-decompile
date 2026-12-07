#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fc3940_32 s_14011c5a0_0

#define FD_SLOTS_class_1463254a0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463254a0_vtbl { FD_SLOTS_class_1463254a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463254a0_vtbl) == 24, "");
#define FD_FIELDS_class_1463254a0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64;  \
            uint16_t f0x20_16; \
            uint16_t f0x22_16; \
            uint8_t _pad_0x24[4]; \
            uint64_t f0x28_64; \
            uint16_t f0x30_16; \
            uint16_t f0x32_16; \
            uint8_t _pad_0x34[4]; \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            uint64_t f0x40_64;  \
            uint16_t f0x48_16; \
            uint16_t f0x4a_16; \
            uint8_t _pad_0x4c[4]; \
            uint8_t f0x50_8; \
            uint8_t _pad_0x51[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
            uint8_t _pad1_0x14[12]; \
            uint32_t f0x20_32; \
            uint8_t _pad1_0x24[12]; \
            uint32_t f0x30_32; \
            uint8_t _pad1_0x34[4]; \
            uint64_t f0x38_64; \
            uint8_t _pad1_0x40[8]; \
            uint32_t f0x48_32; \
        }; \
    };
struct class_1463254a0 { union { struct class_1463254a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463254a0 
#ifdef __cplusplus
struct class_1463254a0 * ctor(); struct class_1463254a0 * deleting_dtor(uint64_t a2); void vf1(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463254a0) == 88, "");

struct class_1463254a0;


#ifdef __cplusplus
}
#endif
