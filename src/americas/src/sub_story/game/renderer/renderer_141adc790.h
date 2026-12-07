#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14652e060 \
    fn_t vf0_deleting_dtor;
struct class_14652e060_vtbl { FD_SLOTS_class_14652e060 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652e060_vtbl) == 8, "");
#define FD_SLOTS_class_14652f1c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2__purecall;
struct class_14652f1c0_vtbl { FD_SLOTS_class_14652f1c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652f1c0_vtbl) == 24, "");
#define FD_FIELDS_class_14652e060 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[32]; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[52]; \
            uint32_t f0x60_32; \
            uint8_t _pad_0x64[16]; \
            uint64_t f0x74_64; \
            uint8_t _pad_0x7c[20]; \
            uint32_t f0x90_32; \
            uint8_t _pad_0x94[20]; \
            uint32_t f0xa8_32; \
            uint8_t _pad_0xac[20]; \
            uint32_t f0xc0_32; \
            uint8_t _pad_0xc4[20]; \
            uint32_t f0xd8_32; \
            uint8_t _pad_0xdc[20]; \
            uint32_t f0xf0_32; \
            uint64_t f0xf4_64; \
            uint8_t f0xfc_8; \
            uint8_t _pad_0xfd[19]; \
            uint32_t f0x110_32; \
            uint64_t f0x114_64; \
            uint8_t f0x11c_8; \
            uint8_t _pad_0x11d[19]; \
            uint32_t f0x130_32; \
            uint64_t f0x134_64; \
            uint8_t f0x13c_8; \
            uint8_t _pad_0x13d[19]; \
            uint32_t f0x150_32; \
            uint64_t f0x154_64; \
            uint8_t f0x15c_8; \
            uint8_t _pad_0x15d[19]; \
            uint8_t f0x170_8; \
            uint8_t _pad_0x171[23]; \
            uint8_t f0x188_8; \
            uint8_t _pad_0x189[7]; \
            uint32_t f0x190_32; \
            uint32_t f0x194_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[392]; \
            uint64_t f0x190_64; \
        }; \
    };
struct class_14652e060 { union { struct class_14652e060_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652e060 
#ifdef __cplusplus
struct class_14652e060 * ctor(); struct class_14652e060 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14652e060) == 408, "");
#define FD_FIELDS_class_14652f1c0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[40]; \
            uint64_t f0x30_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[44]; \
            uint32_t f0x34_32; \
        }; \
    };
struct class_14652f1c0 { union { struct class_14652f1c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652f1c0 
#ifdef __cplusplus
struct class_14652f1c0 * deleting_dtor(uint32_t a2); uint64_t vf1(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14652f1c0) == 56, "");

struct class_14652f1c0;


#ifdef __cplusplus
}
#endif
