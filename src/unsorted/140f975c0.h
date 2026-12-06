#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f983c0_0 s_14003c8e0_0
#define s_140f98730_0 s_14003c8e0_0
#define s_140f980c0_0 s_14074bad0_0
#define s_140f981e0_2 s_140ac8600_1
#define s_140f975c0_33 s_14001b020_1
#define s_140f97730_0 s_14004cb50_0
#define s_140f97780_33 s_14004cba0_33
#define s_140f97780_34 s_14001b020_1
#define s_140f977d0_32 s_140001550_32
#define s_140f977d0_33 s_140003fc0_33
#define s_140f977d0_34 s_140003a10_33
#define s_140f977d0_35 s_14000b5b0_33
#define s_140f97f50_32 s_14006aff0_33
#define s_140f97f50_33 s_14006aff0_33
#define s_140f97fe0_33 s_1402d7080_32
#define s_140f98180_1 s_14003d350_38
#define s_140f98180_32 s_1400019e0_34
#define s_140f981e0_16 s_1400682f0_33
#define s_140f981e0_32 s_1400682f0_33
#define s_140f98240_32 s_14006aff0_33
#define s_140f98240_33 s_14006aff0_33
#define s_140f98300_32 s_14006aff0_33
#define s_140f98300_33 s_14006aff0_33
#define s_140f98730_32 s_1403f9cf0_33
#define s_140f98730_33 s_14000b5b0_33
#define s_140f98730_34 s_14000b5b0_33
#define s_140f98840_32 s_140001550_32
#define s_140f98840_33 s_140003a10_33
#define s_140f98840_34 s_140003fc0_33
#define s_140f98840_35 s_140003a10_33
#define s_140f98840_36 s_140003a10_33
#define s_140f98840_37 s_140003a10_33
#define s_140f98840_38 s_140003a10_33
#define s_140f98840_39 s_140003a10_33
#define s_140f98840_40 s_140003a10_33
#define s_14059eb10_1 s_1400016d0_33
#define s_140ac8600_1 s_140642130_1

#define FD_SLOTS_class_146333980 \
    fn_t vf0_deleting_dtor;
struct class_146333980_vtbl { FD_SLOTS_class_146333980 } __attribute__((packed));
_Static_assert(sizeof(struct class_146333980_vtbl) == 8, "");
#define FD_FIELDS_class_146333980 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[32]; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64;  \
            uint8_t _pad_0x38[16]; \
            uint32_t f0x48_32; \
            uint8_t _pad_0x4c[4]; \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[4]; \
            uint64_t f0x58_64; \
            uint64_t f0x60_64;  \
            uint8_t _pad_0x68[16]; \
            uint8_t f0x78_8; \
            uint8_t f0x79_8; \
            uint8_t f0x7a_8; \
            uint8_t _pad_0x7b[5]; \
            uint32_t f0x80_32; \
            uint64_t f0x84_64; \
            uint64_t f0x8c_64; \
            uint8_t _pad_0x94[20]; \
            uint32_t f0xa8_32; \
            uint8_t _pad_0xac[4]; \
            uint64_t f0xb0_64; \
            uint32_t f0xb8_32; \
            uint8_t _pad_0xbc[12]; \
            uint64_t f0xc8_64;  \
            uint8_t _pad_0xd0[40]; \
            uint64_t f0xf8_64; \
            uint8_t _pad_0x100[16]; \
            uint32_t f0x110_32; \
            uint8_t _pad_0x114[16]; \
            uint64_t f0x124_64; \
            uint8_t _pad_0x12c[16]; \
            uint32_t f0x13c_32; \
            uint32_t f0x140_32; \
            uint8_t _pad_0x144[20]; \
            uint16_t f0x158_16; \
            uint8_t _pad_0x15a[6]; \
            uint32_t f0x160_32; \
            uint32_t f0x164_32; \
            uint8_t _pad_0x168[64]; \
            uint64_t f0x1a8_64;  \
            uint8_t _pad_0x1b0[40]; \
            uint64_t f0x1d8_64; \
            uint8_t _pad_0x1e0[408]; \
            uint64_t f0x378_64; \
            uint8_t _pad_0x380[48]; \
            uint64_t f0x3b0_64;  \
            uint8_t _pad_0x3b8[40]; \
            uint64_t f0x3e0_64; \
            uint8_t _pad_0x3e8[149]; \
            uint64_t f0x47d_64; \
            uint8_t _pad_0x485[27]; \
            uint64_t f0x4a0_64; \
            uint8_t _pad_0x4a8[8]; \
            uint64_t f0x4b0_64;  \
            uint64_t f0x4b8_64;  \
            uint8_t _pad_0x4c0[16]; \
            uint32_t f0x4d0_32; \
            uint8_t _pad_0x4d4[20]; \
            uint16_t f0x4e8_16; \
            uint8_t _pad_0x4ea[6]; \
            union { uint32_t f0x4f0_32; float f0x4f0_f32; }; \
            uint32_t f0x4f4_32; \
            uint32_t f0x4f8_32; \
            uint8_t _pad_0x4fc[4]; \
            uint64_t f0x500_64;  \
            uint8_t f0x508_8; \
            uint8_t _pad_0x509[3]; \
            uint32_t f0x50c_32; \
            uint32_t f0x510_32; \
            uint8_t _pad_0x514[12]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[112]; \
            uint16_t f0x78_16; \
            uint8_t _pad1_0x7a[6]; \
            uint64_t f0x80_64; \
            uint32_t f0x88_32; \
            uint8_t _pad1_0x8c[28]; \
            uint64_t f0xa8_64; \
            uint8_t _pad1_0xb0[4]; \
            uint32_t f0xb4_32; \
            uint8_t _pad1_0xb8[168]; \
            uint64_t f0x160_64; \
            uint8_t _pad1_0x168[532]; \
            uint32_t f0x37c_32; \
            uint8_t _pad1_0x380[368]; \
            uint64_t f0x4f0_64; \
            uint8_t _pad1_0x4f8[20]; \
            uint64_t f0x50c_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[112]; \
            uint32_t f0x78_32; \
        }; \
    };
struct class_146333980 { union { struct class_146333980_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146333980 
#ifdef __cplusplus
int32_t sub_142b49710(struct s_1400720b0_38 *a2); struct class_146333980 * ctor(); struct class_146333980 * deleting_dtor(uint32_t a2); void * sub_141a02b00(uint32_t a2); void dtor(); void sub_142b6c370(struct s_1402f1740_32 *a2, struct s_140001550_33 *a3); void sub_142b6c4a0(struct s_1402f1740_32 *a2, void *a3); void sub_143065240(); void sub_145a0dca0(struct s_1402f1740_32 *a2, uint64_t a3, void *a4); void sub_145a0ddc0(uint32_t a2); void sub_145cee5a0(struct s_1402f1740_32 *a2, struct class_1462e6510 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146333980) == 1312, "");
struct s_140f97780_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f97780_0) == 16, "");
struct s_140f97780_32 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f97780_32) == 272, "");
struct s_140f97f50_0 {
    uint8_t _pad_0x0[2888];
    uint64_t f0xb48_64;
    uint64_t f0xb50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f97f50_0) == 2904, "");
struct s_140f97fe0_0 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[36];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[8];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[40];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[144];
    uint64_t f0x158_64;
    uint8_t _pad_0x160[1056];
    uint64_t f0x580_64;
    uint32_t f0x588_32;
    uint8_t _pad_0x58c[4];
    uint32_t f0x590_32;
    uint8_t _pad_0x594[4];
    uint64_t f0x598_64;
    uint32_t f0x5a0_32;
    uint8_t _pad_0x5a4[4];
    uint32_t f0x5a8_32;
    uint8_t _pad_0x5ac[28];
    uint64_t f0x5c8_64;
    uint8_t _pad_0x5d0[40];
    uint32_t f0x5f8_32;
    uint32_t f0x5fc_32;
    uint64_t f0x600_64;
    uint8_t _pad_0x608[584];
    uint64_t f0x850_64;
    uint8_t _pad_0x858[168];
    uint64_t f0x900_64;
    uint8_t _pad_0x908[40];
    uint64_t f0x930_64;
    uint8_t _pad_0x938[96];
    uint64_t f0x998_64;
    uint8_t _pad_0x9a0[368];
    uint64_t f0xb10_64;
    uint64_t f0xb18_64;
    uint8_t _pad_0xb20[16];
    uint64_t f0xb30_64;
    uint8_t f0xb38_8;
    uint8_t _pad_0xb39[119];
    uint64_t f0xbb0_64;
    uint8_t _pad_0xbb8[168];
    uint64_t f0xc60_64;
    uint8_t _pad_0xc68[52];
    uint64_t f0xc9c_64;
    uint8_t _pad_0xca4[76];
    uint64_t f0xcf0_64;
    uint32_t f0xcf8_32;
    uint8_t _pad_0xcfc[4];
    uint32_t f0xd00_32;
    uint8_t _pad_0xd04[4];
    uint64_t f0xd08_64;
    uint8_t _pad_0xd10[32];
    uint64_t f0xd30_64;
    uint8_t _pad_0xd38[20];
    uint64_t f0xd4c_64;
    uint8_t _pad_0xd54[356];
    uint64_t f0xeb8_64;
    uint8_t _pad_0xec0[12];
    uint64_t f0xecc_64;
    uint8_t _pad_0xed4[20];
    uint64_t f0xee8_64;
    uint8_t _pad_0xef0[56];
    uint64_t f0xf28_64;
    uint8_t _pad_0xf30[20];
    uint64_t f0xf44_64;
    uint8_t _pad_0xf4c[20];
    uint64_t f0xf60_64;
    uint8_t _pad_0xf68[20];
    uint64_t f0xf7c_64;
    uint8_t _pad_0xf84[20];
    uint64_t f0xf98_64;
    uint8_t _pad_0xfa0[20];
    uint64_t f0xfb4_64;
    uint8_t _pad_0xfbc[28];
    uint64_t f0xfd8_64;
    uint8_t _pad_0xfe0[20];
    uint64_t f0xff4_64;
    uint8_t _pad_0xffc[20];
    uint64_t f0x1010_64;
    uint8_t _pad_0x1018[184];
    uint64_t f0x10d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f97fe0_0) == 4312, "");
struct s_140f980c0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[220];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f980c0_32) == 232, "");
struct s_140f98180_0 {
    uint8_t _pad_0x0[4048];
    uint32_t f0xfd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f98180_0) == 4052, "");
struct s_140f98240_0 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
    uint64_t f0x178_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f98240_0) == 384, "");
struct s_140f98300_0 {
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64;
    uint64_t f0x188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f98300_0) == 400, "");
struct s_140f984c0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[16];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[20];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[20];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[20];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[20];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[20];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[20];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[20];
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[20];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[20];
    uint32_t f0x148_32;
    uint8_t _pad_0x14c[20];
    uint32_t f0x160_32;
    uint8_t _pad_0x164[48];
    uint32_t f0x194_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f984c0_0) == 408, "");
#define s_140f97fe0_32 class_146333980
#define s_140f97730_2 class_1465a3d30
#define s_140f98440_0 class_1465a3d30
#define s_140f98620_0 class_1465a3d30
#define s_140f975c0_32 class_146628a10
#define s_140f98240_34 class_146628a10
#define s_140f98240_35 class_146628a10
#define s_140f98300_34 class_146628a10
#define s_140f98300_35 class_146628a10

struct class_1465a3d30;
struct s_14059eb10_0;
struct s_1400016d0_33;
struct s_14004cb50_0;
#define s_140f97730_2 class_1465a3d30
struct class_1465a3d30;
struct s_140f97780_0;
struct s_140f97f50_0;
struct s_140f97fe0_0;
struct s_14074bad0_0;
struct s_140f98180_0;
struct s_14003d350_38;
struct s_140642130_1;
struct s_140f98240_0;
struct s_140f98300_0;
struct s_14003c8e0_0;
#define s_140f98440_0 class_1465a3d30
struct class_1465a3d30;
struct s_140f984c0_0;
#define s_140f98620_0 class_1465a3d30
struct class_1465a3d30;
struct s_14003c8e0_0;
#define s_1440b7ec0_0 class_1465a3d30
struct class_1465a3d30;

extern const v256_t g_14615b2c0;
extern const uint8_t g_1465a3d00[];
extern const uint8_t g_1465a3d30[];
extern const uint8_t g_1465a4610[];
extern const uint8_t g_1465a4720[];
extern const uint8_t g_1465a4740[];
extern uint64_t g_1499a9f28;
extern uint64_t g_1499a9f88;
extern uint64_t g_1499a9f90;
extern uint32_t g_1499f7290;

uint64_t sub_140f975c0(void *a1, uint64_t a2, uint32_t a3, struct class_1465a3d30 *a4);
uint64_t sub_140f97730(struct s_140f97730_0 *a1, uint64_t a2, struct s_140f97730_2 *a3);
void sub_140f97780(struct s_140f97780_0 *a1, uint64_t a2);
void sub_140f97f00(struct s_1440b7ec0_0 *a1, void *a2);
void sub_140f97f50(struct s_140f97f50_0 *a1, uint64_t a2);
uint64_t sub_140f97fe0(struct s_140f97fe0_0 *a1, uint64_t a2, uint64_t a3, uint8_t a4);
void sub_140f98070(uint64_t a1);
int32_t sub_140f980c0(struct s_140f980c0_0 *a1, uint32_t a2);
void sub_140f98130(void *a1);
void sub_140f98180(struct s_140f98180_0 *a1, struct s_140f98180_1 *a2);
void sub_140f981e0(struct s_14059eb10_0 *a1, struct s_14059eb10_1 *a2, struct s_140f981e0_2 *a3);
void sub_140f98240(struct s_140f98240_0 *a1, uint64_t a2);
void sub_140f98300(struct s_140f98300_0 *a1, uint64_t a2);
uint64_t sub_140f983c0(struct s_140f983c0_0 *a1);
void sub_140f98440(struct s_140f98440_0 *a1);
void sub_140f984c0(struct s_140f984c0_0 *a1);
void sub_140f98620(struct s_140f98620_0 *a1, uint8_t a2);
void sub_140f98730(struct s_140f98730_0 *a1);

#ifdef __cplusplus
}
#endif
