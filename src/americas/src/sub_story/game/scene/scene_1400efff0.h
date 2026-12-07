#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400efff0_1 s_14006be10_32

#define FD_SLOTS_class_1462fe9d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2_deleting_dtor;
struct class_1462fe9d0_vtbl { FD_SLOTS_class_1462fe9d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fe9d0_vtbl) == 24, "");
#define FD_SLOTS_class_14651ff70 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2_deleting_dtor; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19;
struct class_14651ff70_vtbl { FD_SLOTS_class_14651ff70 } __attribute__((packed));
_Static_assert(sizeof(struct class_14651ff70_vtbl) == 160, "");
#define FD_FIELDS_class_1462fe9d0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[7]; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint64_t f0x10_64; \
            uint64_t f0x18_64;  \
        }; \
    };
struct class_1462fe9d0 { union { struct class_1462fe9d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fe9d0 
#ifdef __cplusplus
struct class_1462fe9d0 * ctor(); struct class_1462fe9d0 * ctor_2(); struct class_1462fe9d0 * ctor_2(uint64_t x1);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fe9d0) == 40, "");
#define FD_FIELDS_class_14651ff70 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[87]; \
    uint64_t f0x68_64; \
    uint64_t f0x70_64; \
    uint64_t f0x78_64; \
    uint32_t f0x80_32; \
    uint8_t _pad_0x84[4];
struct class_14651ff70 { union { struct class_14651ff70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14651ff70 
#ifdef __cplusplus
struct class_14651ff70 * ctor(struct s_14006be10_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14651ff70) == 136, "");

struct class_14651ff70;
struct s_14006be10_32;

extern const uint8_t g_14651ff70[];


#ifdef __cplusplus
}
#endif
