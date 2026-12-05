#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c485f0_33 s_1400016d0_33
#define s_140c48c00_32 s_1400016d0_33
#define s_140c48c60_1 s_1400016d0_33
#define s_140c48c60_2 s_1400016d0_33
#define s_140c48d20_1 s_1400016d0_33
#define s_140c48dd0_32 s_1400016d0_33
#define s_140c48dd0_38 s_1400016d0_33
#define s_140c4a230_0 s_1401013c0_1
#define s_140c485f0_0 s_14050d790_0
#define s_140c48dd0_34 s_1409b2780_3
#define s_140c48c00_33 s_140bc7cf0_1
#define s_140c48dd0_33 s_140bc7cf0_1
#define s_140c485f0_32 s_140001440_34
#define s_140c485f0_34 s_1402ad760_32
#define s_140c485f0_35 s_1400019e0_34
#define s_140c48dd0_1 s_140c48c00_0
#define s_140c48c00_34 s_140253c20_33
#define s_140c48d20_32 s_140003c30_33
#define s_140c48dd0_35 s_140088aa0_34
#define s_140c48dd0_37 s_140001440_32
#define s_140c48dd0_40 s_140001440_32
#define s_140c48dd0_41 s_140001440_32
#define s_140c48dd0_42 s_1401004e0_37
#define s_140c48dd0_43 s_140001440_32
#define s_140c48dd0_44 s_140001440_32
#define s_140c48dd0_45 s_140001440_34
#define s_140c48dd0_47 s_140001440_34
#define s_140c48dd0_48 s_14001a900_33
#define s_140c48dd0_49 s_14000b8b0_2
#define s_140c48dd0_50 s_140088f00_0
#define s_140c48dd0_51 s_1401b6170_1
#define s_140c48dd0_52 s_140050480_35
#define s_140c48dd0_53 s_140050480_35
#define s_140c4a230_32 s_1401338a0_32
#define s_140c4a230_33 s_140002320_36

struct s_140c485f0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[155];
    uint8_t f0xb8_8;
    uint8_t _pad_0xb9[39];
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint32_t f0xe8_32;
    uint64_t f0xec_64;
    uint8_t f0xf4_8;
    uint8_t _pad_0xf5[59];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[154];
    uint16_t f0x1ce_16;
    uint32_t f0x1d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c485f0_1) == 468, "");
struct s_140c48c00_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t f0x11_8;
            uint8_t _pad_0x12[2];
            uint8_t f0x14_8;
            uint8_t f0x15_8;
            uint8_t f0x16_8;
            uint8_t _pad_0x17[1];
            uint8_t f0x18_8;
            uint8_t f0x19_8;
            uint8_t f0x1a_8;
            uint8_t _pad_0x1b[1];
            uint8_t f0x1c_8;
            uint8_t _pad_0x1d[3];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint8_t _pad_0x30[48];
            uint32_t f0x60_32;
            uint8_t _pad_0x64[4];
            uint64_t f0x68_64;
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            union { uint32_t f0x78_32; float f0x78_f32; };
            uint8_t f0x7c_8;
            uint8_t f0x7d_8;
            uint8_t _pad_0x7e[18];
            uint16_t f0x90_16;
            uint8_t _pad_0x92[34];
            uint32_t f0xb4_32;
            uint8_t f0xb8_8;
            uint8_t _pad_0xb9[2];
            uint8_t f0xbb_8;
            uint32_t f0xbc_32;
            uint8_t _pad_0xc0[4];
            uint32_t f0xc4_32;
            uint64_t f0xc8_64;
            uint32_t f0xd0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c48c00_0) == 212, "");
struct s_140c48c60_0 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[80];
    uint8_t f0xd8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c48c60_0) == 217, "");
struct s_140c48d20_33 {
    uint8_t _pad_0x0[3661];
    uint8_t f0xe4d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c48d20_33) == 3662, "");
struct s_140c48dd0_0 {
    uint8_t _pad_0x0[16992];
    uint64_t f0x4260_64;
    uint8_t _pad_0x4268[32];
    uint64_t f0x4288_64;
    uint8_t _pad_0x4290[196];
    union { uint32_t f0x4354_32; float f0x4354_f32; };
    uint8_t _pad_0x4358[64];
    uint32_t f0x4398_32;
    uint8_t _pad_0x439c[20];
    uint64_t f0x43b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c48dd0_0) == 17336, "");
struct s_140c48dd0_36 {
    uint8_t _pad_0x0[988];
    uint8_t f0x3dc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c48dd0_36) == 989, "");
struct s_140c48dd0_39 {
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t f0x3_8;
    uint8_t _pad_0x4[16988];
    uint64_t f0x4260_64;
    uint8_t _pad_0x4268[28];
    uint32_t f0x4284_32;
    uint64_t f0x4288_64;
    uint8_t _pad_0x4290[188];
    union { uint32_t f0x434c_32; float f0x434c_f32; };
    uint8_t _pad_0x4350[8];
    union { uint32_t f0x4358_32; float f0x4358_f32; };
    union { uint32_t f0x435c_32; float f0x435c_f32; };
    union { uint32_t f0x4360_32; float f0x4360_f32; };
    uint8_t _pad_0x4364[29];
    uint8_t f0x4381_8;
    uint8_t _pad_0x4382[6];
    uint8_t f0x4388_8;
    uint8_t _pad_0x4389[3];
    uint64_t f0x438c_64;
    uint8_t _pad_0x4394[28];
    uint64_t f0x43b0_64;
    uint64_t f0x43b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c48dd0_39) == 17344, "");
struct s_140c48dd0_46 {
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[21];
    uint8_t f0x85_8;
    uint8_t _pad_0x86[22];
    uint8_t f0x9c_8;
    uint8_t f0x9d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c48dd0_46) == 158, "");

struct s_14050d790_0;
struct s_140c485f0_1;
struct s_140c48c00_0;
struct s_140c48c60_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140c48dd0_0;
struct s_140c48c00_0;
struct s_1401013c0_1;

void sub_140c485f0(struct s_140c485f0_0 *a1, struct s_140c485f0_1 *a2);
void sub_140c48b70(struct s_140c48dd0_0 *a1, struct s_140c48c00_0 *a2);
void sub_140c48bc0(void);
void sub_140c48bd0(void);
void sub_140c48c00(struct s_140c48c00_0 *a1);
int32_t sub_140c48c60(struct s_140c48c60_0 *a1, struct s_140c48c60_1 *a2, struct s_140c48c60_2 *a3);
uint64_t sub_140c48d00(void *a1, uint8_t a2);
int32_t sub_140c48d20(uint32_t a1, struct s_140c48d20_1 *a2, uint8_t a3, uint8_t a4);
int32_t sub_140c48dd0(struct s_140c48dd0_0 *a1, struct s_140c48dd0_1 *a2, void *a3);
void sub_140c4a230(struct s_140c4a230_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
