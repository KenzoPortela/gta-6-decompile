#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ed1640_32 s_140ed14d0_32

#define FD_SLOTS_class_1463e8e50 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e8e50_vtbl { FD_SLOTS_class_1463e8e50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e8e50_vtbl) == 72, "");
#define FD_FIELDS_class_1463e8e50 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint64_t f0x10_64; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[4]; \
            uint64_t f0x40_64; \
            uint32_t f0x48_32; \
            uint8_t _pad_0x4c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[18]; \
            uint16_t f0x1a_16; \
            uint8_t _pad1_0x1c[14]; \
            uint16_t f0x2a_16; \
            uint8_t _pad1_0x2c[14]; \
            uint16_t f0x3a_16; \
            uint8_t _pad1_0x3c[14]; \
            uint16_t f0x4a_16; \
        }; \
    };
struct class_1463e8e50 { union { struct class_1463e8e50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e8e50 
#ifdef __cplusplus
int32_t vf4(); struct class_1463e8e50 * deleting_dtor(uint64_t a2); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e8e50) == 80, "");
struct s_140ed1640_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[17];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed1640_33) == 40, "");

struct class_1463e8e50;


#ifdef __cplusplus
}
#endif
