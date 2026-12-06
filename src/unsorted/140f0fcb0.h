#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f0fea0_0 s_140392f60_0
#define s_140f0fcb0_33 s_14001b020_1
#define s_140f0fcb0_34 s_140433960_32
#define s_140f0fde0_0 s_14004cb50_0
#define s_140f0fde0_2 s_140007210_32
#define s_140f0fe50_33 s_14004cba0_33
#define s_140f0fe50_34 s_14001b020_1
#define s_140f0fea0_33 s_14034c5a0_0
#define s_140f10080_32 s_140001550_32
#define s_140f10080_33 s_140003a10_33
#define s_140f10080_34 s_140003fc0_33
#define s_140f10080_35 s_140003a10_33

#define FD_FIELDS_class_146303260 \
    uint64_t f0x8_64; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[1]; \
    uint32_t f0x12_32; \
    uint8_t _pad_0x16[2]; \
    uint32_t f0x18_32; \
    uint64_t f0x1c_64; \
    uint8_t _pad_0x24[132]; \
    uint32_t f0xa8_32; \
    uint8_t _pad_0xac[164]; \
    uint64_t f0x150_64; \
    uint64_t f0x158_64;  \
    uint8_t _pad_0x160[104]; \
    uint64_t f0x1c8_64; \
    uint32_t f0x1d0_32; \
    uint8_t _pad_0x1d4[36]; \
    uint64_t f0x1f8_64; \
    uint64_t f0x200_64; \
    uint32_t f0x208_32; \
    uint8_t _pad_0x20c[8]; \
    uint64_t f0x214_64; \
    uint32_t f0x21c_32; \
    uint64_t f0x220_64;  \
    uint32_t f0x228_32; \
    uint8_t _pad_0x22c[4]; \
    uint32_t f0x230_32; \
    uint8_t _pad_0x234[160]; \
    uint32_t f0x2d4_32; \
    uint32_t f0x2d8_32; \
    uint32_t f0x2dc_32; \
    uint32_t f0x2e0_32; \
    uint32_t f0x2e4_32; \
    uint64_t f0x2e8_64;  \
    uint8_t _pad_0x2f0[32]; \
    uint32_t f0x310_32; \
    uint8_t _pad_0x314[20]; \
    uint32_t f0x328_32; \
    uint8_t _pad_0x32c[20]; \
    uint32_t f0x340_32; \
    uint8_t _pad_0x344[4]; \
    uint64_t f0x348_64;  \
    uint8_t _pad_0x350[40]; \
    uint32_t f0x378_32; \
    uint32_t f0x37c_32; \
    uint8_t _pad_0x380[16]; \
    uint32_t f0x390_32; \
    uint8_t _pad_0x394[20]; \
    uint32_t f0x3a8_32; \
    uint8_t _pad_0x3ac[20]; \
    uint16_t f0x3c0_16; \
    uint8_t _pad_0x3c2[22]; \
    uint32_t f0x3d8_32; \
    uint8_t _pad_0x3dc[20]; \
    uint32_t f0x3f0_32; \
    uint8_t _pad_0x3f4[4]; \
    uint64_t f0x3f8_64;  \
    uint8_t _pad_0x400[80]; \
    uint64_t f0x450_64;  \
    uint8_t _pad_0x458[80]; \
    uint32_t f0x4a8_32;
struct class_146303260 { union { struct class_146303260_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146303260 
#ifdef __cplusplus
struct class_146303260 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146303260) == 1196, "");
struct s_140f0fe50_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0fe50_0) == 16, "");
struct s_140f0fe50_32 {
    uint8_t _pad_0x0[1056];
    uint64_t f0x420_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0fe50_32) == 1064, "");
struct s_140f0fea0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0fea0_32) == 18, "");
struct s_140f10430_0 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t _pad_0x25[3];
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t f0x2d_8;
    uint8_t _pad_0x2e[2];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f10430_0) == 52, "");
#define s_140f0fcb0_32 class_146628a10

struct class_146303260;
struct s_14004cb50_0;
struct s_140007210_32;
struct s_140f0fe50_0;
struct s_140392f60_0;
struct s_140f10430_0;

extern const uint8_t g_146303260[];
extern const uint8_t g_146305830[];
extern const uint8_t g_146305860[];

uint64_t sub_140f0fcb0(void *a1, uint64_t a2, uint32_t a3, struct class_146303260 *a4);
uint64_t sub_140f0fde0(struct s_140f0fde0_0 *a1, uint64_t a2, struct s_140f0fde0_2 *a3);
uint64_t class_146303260__vf1_off1(struct s_140f0fea0_0 *a1);
void sub_140f0fe50(struct s_140f0fe50_0 *a1, uint64_t a2);
void sub_140f0fea0(struct s_140f0fea0_0 *a1);
int32_t sub_140f10420(void *a1, uint32_t a2, uint32_t a3);
struct s_140f10430_0 *sub_140f10430(struct s_140f10430_0 *a1);

#ifdef __cplusplus
}
#endif
