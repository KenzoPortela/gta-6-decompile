#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e05a60_32 s_14012d550_32
#define s_140e05a60_33 s_14012e0f0_33
#define s_140e04ea0_0 s_1406ca770_0
#define s_140e05580_0 s_1406ca770_0
#define s_140e04ea0_33 s_1406d1780_3
#define s_140e04ea0_32 s_1402c6290_66
#define s_140e05c40_32 s_140e04ea0_34
#define s_140e05580_32 s_140121f20_32
#define s_140e05650_0 s_140001440_32
#define s_140e05650_33 s_14003eee0_32
#define s_140e05910_32 s_140001440_34
#define s_140e05910_33 s_140080cb0_32
#define s_140e05910_34 s_1400019e0_34
#define s_140e05910_35 s_140004ce0_1
#define s_140e05a20_32 s_140e05a20_16
#define s_140e05ef0_16 s_140beb530_34
#define s_140e9aa80_0 s_1400016d0_33

struct s_140e04ea0_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[27];
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e04ea0_1) == 36, "");
struct s_140e04ea0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[96];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e04ea0_34) == 112, "");
struct s_140e054f0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[6];
    uint8_t f0x1e_8;
    uint8_t _pad_0x1f[1];
    uint64_t f0x20_64;
    uint8_t f0x28_8;
    uint8_t f0x29_8;
    uint8_t f0x2a_8;
    uint8_t _pad_0x2b[5];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[64];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
    uint8_t _pad_0x98[4];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[64];
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint64_t f0xe8_64;
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[1];
    uint8_t f0xf5_8;
    uint8_t _pad_0xf6[2];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e054f0_0) == 252, "");
struct s_140e05580_33 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
    uint16_t f0x178_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e05580_33) == 378, "");
struct s_140e05650_32 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e05650_32) == 96, "");
struct s_140e05650_34 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[20];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e05650_34) == 113, "");
struct s_140e05a20_16 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[268];
    uint16_t f0x194_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e05a20_16) == 406, "");
struct s_140e05ef0_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[267];
    uint8_t f0x19b_8;
    uint8_t _pad_0x19c[388];
    uint32_t f0x320_32;
    uint8_t _pad_0x324[4];
    uint64_t f0x328_64;
    uint32_t f0x330_32;
    uint8_t _pad_0x334[4];
    uint64_t f0x338_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e05ef0_32) == 832, "");
struct s_140e05ef0_33 {
    uint8_t _pad_0x0[800];
    uint32_t f0x320_32;
    uint8_t _pad_0x324[4];
    uint64_t f0x328_64;
    uint32_t f0x330_32;
    uint8_t _pad_0x334[4];
    uint64_t f0x338_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e05ef0_33) == 832, "");
#define s_140e05a60_0 class_1461f6560
#define s_140e05530_0 class_1463e5de0
#define s_140e05560_0 class_1463e5de0
#define s_140e05910_0 class_14651a0e0

struct class_14651a0e0;
struct s_1406ca770_0;
struct s_140e04ea0_1;
struct s_140e054f0_0;
#define s_140e05530_0 class_1463e5de0
struct class_1463e5de0;
#define s_140e05560_0 class_1463e5de0
struct class_1463e5de0;
struct s_1406ca770_0;
struct s_140001440_32;
#define s_140e05a60_0 class_1461f6560
struct class_1461f6560;
struct s_1400016d0_33;

extern uint64_t g_1478b11d8;
extern uint8_t g_149e42688[];
extern uint32_t g_149e43104;
extern uint64_t g_149e43108;
extern uint32_t g_149e43114;
extern uint64_t g_149e43118;
extern uint32_t g_149e43138;
extern uint64_t g_149e43140;

int8_t sub_140e04ea0(struct s_140e04ea0_0 *a1, struct s_140e04ea0_1 *a2);
void sub_140e054f0(struct s_140e054f0_0 *a1);
int8_t sub_140e05530(struct s_140e05530_0 *a1);
int8_t sub_140e05560(struct s_140e05560_0 *a1);
void sub_140e05580(struct s_140e05580_0 *a1);
void sub_140e05650(struct s_140e05650_0 *a1, void *a2, void *a3, void *a4);
uint64_t sub_140e05720(void *a1, uint128_t a2);
void sub_140e05910(struct class_14651a0e0 *a1);
void sub_140e05a20(uint64_t a1, void *a2);
int8_t sub_140e05a60(struct s_140e05a60_0 *a1, uint64_t a2, uint32_t a3);
void *sub_140e05b60(uint64_t a1, uint32_t a2);
uint64_t sub_140e05c40(void *a1, uint64_t a2, uint8_t a3, float a4);
void sub_140e05ef0(struct s_140e9aa80_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
