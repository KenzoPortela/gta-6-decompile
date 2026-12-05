#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/1400773e0.h"

#define FD_SLOTS_class_1463e2ce0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e2ce0_vtbl { FD_SLOTS_class_1463e2ce0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e2ce0_vtbl) == 72, "");
#define FD_SLOTS_class_1463e2d30 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463e2d30_vtbl { FD_SLOTS_class_1463e2d30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e2d30_vtbl) == 56, "");
#define FD_FIELDS_class_1463e2ce0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t f0xd_8; \
            uint8_t f0xe_8; \
            uint8_t f0xf_8; \
            uint8_t f0x10_8; \
            uint8_t f0x11_8; \
            uint8_t f0x12_8; \
            uint8_t f0x13_8; \
            uint8_t f0x14_8; \
            uint8_t f0x15_8; \
            uint8_t f0x16_8; \
            uint8_t f0x17_8; \
            uint8_t f0x18_8; \
            uint8_t f0x19_8; \
            uint8_t f0x1a_8; \
            uint8_t f0x1b_8; \
            uint8_t f0x1c_8; \
            uint8_t f0x1d_8; \
            uint8_t f0x1e_8; \
            uint8_t f0x1f_8; \
            uint16_t f0x20_16; \
            uint16_t f0x22_16; \
            uint16_t f0x24_16; \
            uint16_t f0x26_16; \
            uint16_t f0x28_16; \
            uint8_t _pad_0x2a[6]; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint64_t f0x38_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint64_t f0x18_64; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
        }; \
    };
struct class_1463e2ce0 { union { struct class_1463e2ce0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e2ce0 
#ifdef __cplusplus
int32_t vf4(); struct class_1463e2ce0 * ctor(); struct class_1463e2ce0 * deleting_dtor(uint64_t a2); uint128_t sub_140c7bbe0(void *a2); uint128_t sub_140c7bc30(void *a2); uint128_t sub_140c7bc50(void *a2); uint128_t sub_140c7bc70(void *a2); uint128_t sub_140c7bc90(void *a2); uint128_t sub_140c7bcb0(void *a2); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e2ce0) == 64, "");
#define FD_FIELDS_class_1463e2d30 FD_FIELDS_class_1466c7160 \
    uint8_t _pad_0x410[3008];
struct class_1463e2d30 { union { struct class_1463e2d30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e2d30 
#ifdef __cplusplus
struct class_1463e2d30 * ctor(struct class_1463e2ce0 *a2); struct class_1463e2d30 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e2d30) == 4048, "");
struct s_140c7b660_1 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t _pad_0x38[8];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c7b660_1) == 72, "");
#define s_140c7b620_32 class_1463e2ce0
#define s_140c7b660_32 class_1463e2ce0
#define s_140c7b620_0 class_1463e2d30
#define s_140c7b660_0 class_1463e2d30

struct class_1463e2ce0;
struct class_1463e2d30;
struct s_140c7b660_1;

void sub_140c7b620(struct class_1463e2d30 *a1);
void sub_140c7b660(struct class_1463e2d30 *a1, struct s_140c7b660_1 *a2, uint32_t a3);
uint128_t sub_140c7bbc0(uint64_t a1, void *a2);
void sub_140c7bbd0(float a1);
uint128_t sub_140c7bc00(void *a1, uint32_t a2, uint8_t a3, uint8_t a4);
uint128_t sub_140c7bcd0(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
