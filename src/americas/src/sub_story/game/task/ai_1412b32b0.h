#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412b32b0_0 s_140151590_0

#define FD_SLOTS_class_14637adc8 \
    fn_t vf0;
struct class_14637adc8_vtbl { FD_SLOTS_class_14637adc8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14637adc8_vtbl) == 8, "");
#define FD_FIELDS_class_14637adc8 \
    uint8_t _pad_0x8[32]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[20]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[16]; \
    uint32_t f0x54_32; \
    uint8_t f0x58_8; \
    uint8_t _pad_0x59[23]; \
    uint8_t f0x70_8; \
    uint8_t _pad_0x71[23]; \
    uint8_t f0x88_8;
struct class_14637adc8 { union { struct class_14637adc8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14637adc8 
#ifdef __cplusplus
struct class_14637adc8 * ctor(); struct class_14637adc8 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14637adc8) == 137, "");
struct s_1412b34f0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[36];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[4];
            uint16_t f0x48_16;
            uint8_t _pad_0x4a[6];
            uint64_t f0x50_64;
            uint8_t _pad_0x58[32];
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint32_t f0x80_32;
            uint64_t f0x84_64;
            uint8_t f0x8c_8;
            uint8_t _pad_0x8d[3];
            uint32_t f0x90_32;
            uint8_t _pad_0x94[4];
            uint32_t f0x98_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b34f0_0) == 156, "");
#define s_1412b3410_0 class_146377de0
#define s_1412b32b0_32 class_146628a10

struct class_1462051f0;
struct class_14637adc8;
struct s_140151590_0;
#define s_1412b3410_0 class_146377de0
struct class_146377de0;
struct s_1412b34f0_0;

extern const uint8_t g_1462051f0[];
extern const uint8_t g_14637adb0[];

uint64_t sub_1412b32b0(struct s_1412b32b0_0 *a1, uint32_t a2, struct s_1412b3410_0 *a3);
void sub_1412b3410(struct s_1412b3410_0 *a1);
void sub_1412b34f0(struct s_1412b34f0_0 *a1);

#ifdef __cplusplus
}
#endif
