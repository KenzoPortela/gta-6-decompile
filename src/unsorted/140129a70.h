#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140129ad0_32 s_14003aff0_32
#define s_140129ad0_33 s_140001440_32

#define FD_SLOTS_class_14650f590 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14650f590_vtbl { FD_SLOTS_class_14650f590 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650f590_vtbl) == 48, "");
#define FD_FIELDS_class_14650f590 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[60]; \
            uint64_t f0x50_64; \
            uint16_t f0x58_16; \
            uint8_t _pad_0x5a[2]; \
            uint8_t f0x5c_8; \
            uint8_t _pad_0x5d[3]; \
            uint64_t f0x60_64; \
            uint8_t f0x68_8; \
            uint8_t _pad_0x69[7]; \
            uint32_t f0x70_32; \
            uint8_t _pad_0x74[4]; \
            uint32_t f0x78_32; \
            uint32_t f0x7c_32; \
            uint64_t f0x80_64; \
            uint32_t f0x88_32; \
            uint32_t f0x8c_32; \
            uint64_t f0x90_64; \
            uint8_t f0x98_8; \
            uint8_t _pad_0x99[7]; \
            uint32_t f0xa0_32; \
            uint8_t f0xa4_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[76]; \
            uint32_t f0x54_32; \
            uint8_t _pad1_0x58[4]; \
            uint32_t f0x5c_32; \
            uint8_t _pad1_0x60[4]; \
            uint32_t f0x64_32; \
        }; \
    };
struct class_14650f590 { union { struct class_14650f590_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650f590 
#ifdef __cplusplus
int32_t vf1(); struct class_14650f590 * ctor_2(); struct class_14650f590 * vf0(uint32_t a2); uint64_t vf2(); void ctor(); void sub_140b03910(); void sub_140b039a0(); void sub_140b03fe0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650f590) == 165, "");
struct s_140129a70_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140129a70_0) == 160, "");
struct s_140129ad0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[756];
    uint32_t f0x304_32;
    uint64_t f0x308_64;
    uint8_t _pad_0x310[76];
    uint32_t f0x35c_32;
    uint8_t _pad_0x360[312];
    uint64_t f0x498_64;
    uint16_t f0x4a0_16;
    uint8_t _pad_0x4a2[72];
    uint8_t f0x4ea_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140129ad0_0) == 1259, "");

struct s_140129a70_0;
struct s_140129ad0_0;

void sub_140129a70(struct s_140129a70_0 *a1, struct s_140129ad0_0 *a2, uint8_t a3);
void sub_140129ad0(struct s_140129ad0_0 *a1);

#ifdef __cplusplus
}
#endif
