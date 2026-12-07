#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a88460_34 s_1400016d0_33
#define s_140a88460_32 s_140001550_32
#define s_140a88460_33 s_140001440_32
#define s_140a88460_36 s_1406625f0_38
#define s_140a88460_37 s_140003a10_33
#define s_140a88460_38 s_140003fc0_33

#define FD_SLOTS_class_1465b7d20 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465b7d20_vtbl { FD_SLOTS_class_1465b7d20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b7d20_vtbl) == 72, "");
#define FD_FIELDS_class_1465b7d20 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x8_64; struct class_146645c00 *f0x8_p; }; \
            uint64_t f0x10_64; \
            uint64_t f0x18_64;  \
            uint8_t _pad_0x20[16]; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[4]; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint64_t f0x48_64;  \
            uint32_t f0x50_32; \
            uint32_t f0x54_32; \
            uint64_t f0x58_64;  \
            uint8_t _pad_0x60[32]; \
            uint64_t f0x80_64;  \
            uint32_t f0x88_32; \
            uint32_t f0x8c_32; \
            uint64_t f0x90_64;  \
            uint32_t f0x98_32; \
            uint32_t f0x9c_32; \
            uint64_t f0xa0_64;  \
            uint32_t f0xa8_32; \
            union { uint32_t f0xac_32; float f0xac_f32; }; \
            uint64_t f0xb0_64;  \
            uint32_t f0xb8_32; \
            uint32_t f0xbc_32; \
            uint16_t f0xc0_16; \
            uint8_t _pad_0xc2[6]; \
            uint64_t f0xc8_64;  \
            uint16_t f0xd0_16; \
            uint8_t _pad_0xd2[6]; \
            uint64_t f0xd8_64;  \
            uint16_t f0xe0_16; \
            uint8_t _pad_0xe2[6]; \
            uint64_t f0xe8_64;  \
            uint16_t f0xf0_16; \
            uint8_t _pad_0xf2[6]; \
            uint64_t f0xf8_64;  \
            uint32_t f0x100_32; \
            uint32_t f0x104_32; \
            uint32_t f0x108_32; \
            uint32_t f0x10c_32; \
            uint32_t f0x110_32; \
            uint32_t f0x114_32; \
            uint32_t f0x118_32; \
            uint32_t f0x11c_32; \
            uint8_t _pad_0x120[4]; \
            uint32_t f0x124_32; \
            uint32_t f0x128_32; \
            uint32_t f0x12c_32; \
            uint8_t f0x130_8; \
            uint8_t f0x131_8; \
            uint8_t f0x132_8; \
            uint8_t f0x133_8; \
            uint8_t _pad_0x134[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[40]; \
            uint64_t f0x30_64; \
            uint8_t _pad1_0x38[80]; \
            uint64_t f0x88_64; \
            uint8_t _pad1_0x90[8]; \
            uint64_t f0x98_64; \
            uint8_t _pad1_0xa0[8]; \
            uint64_t f0xa8_64; \
            uint8_t _pad1_0xb0[8]; \
            uint64_t f0xb8_64; \
            uint8_t _pad1_0xc0[64]; \
            uint64_t f0x100_64; \
            uint8_t _pad1_0x108[32]; \
            uint64_t f0x128_64; \
        }; \
    };
struct class_1465b7d20 { union { struct class_1465b7d20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b7d20 
#ifdef __cplusplus
int8_t sub_144223a70(); struct class_1465b7d20 * ctor(struct class_146645c00 *a2); struct class_1465b7d20 * vf3(uint32_t a2); void sub_140b9b490(struct s_1400016d0_33 *a2); void sub_140e4b640(); void sub_14114ab60(void *a2, struct s_14114ab60_2 *a3, struct s_1402d18b0_33 *a4); void sub_141d8cbc0(struct s_140051d40_34 *a2); void sub_1420b91d0(struct s_1400016d0_33 *a2); void sub_1420b93a0(struct s_1400016d0_33 *a2); void sub_1420b9410(struct s_1400016d0_33 *a2, struct s_14114ab60_2 *a3, struct s_1402d18b0_33 *a4); void sub_1420b9510(struct s_1400016d0_33 *a2, struct s_14114ab60_2 *a3, struct s_1402d18b0_33 *a4); void sub_144223750(void *a2); void sub_144223750(void *a2, uint64_t x1); void sub_1442237e0(); void sub_144223c70(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b7d20) == 312, "");
struct s_140a88460_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a88460_35) == 16, "");
#define s_140a88460_0 class_1465b7d20

#define s_140a88460_0 class_1465b7d20
struct class_1465b7d20;

void sub_140a88460(struct s_140a88460_0 *a1);
void *sub_140a88a80(uint32_t a1);

#ifdef __cplusplus
}
#endif
