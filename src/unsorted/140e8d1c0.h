#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e8d610_0 s_1400016d0_33
#define s_140e8d690_0 s_1400016d0_33
#define s_140e8e6d0_0 s_1400ff690_0
#define s_140e8d500_0 s_14012eab0_0
#define s_140e8d480_0 s_1403e5eb0_0
#define s_140e8d550_0 s_1403e5eb0_0
#define s_140e8d1c0_33 s_14001b020_1
#define s_140e8d1c0_34 s_140441360_32
#define s_140e8d2f0_0 s_14004cb50_0
#define s_140e8d340_33 s_14004cba0_33
#define s_140e8d340_34 s_14001b020_1
#define s_140e8deb0_0 s_140e8d460_0
#define s_140e8d4c0_32 s_1400019e0_34
#define s_140e8e3e0_0 s_140e8d5a0_0
#define s_140e8d610_33 s_1402720a0_2
#define s_140e8d690_32 s_140085180_32
#define s_140e8d7f0_1 s_1401af390_1
#define s_140e8d7f0_32 s_140082b10_32
#define s_140e8d7f0_33 s_140183fc0_32
#define s_140e8dae0_32 s_140001550_32
#define s_140e8dae0_33 s_140003a10_33
#define s_140e8dae0_34 s_140003fc0_33
#define s_140e8dae0_35 s_140003a10_33
#define s_140e8dae0_36 s_140003a10_33
#define s_140e8dae0_37 s_140003a10_33
#define s_140e8dae0_38 s_140003a10_33
#define s_140e8de90_0 s_14001b020_1
#define s_140e8dee0_0 s_140057970_32
#define s_140e8df10_0 s_140e8dee0_0
#define s_140e8e230_0 s_1408496e0_0
#define s_140e8e3a0_0 s_140e8e370_0
#define s_140e8e6f0_0 s_14001a900_33

#define FD_SLOTS_class_14641c460 \
    fn_t vf0_deleting_dtor;
struct class_14641c460_vtbl { FD_SLOTS_class_14641c460 } __attribute__((packed));
_Static_assert(sizeof(struct class_14641c460_vtbl) == 8, "");
#define FD_FIELDS_class_14641c460 \
    uint8_t _pad_0x8[32]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[1028]; \
    uint32_t f0x430_32; \
    uint8_t _pad_0x434[20]; \
    uint8_t f0x448_8; \
    uint8_t _pad_0x449[23]; \
    uint8_t f0x460_8;
struct class_14641c460 { union { struct class_14641c460_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14641c460 
#ifdef __cplusplus
struct class_14641c460 * ctor(); struct class_14641c460 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14641c460) == 1121, "");
struct s_140e8d340_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8d340_0) == 16, "");
struct s_140e8d340_32 {
    uint8_t _pad_0x0[1160];
    uint64_t f0x488_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8d340_32) == 1168, "");
struct s_140e8d460_0 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[43];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8d460_0) == 52, "");
struct s_140e8d5a0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[100];
            uint64_t f0x6c_64;
            uint8_t _pad_0x74[12];
            uint64_t f0x80_64;
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[4];
            uint32_t f0x90_32;
            uint8_t _pad_0x94[108];
            uint64_t f0x100_64;
            uint32_t f0x108_32;
            uint8_t f0x10c_8;
            uint8_t _pad_0x10d[19];
            uint32_t f0x120_32;
            uint64_t f0x124_64;
            uint8_t f0x12c_8;
            uint8_t _pad_0x12d[83];
            union { uint32_t f0x180_32; float f0x180_f32; };
            uint64_t f0x184_64;
            uint32_t f0x18c_32;
            union { uint32_t f0x190_32; float f0x190_f32; };
            uint64_t f0x194_64;
            uint32_t f0x19c_32;
            uint8_t _pad_0x1a0[16];
            uint32_t f0x1b0_32;
            uint8_t _pad_0x1b4[4];
            uint8_t f0x1b8_8;
            uint8_t _pad_0x1b9[3];
            uint64_t f0x1bc_64;
            uint8_t _pad_0x1c4[8];
            uint32_t f0x1cc_32;
            uint8_t _pad_0x1d0[4];
            uint8_t f0x1d4_8;
            uint8_t _pad_0x1d5[23];
            uint64_t f0x1ec_64;
            uint8_t _pad_0x1f4[20];
            uint64_t f0x208_64;
            uint8_t _pad_0x210[16];
            union { uint32_t f0x220_32; float f0x220_f32; };
            uint8_t f0x224_8;
            uint8_t f0x225_8;
            uint8_t _pad_0x226[2];
            uint64_t f0x228_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[527];
            uint64_t f0x20f_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8d5a0_0) == 560, "");
struct s_140e8d610_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8d610_32) == 144, "");
struct s_140e8df30_0 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[14];
    uint16_t f0x20_16;
    uint8_t f0x22_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8df30_0) == 35, "");
struct s_140e8df60_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8df60_0) == 32, "");
struct s_140e8e160_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[632];
    uint32_t f0x2d8_32;
    uint8_t _pad_0x2dc[20];
    uint32_t f0x2f0_32;
    uint8_t _pad_0x2f4[20];
    uint8_t f0x308_8;
    uint8_t _pad_0x309[23];
    uint8_t f0x320_8;
    uint8_t _pad_0x321[23];
    uint32_t f0x338_32;
    uint8_t _pad_0x33c[20];
    uint32_t f0x350_32;
    uint8_t _pad_0x354[4];
    uint8_t f0x358_8;
    uint8_t f0x359_8;
    uint8_t f0x35a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8e160_0) == 859, "");
struct s_140e8e370_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8e370_0) == 76, "");
struct s_140e8e730_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[20];
    uint64_t f0x4c_64;
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8e730_0) == 85, "");
#define s_140e8d610_34 class_1463e5de0
#define s_140e8d690_33 class_1463e5de0
#define s_140e8d4c0_0 class_14641c978
#define s_140e8d2f0_2 class_14653dfa0
#define s_140e8d7f0_0 class_14653dfa0
#define s_140e8de60_0 class_14653dfa0
#define s_140e8d1c0_32 class_146628a10

struct class_14641c458;
struct class_14641c460;
struct class_14641c468;
struct class_14641c978;
struct class_14653dfa0;
struct s_14004cb50_0;
#define s_140e8d2f0_2 class_14653dfa0
struct class_14653dfa0;
struct s_140e8d340_0;
struct s_140e8d460_0;
struct s_1403e5eb0_0;
#define s_140e8d4c0_0 class_14641c978
struct class_14641c978;
struct s_14012eab0_0;
struct s_1403e5eb0_0;
struct s_140e8d5a0_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1401af390_1;
struct s_14001b020_1;
struct s_140e8d460_0;
struct s_140057970_32;
struct s_140057970_32;
struct s_140e8df30_0;
struct s_140e8df60_0;
struct s_1408496e0_0;
struct s_140e8e370_0;
struct s_140e8e370_0;
struct s_140e8d5a0_0;
struct s_1400ff690_0;
struct s_14001a900_33;
struct s_140e8e730_0;

extern const uint8_t g_14641c980[];
extern const uint8_t g_14653dfa0[];
extern const uint8_t g_14666d4a8[];
extern uint32_t g_148766e8c;
extern uint32_t g_148766e90;
extern uint32_t g_14a954e18;
extern uint8_t g_14a954e28[];

uint64_t sub_140e8d1c0(void *a1, uint128_t a2, uint32_t a3, struct class_14653dfa0 *a4);
void sub_140e8d2f0(struct s_140e8d2f0_0 *a1, uint64_t a2, struct s_140e8d2f0_2 *a3);
void sub_140e8d340(struct s_140e8d340_0 *a1, uint64_t a2);
void sub_140e8d460(struct s_140e8d460_0 *a1, uint32_t a2);
void *sub_140e8d480(struct s_140e8d480_0 *a1);
void sub_140e8d4c0(struct s_140e8d4c0_0 *a1, void *a2);
int32_t sub_140e8d500(struct s_140e8d500_0 *a1);
void sub_140e8d550(struct s_140e8d550_0 *a1);
void sub_140e8d5a0(struct s_140e8d5a0_0 *a1, struct s_140e8d610_0 *a2);
int8_t sub_140e8d610(struct s_140e8d610_0 *a1);
void *sub_140e8d690(struct s_140e8d690_0 *a1);
struct s_140e8de90_0 *sub_140e8de90(struct s_140e8de90_0 *a1);
struct s_140e8deb0_0 *sub_140e8deb0(struct s_140e8deb0_0 *a1);
struct s_140e8dee0_0 *sub_140e8dee0(struct s_140e8dee0_0 *a1);
double sub_140e8df10(struct s_140e8df10_0 *a1);
struct s_140e8df30_0 *sub_140e8df30(struct s_140e8df30_0 *a1);
int32_t sub_140e8df60(struct s_140e8df60_0 *a1);
void sub_140e8e230(struct s_140e8e230_0 *a1);
struct s_140e8e370_0 *sub_140e8e370(struct s_140e8e370_0 *a1);
int32_t sub_140e8e3a0(struct s_140e8e3a0_0 *a1);
struct s_140e8e3e0_0 *sub_140e8e3e0(struct s_140e8e3e0_0 *a1, uint128_t a2);
void sub_140e8e6d0(struct s_140e8e6d0_0 *a1);
float sub_140e8e6f0(struct s_140e8e6f0_0 *a1);
void sub_140e8e730(struct s_140e8e730_0 *a1);

#ifdef __cplusplus
}
#endif
