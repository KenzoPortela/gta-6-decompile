#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140051aa0_35 s_140051aa0_33

#define FD_SLOTS_class_14651d140 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_14651d140_vtbl { FD_SLOTS_class_14651d140 } __attribute__((packed));
_Static_assert(sizeof(struct class_14651d140_vtbl) == 56, "");
#define FD_SLOTS_class_14638d530 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_14638d530_vtbl { FD_SLOTS_class_14638d530 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638d530_vtbl) == 56, "");
#define FD_FIELDS_class_14651d140 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint64_t f0x10_64; \
            uint64_t f0x18_64; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[8]; \
            uint32_t f0x2c_32; \
            uint8_t _pad_0x30[32]; \
            uint64_t f0x50_64; \
            uint8_t _pad_0x58[16]; \
            uint32_t f0x68_32; \
            uint8_t _pad_0x6c[452]; \
            uint64_t f0x230_64; \
            uint8_t _pad_0x238[2]; \
            uint16_t f0x23a_16; \
            uint8_t _pad_0x23c[4]; \
            uint64_t f0x240_64; \
            uint32_t f0x248_32; \
            uint8_t _pad_0x24c[4]; \
            uint64_t f0x250_64; \
            uint32_t f0x258_32; \
            uint8_t _pad_0x25c[4]; \
            uint64_t f0x260_64; \
            uint8_t _pad_0x268[8]; \
            uint64_t f0x270_64; \
            uint8_t _pad_0x278[8]; \
            uint64_t f0x280_64; \
            uint8_t _pad_0x288[8]; \
            uint64_t f0x290_64; \
            uint8_t _pad_0x298[8]; \
            uint64_t f0x2a0_64; \
            uint8_t _pad_0x2a8[8]; \
            uint64_t f0x2b0_64; \
            uint8_t _pad_0x2b8[8]; \
            uint32_t f0x2c0_32; \
            uint8_t _pad_0x2c4[476]; \
            uint64_t f0x4a0_64; \
            uint64_t f0x4a8_64; \
            uint64_t f0x4b0_64; \
            uint8_t _pad_0x4b8[328]; \
            uint64_t f0x600_64; \
            uint16_t f0x608_16; \
            uint8_t _pad_0x60a[54]; \
            uint64_t f0x640_64; \
            uint16_t f0x648_16; \
            uint8_t _pad_0x64a[6]; \
            uint32_t f0x650_32; \
            uint32_t f0x654_32; \
            uint64_t f0x658_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[4]; \
            uint32_t f0xc_32; \
            uint8_t _pad1_0x10[570]; \
            uint16_t f0x24a_16; \
            uint8_t _pad1_0x24c[14]; \
            uint16_t f0x25a_16; \
        }; \
    };
struct class_14651d140 { union { struct class_14651d140_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14651d140 
#ifdef __cplusplus
struct class_14651d140 * deleting_dtor(uint32_t a2); void ctor(); void vf1(); void vf2(); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14651d140) == 1632, "");
#define FD_FIELDS_class_14638d530 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint64_t f0x10_64; \
            uint64_t f0x18_64; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[8]; \
            uint32_t f0x2c_32; \
            uint64_t f0x30_64;  \
            uint8_t _pad_0x38[1544]; \
            uint32_t f0x640_32; \
            uint8_t _pad_0x644[2]; \
            uint8_t f0x646_8; \
            uint8_t _pad_0x647[9]; \
            uint32_t f0x650_32; \
            uint32_t f0x654_32; \
            uint64_t f0x658_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad1_0x10[1600]; \
            uint64_t f0x650_64; \
        }; \
    };
struct class_14638d530 { union { struct class_14638d530_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638d530 
#ifdef __cplusplus
int32_t vf1(); int32_t vf3(); struct class_14638d530 * ctor(struct s_140095710_0 *a2); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638d530) == 1632, "");
struct s_140051aa0_32 {
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140051aa0_32) == 204, "");
struct s_140051aa0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140051aa0_33) == 36, "");
struct s_140051aa0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140051aa0_34) == 24, "");

struct class_14638d530;
struct class_14651d140;


#ifdef __cplusplus
}
#endif
