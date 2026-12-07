#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f35a50_0 s_1400016d0_33
#define s_140f35b90_32 s_1400016d0_33
#define s_140f35ff0_1 s_1400016d0_33
#define s_140f355f0_0 s_140942670_40
#define s_140f355f0_1 s_140944800_65
#define s_140f345e0_0 s_140a5bdf0_0
#define s_140f35670_0 s_140a5bdf0_0
#define s_140f35b90_0 s_140a5bdf0_0
#define s_140f345e0_33 s_140057c80_38
#define s_140f345e0_34 s_14003d350_38
#define s_140f345e0_35 s_1400019e0_34
#define s_140f345e0_36 s_14003aff0_32
#define s_140f345e0_37 s_140001440_34
#define s_140f345e0_40 s_140003730_35
#define s_140f345e0_41 s_140221a80_32
#define s_140f345e0_42 s_14058f8b0_34
#define s_140f345e0_43 s_14058f8b0_34
#define s_140f345e0_44 s_140221a80_32
#define s_140f355d0_32 s_14002eb40_36
#define s_140f35620_32 s_140068c00_35
#define s_140f35620_33 s_140040480_32
#define s_140f35620_35 s_140068c00_35
#define s_140f356d0_32 s_1400095a0_32
#define s_140f35720_0 s_1409c8450_1
#define s_140f35720_1 s_14003d350_38
#define s_140f35720_32 s_1400019e0_34
#define s_140f35820_0 s_1409c8450_1
#define s_140f35820_32 s_140002320_36
#define s_140f35a50_32 s_14001b020_1
#define s_140f35b90_34 s_1405c9a70_45
#define s_140f35de0_0 s_140014c20_0
#define s_140f35ff0_36 s_140001550_33
#define s_1453752a0_0 s_1406b7ae0_0

struct s_140f345e0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f345e0_32) == 24, "");
struct s_140f345e0_38 {
    uint8_t _pad_0x0[46692];
    uint8_t f0xb664_8;
    uint8_t _pad_0xb665[7119];
    uint32_t f0xd234_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f345e0_38) == 53816, "");
struct s_140f345e0_39 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[200];
            uint32_t f0xc8_32;
            uint8_t _pad_0xcc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[200];
            uint64_t f0xc8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f345e0_39) == 208, "");
struct s_140f35620_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f35620_0) == 24, "");
struct s_140f35620_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f35620_1) == 24, "");
struct s_140f35620_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f35620_34) == 24, "");
struct s_140f356a0_0 {
    uint8_t _pad_0x0[1656];
    uint64_t f0x678_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f356a0_0) == 1664, "");
struct s_140f358a0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[16];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[48];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[8];
    uint32_t f0xb8_32;
    uint8_t f0xbc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f358a0_0) == 189, "");
struct s_140f35b90_33 {
    uint8_t _pad_0x0[45072];
    uint64_t f0xb010_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f35b90_33) == 45080, "");
struct s_140f35ff0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[352];
            uint16_t f0x160_16;
            uint8_t _pad_0x162[6];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[352];
            uint64_t f0x160_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f35ff0_0) == 360, "");
struct s_140f35ff0_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[80];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f35ff0_32) == 104, "");
struct s_140f35ff0_33 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[112];
    uint32_t f0x140_32;
    uint8_t _pad_0x144[4];
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f35ff0_33) == 332, "");
struct s_140f35ff0_34 {
    uint8_t _pad_0x0[92];
    uint64_t f0x5c_64;
    uint64_t f0x64_64;
    uint8_t _pad_0x6c[436];
    uint64_t f0x220_64;
    uint8_t _pad_0x228[112];
    uint64_t f0x298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f35ff0_34) == 672, "");
struct s_140f35ff0_35 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[84];
    uint64_t f0x5c_64;
    uint64_t f0x64_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f35ff0_35) == 108, "");
#define s_140f35f20_0 class_1463e5de0

struct s_140a5bdf0_0;
struct s_140942670_40;
struct s_140944800_65;
struct s_140f35620_0;
struct s_140f35620_1;
struct s_140a5bdf0_0;
struct s_140f356a0_0;
struct s_1409c8450_1;
struct s_14003d350_38;
struct s_1409c8450_1;
struct s_140f358a0_0;
struct s_1400016d0_33;
struct s_140a5bdf0_0;
struct s_140014c20_0;
#define s_140f35f20_0 class_1463e5de0
struct class_1463e5de0;
struct s_140f35ff0_0;
struct s_1400016d0_33;
struct s_1406b7ae0_0;

extern const v256_t g_14615b880;
extern uint8_t g_147591490[];
extern uint64_t g_147591498;
extern v128_t g_1475914a0;
extern uint8_t g_1475914b0[];
extern uint8_t g_1475914bc;
extern uint64_t g_149d17640;
extern uint8_t g_149d1764c[];
extern uint8_t g_149d18e50[];
extern uint32_t g_149d18e54;
extern uint8_t g_149d18e60[];
extern uint8_t g_149d18e80[];
extern uint8_t g_149d18ea0[];
extern uint8_t g_149d18ec0[];
extern uint8_t g_149d18ec8[];
extern uint8_t g_149d18ecc[];
extern uint8_t g_149d18eec[];
extern uint8_t g_149d18efd[];
extern uint8_t g_149d27130[];
extern uint8_t g_149d2713c;
extern uint8_t g_149d27190[];
extern uint8_t g_149d2719c;
extern uint8_t g_149d271a0[];
extern uint8_t g_149d271ac;
extern uint8_t g_149d271c0[];
extern uint8_t g_149d271cc;
extern uint8_t g_149d271d0[];
extern uint8_t g_149d271dc;
extern uint8_t g_149d271e0[];
extern uint8_t g_149d271ec;
extern uint8_t g_149d27388[];
extern uint8_t g_149d273c0[];
extern uint8_t g_149d273f8[];
extern uint16_t g_149e8d7c8;

void sub_140f345e0(struct s_140f345e0_0 *a1, struct s_140f35de0_0 *a2);
int8_t sub_140f35570(uint32_t a1);
int32_t sub_140f35580(int32_t a1);
int8_t sub_140f355a0(uint32_t a1, uint32_t a2, uint32_t a3);
void *sub_140f355d0(uint32_t a1, uint32_t a2);
int32_t sub_140f355f0(struct s_140f355f0_0 *a1, struct s_140f355f0_1 *a2);
int8_t sub_140f35620(struct s_140f35620_0 *a1, struct s_140f35620_1 *a2, uint32_t a3);
int8_t sub_140f35670(struct s_140f35670_0 *a1);
int8_t sub_140f356a0(struct s_140f356a0_0 *a1, uint64_t a2);
void *sub_140f356d0(struct s_1453752a0_0 *a1);
void sub_140f35720(struct s_140f35720_0 *a1, struct s_140f35720_1 *a2);
int32_t sub_140f35780(int32_t a1);
void *sub_140f35820(struct s_140f35820_0 *a1);
struct s_140f358a0_0 *sub_140f358a0(struct s_140f358a0_0 *a1);
int32_t sub_140f35940(void *a1, uint64_t a2, uint8_t a3, void *a4);
int32_t sub_140f35a50(struct s_140f35a50_0 *a1, void *a2);
int8_t sub_140f35b90(struct s_140f35b90_0 *a1, struct s_140f35de0_0 *a2);
uint64_t sub_140f35de0(struct s_140f35de0_0 *a1);
int8_t sub_140f35f20(struct s_140f35f20_0 *a1, uint64_t a2);
void *sub_140f35ff0(struct s_140f35ff0_0 *a1, struct s_140f35ff0_1 *a2, void *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
