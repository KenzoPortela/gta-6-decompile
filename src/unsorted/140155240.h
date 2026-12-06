#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140155240_0 s_140151590_0

#define FD_SLOTS_class_1465a8df0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1465a8df0_vtbl { FD_SLOTS_class_1465a8df0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a8df0_vtbl) == 48, "");
#define FD_FIELDS_class_1465a8df0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint64_t f0x10_64; \
            uint8_t _pad_0x18[24]; \
            uint8_t f0x30_8; \
            uint8_t _pad_0x31[3]; \
            uint8_t f0x34_8; \
            uint8_t _pad_0x35[3]; \
            uint64_t f0x38_64; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint8_t _pad_0x48[8]; \
            uint64_t f0x50_64;  \
            uint8_t f0x58_8; \
            uint8_t _pad_0x59[7]; \
            uint32_t f0x60_32; \
            uint32_t f0x64_32; \
            uint64_t f0x68_64;  \
            union { uint64_t f0x70_64; struct class_1465293f0 *f0x70_p; }; \
            union { uint64_t f0x78_64; struct class_1465293f0 *f0x78_p; }; \
            uint8_t _pad_0x80[128]; \
            uint64_t f0x100_64; \
            uint64_t f0x108_64; \
            uint8_t f0x110_8; \
            uint8_t _pad_0x111[7]; \
            uint32_t f0x118_32; \
            uint32_t f0x11c_32; \
            uint8_t _pad_0x120[53]; \
            uint8_t f0x155_8; \
            uint8_t _pad_0x156[2]; \
            uint32_t f0x158_32; \
            uint8_t f0x15c_8; \
            uint8_t f0x15d_8; \
            uint8_t _pad_0x15e[42]; \
            uint32_t f0x188_32; \
            uint8_t _pad_0x18c[4]; \
            uint64_t f0x190_64; \
            uint32_t f0x198_32; \
            uint8_t _pad_0x19c[4]; \
            uint64_t f0x1a0_64; \
            uint8_t _pad_0x1a8[224]; \
            uint64_t f0x288_64; \
            uint8_t _pad_0x290[296]; \
            uint32_t f0x3b8_32; \
            uint8_t _pad_0x3bc[4]; \
            uint64_t f0x3c0_64; \
            uint32_t f0x3c8_32; \
            uint8_t _pad_0x3cc[4]; \
            uint64_t f0x3d0_64; \
            uint8_t _pad_0x3d8[224]; \
            uint64_t f0x4b8_64; \
            uint8_t _pad_0x4c0[8]; \
            uint8_t f0x4c8_8; \
            uint8_t _pad_0x4c9[7]; \
            uint8_t f0x4d0_8; \
            uint8_t _pad_0x4d1[7]; \
            uint64_t f0x4d8_64; \
            uint8_t _pad_0x4e0[32]; \
            uint64_t f0x500_64;  \
            uint8_t _pad_0x508[96]; \
            uint64_t f0x568_64; \
            uint64_t f0x570_64; \
            uint8_t f0x578_8; \
            uint8_t _pad_0x579[7]; \
            uint32_t f0x580_32; \
            uint8_t f0x584_8; \
            uint8_t _pad_0x585[3]; \
            uint32_t f0x588_32; \
            uint8_t f0x58c_8; \
            uint8_t _pad_0x58d[3]; \
            uint8_t f0x590_8; \
            uint8_t _pad_0x591[7]; \
            uint64_t f0x598_64; \
            uint8_t _pad_0x5a0[32]; \
            uint64_t f0x5c0_64;  \
            uint8_t _pad_0x5c8[8]; \
            uint8_t f0x5d0_8; \
            uint8_t _pad_0x5d1[1]; \
            uint16_t f0x5d2_16; \
            uint8_t _pad_0x5d4[84]; \
            uint64_t f0x628_64; \
            uint64_t f0x630_64; \
            uint8_t f0x638_8; \
            uint8_t _pad_0x639[252]; \
            uint8_t f0x735_8; \
            uint8_t _pad_0x736[1634]; \
            uint16_t f0xd98_16; \
            uint8_t _pad_0xd9a[6]; \
            uint64_t f0xda0_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad1_0x10[4]; \
            uint32_t f0x14_32; \
            uint8_t _pad1_0x18[40]; \
            uint64_t f0x40_64; \
            uint8_t _pad1_0x48[24]; \
            uint64_t f0x60_64; \
            uint8_t _pad1_0x68[316]; \
            uint32_t f0x1a4_32; \
            uint8_t _pad1_0x1a8[228]; \
            uint32_t f0x28c_32; \
            uint8_t _pad1_0x290[324]; \
            uint32_t f0x3d4_32; \
            uint8_t _pad1_0x3d8[228]; \
            uint32_t f0x4bc_32; \
            uint8_t _pad1_0x4c0[192]; \
            uint64_t f0x580_64; \
        }; \
    };
struct class_1465a8df0 { union { struct class_1465a8df0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a8df0 
#ifdef __cplusplus
struct class_1465a8df0 * ctor_2(); struct class_1465a8df0 * vf0(uint32_t a2); uint64_t sub_14098cc90(); void ctor(); void ctor_3(); void ctor_4(); void sub_140a2cf20(struct s_140637e10_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a8df0) == 3496, "");
#define s_140155240_32 class_146628a10

struct class_1465a8df0;
struct s_140151590_0;

extern const uint8_t g_1465a8df0[];
extern uint64_t g_1499aafb8;
extern uint8_t g_14abbf424[];

uint64_t sub_140155240(struct s_140155240_0 *a1, uint32_t a2, struct class_1465a8df0 *a3);

#ifdef __cplusplus
}
#endif
