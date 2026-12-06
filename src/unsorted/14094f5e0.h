#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409501b0_32 s_1400bf7d0_0
#define s_1409501b0_33 s_1400bf7d0_0
#define s_14094f5e0_0 s_14025f410_0
#define s_14094fd80_0 s_14025f410_0
#define s_14094fe30_0 s_14025f410_0
#define s_14094ff80_1 s_14025f410_0
#define s_140950560_0 s_14025f410_0
#define s_14094fe60_0 s_1404530e0_0
#define s_1409501b0_0 s_14049fe10_0
#define s_14094f5e0_32 s_1400b87a0_0
#define s_14094f5e0_33 s_140003730_35
#define s_14094f5e0_34 s_140168500_37
#define s_14094f5e0_35 s_140001550_33
#define s_14094f5e0_36 s_140036ff0_33
#define s_14094fd30_32 s_140040120_33
#define s_14094fda0_16 s_1400668b0_32
#define s_14094fdc0_16 s_140052c00_37
#define s_14094fdc0_32 s_140052c00_37
#define s_14094fde0_32 s_140057c80_38
#define s_14094fe00_16 s_14026c2d0_33
#define s_14094fe00_32 s_14026c2d0_33
#define s_14094fe60_33 s_1400065c0_32
#define s_14094fe60_34 s_14003d350_38
#define s_14094fe60_35 s_1400019e0_34
#define s_14094fe60_36 s_1400065c0_32
#define s_140950110_32 s_1400ffe30_32
#define s_140950480_32 s_140001550_32
#define s_140950480_33 s_140003a10_33
#define s_140950560_32 s_14034c5a0_0
#define s_140950560_33 s_140218480_32
#define s_1404530e0_0 s_14006eb50_1

struct s_14094f5e0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64;
            uint16_t f0x28_16;
            uint8_t _pad_0x2a[146];
            uint8_t f0xbc_8;
            uint8_t _pad_0xbd[15];
            uint32_t f0xcc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[188];
            uint32_t f0xbc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094f5e0_1) == 208, "");
struct s_14094fe60_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094fe60_32) == 64, "");
struct s_140950480_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t f0x16_8;
    uint8_t f0x17_8;
    uint8_t _pad_0x18[2];
    uint8_t f0x1a_8;
    uint8_t f0x1b_8;
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
    uint8_t f0x1e_8;
    uint8_t f0x1f_8;
    uint8_t f0x20_8;
    uint8_t f0x21_8;
    uint8_t f0x22_8;
    uint8_t f0x23_8;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[7];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[2404];
    uint32_t f0x9a4_32;
    uint64_t f0x9a8_64;
    uint8_t _pad_0x9b0[2400];
    uint32_t f0x1310_32;
    uint8_t _pad_0x1314[24];
    uint32_t f0x132c_32;
    uint8_t _pad_0x1330[16];
    uint32_t f0x1340_32;
    uint8_t _pad_0x1344[4];
    uint32_t f0x1348_32;
    uint8_t _pad_0x134c[12];
    uint16_t f0x1358_16;
    uint8_t _pad_0x135a[30];
    uint64_t f0x1378_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140950480_1) == 4992, "");
struct s_1409506b0_32 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[16];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409506b0_32) == 64, "");

struct class_1463ccba0;
struct s_14025f410_0;
struct s_14094f5e0_1;
struct s_14025f410_0;
struct s_1400668b0_32;
struct s_14025f410_0;
struct s_14006eb50_1;
struct s_14025f410_0;
struct s_14049fe10_0;
struct s_140950480_1;
struct s_14025f410_0;
struct s_140950df0_0;

extern v128_t g_147f0bfb0;
extern uint64_t g_147f0bfd4;
extern uint8_t g_147f0d2c4[];
extern uint32_t g_147f0d2c8;
extern uint32_t g_147f0d2cc;
extern uint8_t g_147f0d2d0[];
extern uint32_t g_147f0d2d4;
extern uint32_t g_147f0d2d8;
extern uint32_t g_148d7a9f4;
extern v128_t g_149e25670;
extern uint32_t g_149e25680;
extern uint32_t g_14a1eb9fc;
extern uint64_t g_14a1eba00;
extern uint32_t g_14a951d70;
extern uint64_t g_14a951d78;
extern uint32_t g_14a9522f8;
extern uint64_t g_14a952300;
extern uint64_t g_14a952308;
extern uint32_t g_14a952330;
extern uint32_t g_14a952334;
extern uint64_t g_14a952338;
extern uint8_t g_14a952342[];

void sub_14094f5e0(struct s_14094f5e0_0 *a1, struct s_14094f5e0_1 *a2);
uint64_t sub_14094fd20(uint32_t a1);
void *sub_14094fd30(uint32_t a1);
uint64_t sub_14094fd80(struct s_14094fd80_0 *a1, void *a2);
void sub_14094fd90(struct s_14094ff80_1 *a1, struct s_140950df0_0 *a2);
struct s_14094fda0_16 *sub_14094fda0(uint32_t a1);
void sub_14094fdc0(uint32_t a1);
void sub_14094fde0(uint32_t a1);
void sub_14094fe00(uint16_t a1);
uint64_t sub_14094fe30(struct s_14094fe30_0 *a1);
uint64_t sub_14094fe60(struct s_14094fe60_0 *a1);
void sub_14094ff80(struct s_140950df0_0 *a1, struct s_14094ff80_1 *a2);
uint64_t sub_14094ffb0(uint32_t a1);
uint64_t sub_14094ffe0(uint32_t a1);
uint64_t sub_14094fff0(uint32_t a1);
int32_t sub_140950110(uint32_t a1, uint32_t a2, void *a3, void *a4);
int32_t sub_1409501b0(struct s_1409501b0_0 *a1, uint32_t a2, uint16_t a3, void *a4, uint64_t a5);
void sub_140950480(void *a1, struct s_140950480_1 *a2);
void sub_140950560(struct s_140950560_0 *a1, void *a2);
uint64_t sub_140950650(uint32_t a1, void *a2);
int8_t sub_1409506b0(uint32_t a1, void *a2);
uint64_t sub_140950720(uint128_t a1, uint128_t a2);
uint64_t sub_140950760(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
