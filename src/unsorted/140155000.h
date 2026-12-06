#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140155000_0 s_140151590_0
#define s_140155160_32 s_140003fc0_36

#define FD_SLOTS_class_146528d70 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146528d70_vtbl { FD_SLOTS_class_146528d70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146528d70_vtbl) == 40, "");
#define FD_FIELDS_class_146528d70 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[15]; \
            uint64_t f0x20_64;  \
            uint8_t _pad_0x28[3]; \
            uint8_t f0x2b_8; \
            uint8_t f0x2c_8; \
            uint8_t f0x2d_8; \
            uint8_t _pad_0x2e[42]; \
            uint64_t f0x58_64; \
            uint64_t f0x60_64; \
            uint32_t f0x68_32; \
            uint8_t f0x6c_8; \
            uint8_t _pad_0x6d[3]; \
            uint64_t f0x70_64;  \
            uint8_t f0x78_8; \
            uint8_t _pad_0x79[3]; \
            uint32_t f0x7c_32; \
            uint8_t f0x80_8; \
            uint8_t _pad_0x81[1]; \
            uint16_t f0x82_16; \
            uint8_t _pad_0x84[4]; \
            uint64_t f0x88_64;  \
            uint64_t f0x90_64; \
            uint8_t f0x98_8; \
            uint8_t _pad_0x99[3]; \
            uint64_t f0x9c_64; \
            uint8_t f0xa4_8; \
            uint8_t _pad_0xa5[3]; \
            uint32_t f0xa8_32; \
            uint16_t f0xac_16; \
            uint16_t f0xae_16; \
            uint8_t _pad_0xb0[48]; \
            uint32_t f0xe0_32; \
            uint8_t _pad_0xe4[16]; \
            uint64_t f0xf4_64; \
            uint32_t f0xfc_32; \
            uint8_t _pad_0x100[16]; \
            uint64_t f0x110_64;  \
            uint32_t f0x118_32; \
            uint8_t _pad_0x11c[84]; \
            uint64_t f0x170_64; \
            uint8_t f0x178_8; \
            uint8_t f0x179_8; \
            uint8_t _pad_0x17a[2]; \
            uint64_t f0x17c_64; \
            uint32_t f0x184_32; \
            uint8_t _pad_0x188[16]; \
            uint64_t f0x198_64;  \
            uint32_t f0x1a0_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad1_0x10[368]; \
            uint32_t f0x180_32; \
        }; \
    };
struct class_146528d70 { union { struct class_146528d70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146528d70 
#ifdef __cplusplus
struct class_146528d70 * ctor(); struct class_146528d70 * vf0(uint32_t a2); void vf1(); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146528d70) == 420, "");
#define s_140155160_0 class_146528d70
#define s_140155000_32 class_146628a10

struct s_140151590_0;
#define s_140155160_0 class_146528d70
struct class_146528d70;

extern uint64_t g_14aad4560;

uint64_t sub_140155000(struct s_140155000_0 *a1, uint32_t a2, struct s_140155160_0 *a3);
void sub_140155160(struct s_140155160_0 *a1);

#ifdef __cplusplus
}
#endif
