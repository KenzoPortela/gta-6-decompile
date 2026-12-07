#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463e0c40 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11;
struct class_1463e0c40_vtbl { FD_SLOTS_class_1463e0c40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e0c40_vtbl) == 96, "");
#define FD_FIELDS_class_1463e0c40 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[8]; \
            uint32_t f0x14_32; \
            uint8_t _pad_0x18[51]; \
            uint32_t f0x4b_32; \
            uint8_t f0x4f_8; \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[4]; \
            uint32_t f0x58_32; \
            uint8_t f0x5c_8; \
            uint8_t _pad_0x5d[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[75]; \
            uint32_t f0x53_32; \
        }; \
    };
struct class_1463e0c40 { union { struct class_1463e0c40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e0c40 
#ifdef __cplusplus
struct class_1463e0c40 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e0c40) == 96, "");

struct class_1463e0c40;

extern const uint8_t g_1463e0c40[];


#ifdef __cplusplus
}
#endif
