#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463b4280 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5__purecall; \
    fn_t vf6__purecall; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463b4280_vtbl { FD_SLOTS_class_1463b4280 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b4280_vtbl) == 72, "");
#define FD_SLOTS_class_1463b42d0 FD_SLOTS_class_1463b4280
struct class_1463b42d0_vtbl { FD_SLOTS_class_1463b42d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b42d0_vtbl) == 72, "");
#define FD_FIELDS_class_1463b4280 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint8_t _pad_0x1a[2]; \
            uint32_t f0x1c_32; \
            uint8_t _pad_0x20[4]; \
            uint32_t f0x24_32; \
            uint64_t f0x28_64;  \
            uint8_t f0x30_8; \
            uint8_t f0x31_8; \
            uint8_t _pad_0x32[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
            uint8_t _pad1_0x1c[16]; \
            uint64_t f0x2c_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[40]; \
            uint16_t f0x30_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad3_0x8[40]; \
            uint32_t f0x30_32; \
        }; \
    };
struct class_1463b4280 { union { struct class_1463b4280_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b4280 
#ifdef __cplusplus
int32_t vf7(); struct class_1463b4280 * ctor(); void dtor(); void vf4(struct s_1400016d0_33 *a2, uint8_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b4280) == 52, "");
#define FD_FIELDS_class_1463b42d0 FD_FIELDS_class_1463b4280 \
    uint8_t _pad_0x34[4]; \
    uint8_t f0x38_8; \
    uint8_t _pad_0x39[7];
struct class_1463b42d0 { union { struct class_1463b42d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b42d0 
#ifdef __cplusplus
int32_t vf6(struct s_140051d40_34 *a2); struct class_1463b42d0 * ctor(); uint64_t vf5(struct s_140051d40_34 *a2); void vf4(struct s_1400016d0_33 *a2, uint8_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b42d0) == 64, "");

struct class_1463b42d0;

extern const uint8_t g_1463b42d0[];

struct class_1463b42d0 *sub_1410a4260(void);

#ifdef __cplusplus
}
#endif
