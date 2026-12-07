#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1427a5830_1 s_14011e390_2
#define s_1427a6860_1 s_14011e390_2
#define s_1427a5830_32 s_140001550_32
#define s_1427a5830_34 s_140003a10_33
#define s_1427a5830_36 s_140003a10_33
#define s_1427a5830_37 s_140003a10_33
#define s_1427a5b30_32 s_140001550_32
#define s_1427a5b30_34 s_140001830_35
#define s_1427a5b30_35 s_140003a10_33
#define s_1427a5b30_37 s_140057c80_38
#define s_1427a5b30_38 s_140003a10_33
#define s_1427a5b30_39 s_1400535c0_34
#define s_1427a5b30_40 s_140003a10_33
#define s_1427a5b30_41 s_140003a10_33
#define s_1427a5b30_42 s_1404e2000_1
#define s_1427a5b30_43 s_140003a10_33
#define s_1427a6370_0 s_1400065c0_32
#define s_1427a63a0_32 s_140001550_32
#define s_1427a63a0_35 s_140003a10_33
#define s_1427a63a0_38 s_140003a10_33
#define s_1427a6860_32 s_140001550_32
#define s_1427a6860_34 s_140003a10_33
#define s_1427a6860_36 s_140003a10_33
#define s_1427a6860_41 s_140057c80_38

struct s_1427a5830_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[40];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[4];
    uint8_t f0x54_8;
    uint8_t _pad_0x55[139];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[668];
    uint32_t f0x384_32;
    uint32_t f0x388_32;
    uint8_t _pad_0x38c[8];
    uint32_t f0x394_32;
    uint32_t f0x398_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427a5830_33) == 924, "");
struct s_1427a5830_35 {
    uint8_t _pad_0x0[2752];
    uint32_t f0xac0_32;
    uint8_t _pad_0xac4[2036];
    uint64_t f0x12b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427a5830_35) == 4800, "");
struct s_1427a5b30_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[48];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[4];
    uint8_t f0x54_8;
    uint8_t _pad_0x55[187];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
    uint8_t _pad_0x11a[614];
    uint32_t f0x380_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427a5b30_33) == 900, "");
struct s_1427a5b30_36 {
    uint8_t _pad_0x0[2612];
    uint8_t f0xa34_8;
    uint8_t _pad_0xa35[139];
    uint32_t f0xac0_32;
    uint8_t _pad_0xac4[1572];
    uint64_t f0x10e8_64;
    uint8_t _pad_0x10f0[440];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427a5b30_36) == 4784, "");
struct s_1427a6230_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[17];
    uint8_t f0x19_8;
    uint8_t f0x1a_8;
    uint8_t f0x1b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427a6230_0) == 28, "");
struct s_1427a6370_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427a6370_32) == 16, "");
struct s_1427a63a0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[48];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[60];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[128];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427a63a0_33) == 282, "");
struct s_1427a63a0_36 {
    uint8_t _pad_0x0[2612];
    uint8_t f0xa34_8;
    uint8_t _pad_0xa35[139];
    uint32_t f0xac0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427a63a0_36) == 2756, "");
struct s_1427a63a0_37 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427a63a0_37) == 56, "");
struct s_1427a6860_33 {
    uint8_t _pad_0x0[2556];
    uint32_t f0x9fc_32;
    uint8_t _pad_0xa00[2232];
    uint64_t f0x12b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427a6860_33) == 4800, "");
struct s_1427a6860_35 {
    uint8_t _pad_0x0[84];
    uint8_t f0x54_8;
    uint8_t _pad_0x55[131];
    uint16_t f0xd8_16;
    uint8_t _pad_0xda[678];
    uint32_t f0x380_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427a6860_35) == 900, "");
struct s_1427a6860_37 {
    uint8_t _pad_0x0[1832];
    union { uint32_t f0x728_32; float f0x728_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427a6860_37) == 1836, "");
struct s_1427a6860_38 {
    uint8_t _pad_0x0[1245];
    uint8_t f0x4dd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427a6860_38) == 1246, "");
struct s_1427a6860_39 {
    uint8_t _pad_0x0[1240];
    uint32_t f0x4d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427a6860_39) == 1244, "");
struct s_1427a6860_40 {
    uint8_t _pad_0x0[1246];
    uint8_t f0x4de_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427a6860_40) == 1247, "");
#define s_1427a5830_2 class_14646e7e0
#define s_1427a63a0_1 class_14646e7e0
#define s_1427a63a0_34 class_1466236a0

struct class_14646e7e0;
struct class_14646eb40;
#define s_140055e50_0 class_146202ec0
struct class_146202ec0;
struct s_14011e390_2;
#define s_1427a5830_2 class_14646e7e0
struct class_14646e7e0;
struct s_1427a6230_0;
struct s_1400065c0_32;
struct s_14011e390_2;

extern const uint8_t g_1462eb2c0[];
extern uint64_t g_14875a080;

void sub_1427a5830(uint32_t a1, struct s_1427a5830_1 *a2, struct s_1427a5830_2 *a3, void *a4, uint64_t a5, uint8_t a6, uint8_t a7);
void sub_1427a5b30(uint32_t a1, struct class_14646e7e0 *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint8_t a10, uint8_t a11, uint8_t a12, uint8_t a13, uint8_t a14, uint64_t a15);
uint64_t sub_1427a6230(struct s_1427a6230_0 *a1, uint64_t a2, uint64_t a3);
uint64_t sub_1427a6370(struct s_1427a6370_0 *a1, uint32_t a2, struct s_140055e50_0 *a3);
void sub_1427a63a0(uint32_t a1, struct class_14646eb40 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint8_t a10);
void sub_1427a6860(struct class_14646e7e0 *a1, struct s_1427a6860_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint8_t a9, uint8_t a10);

#ifdef __cplusplus
}
#endif
