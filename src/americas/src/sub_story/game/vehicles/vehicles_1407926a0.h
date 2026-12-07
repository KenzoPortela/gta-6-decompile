#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140792b40_1 s_1400016d0_33
#define s_140792c10_1 s_1400016d0_33
#define s_140792ee0_1 s_1400016d0_33
#define s_140793030_1 s_1405b7c30_0
#define s_140793030_34 s_1405b8100_34
#define s_1407926a0_32 s_140001440_32
#define s_1407926a0_34 s_140001440_34
#define s_1407926a0_35 s_140001440_34
#define s_140792b40_32 s_140019720_34
#define s_140792c10_33 s_140019720_34
#define s_140792d60_32 s_140002320_36
#define s_140792d60_33 s_1400019e0_34
#define s_140792d60_34 s_140002320_36
#define s_140792ee0_33 s_140019720_34
#define s_140793030_32 s_140001440_34
#define s_140793030_33 s_14016a500_39
#define s_140793400_0 s_1405b91b0_1

struct s_1407926a0_33 {
    uint8_t _pad_0x0[68048];
    uint32_t f0x109d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407926a0_33) == 68052, "");
struct s_140792b20_0 {
    uint8_t _pad_0x0[360];
    uint32_t f0x168_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140792b20_0) == 364, "");
struct s_140792d60_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[21];
    uint64_t f0x2d_64;
    uint8_t _pad_0x35[27];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140792d60_1) == 97, "");
struct s_140793030_0 {
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[132];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
    uint8_t _pad_0x130[64];
    uint8_t f0x170_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140793030_0) == 369, "");
struct s_140793200_32 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[67984];
    uint32_t f0x109d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140793200_32) == 68052, "");
#define s_140792d60_0 class_1464029b0
#define s_140792c10_32 class_146628a10
#define s_140792ee0_32 class_146628a10
#define s_140793200_33 class_146661740
#define s_140793200_34 class_146661740

struct s_140792b20_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
#define s_140792d60_0 class_1464029b0
struct class_1464029b0;
struct s_140792d60_1;
struct s_1400016d0_33;
struct s_140793030_0;
struct s_1405b7c30_0;
struct s_1405b91b0_1;

extern uint8_t g_149af7f70[];
extern uint8_t g_149b97b80[];
extern uint64_t g_149c34f80;
extern uint8_t g_149c35038[];
extern v128_t g_149c35040;
extern uint64_t g_149c35050;
extern uint64_t g_149c35068;
extern uint64_t g_149c35070;
extern uint8_t g_149c35078[];
extern uint32_t g_149c35098;
extern uint8_t g_149c350a0[];
extern uint8_t g_149c350a8[];
extern uint8_t g_149c350b0[];
extern uint8_t g_149c350d0[];
extern uint8_t g_149c350d8[];
extern uint8_t g_149c350e0[];
extern uint8_t g_149c35100[];
extern uint32_t g_149c353e0;
extern uint8_t g_149c353f0[];
extern uint8_t g_149c353f8[];
extern uint32_t g_149c35400;
extern uint32_t g_149c35418;
extern uint32_t g_149c35420;
extern uint32_t g_149c35424;
extern uint8_t g_149c35430[];
extern uint8_t g_149c35440[];
extern uint8_t g_149c35449[];
extern uint8_t g_149c35450[];
extern v128_t g_149c37430;
extern v128_t g_149c3743c;
extern uint8_t g_149c37450[];
extern v128_t g_149c374c0;
extern v128_t g_149c374d0;
extern v256_t g_149c3772c;
extern v256_t g_149c3774c;
extern uint32_t g_149c3776c;
extern uint16_t g_149c37778;
extern uint16_t g_149c37780;
extern uint8_t g_149c37790;
extern uint8_t g_149c37798;
extern uint8_t g_149c3779c;
extern uint8_t g_149c377a0[];
extern uint8_t g_149c377a8[];
extern uint8_t g_149c377ac[];
extern uint8_t g_149c377b4;
extern uint64_t g_149c377b8;
extern uint8_t g_149c377c0;
extern uint64_t g_149c377c4;
extern uint8_t g_149c377cc;
extern uint64_t g_149c377d0;
extern uint32_t g_149c377d8;
extern uint8_t g_149c377e0[];
extern uint8_t g_149c377e8[];
extern uint8_t g_149c377f0[];
extern uint8_t g_149c377f8;

void sub_1407926a0(void);
void sub_140792b20(struct s_140792b20_0 *a1);
void sub_140792b30(void);
void sub_140792b40(void *a1, struct s_140792b40_1 *a2);
void sub_140792c10(void *a1, struct s_140792c10_1 *a2);
struct s_140792d60_0 *sub_140792d60(struct s_140792d60_0 *a1, struct s_140792d60_1 *a2);
void sub_140792ee0(void *a1, struct s_140792ee0_1 *a2);
int8_t sub_140793030(struct s_140793030_0 *a1, struct s_140793030_1 *a2);
void sub_140793200(void);
void sub_140793400(struct s_140793400_0 *a1);

#ifdef __cplusplus
}
#endif
