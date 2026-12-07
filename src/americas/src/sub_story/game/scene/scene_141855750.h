#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141855750_32 s_14003d350_38

#define FD_SLOTS_class_1464764f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1464764f0_vtbl { FD_SLOTS_class_1464764f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464764f0_vtbl) == 72, "");
#define FD_FIELDS_class_1464764f0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint32_t f0x18_32; \
            uint16_t f0x1c_16; \
            uint8_t _pad_0x1e[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_1464764f0 { union { struct class_1464764f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464764f0 
#ifdef __cplusplus
struct class_1464764f0 * ctor(); uint64_t vf1(struct s_141855750_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464764f0) == 32, "");
struct s_141855750_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141855750_1) == 24, "");
#define s_141855810_1 class_1464764f0
#define s_141855750_33 class_146628a10

struct class_1464764f0;
struct class_146476670;
struct s_141855750_1;

extern const uint8_t g_146476670[];


#ifdef __cplusplus
}
#endif
