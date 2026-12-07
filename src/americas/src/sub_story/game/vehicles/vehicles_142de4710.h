#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142de4b60_1 s_1400016d0_33
#define s_142de51f0_35 s_140086070_2
#define s_142de4710_0 s_1401b13b0_0
#define s_142de4c90_0 s_1401b13b0_0
#define s_142de51f0_34 s_14113f060_1
#define s_142de4800_0 s_14054e3b0_0
#define s_142de4b30_32 s_140052c00_37
#define s_142de4b60_32 s_1400019e0_34
#define s_142de4c50_32 s_140001440_32
#define s_142de4c90_32 s_1409b0950_33
#define s_142de4c90_34 s_142de4c90_33
#define s_142de4c90_36 s_1400019e0_34
#define s_142de4c90_37 s_142de4c90_33
#define s_142de51f0_32 s_140001440_34
#define s_142de5400_2 s_140001830_35
#define s_1402eb370_0 s_1400016d0_33
#define s_141248390_1 s_1400016d0_33

struct s_142de4710_32 {
    uint8_t _pad_0x0[64];
    uint16_t f0x40_16;
    uint8_t _pad_0x42[14];
    uint16_t f0x50_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142de4710_32) == 82, "");
struct s_142de4b60_0 {
    uint8_t _pad_0x0[520];
    uint32_t f0x208_32;
    uint32_t f0x20c_32;
    uint8_t _pad_0x210[576];
    uint32_t f0x450_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142de4b60_0) == 1108, "");
struct s_142de4c50_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142de4c50_0) == 16, "");
struct s_142de4c90_33 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[94];
    uint8_t f0x72_8;
    uint8_t _pad_0x73[69];
    uint8_t f0xb8_8;
    uint8_t _pad_0xb9[7];
    uint32_t f0xc0_32;
    uint8_t f0xc4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142de4c90_33) == 197, "");
struct s_142de4c90_35 {
    uint8_t _pad_0x0[1112];
    uint32_t f0x458_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142de4c90_35) == 1116, "");
struct s_142de5150_0 {
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
    uint16_t f0xf8_16;
    uint8_t _pad_0xfa[102];
    uint64_t f0x160_64;
    uint8_t _pad_0x168[174];
    uint8_t f0x216_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142de5150_0) == 535, "");
struct s_142de51f0_0 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[27];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142de51f0_0) == 56, "");
#define s_142de51f0_33 class_146399310

struct class_14637c770;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1401b13b0_0;
struct s_14054e3b0_0;
struct s_142de4b60_0;
struct s_1400016d0_33;
struct s_142de4c50_0;
struct s_1401b13b0_0;
struct s_142de5150_0;
struct s_142de51f0_0;
struct s_140001830_35;

int32_t sub_142de4710(struct s_142de4710_0 *a1, uint32_t a2);
uint64_t sub_142de4800(struct s_142de4800_0 *a1, void *a2, void *a3);
int8_t sub_142de4af0(void *a1, uint16_t a2, void *a3);
void sub_142de4b30(float a1, uint32_t a2);
void sub_142de4b60(struct s_142de4b60_0 *a1, struct s_142de4b60_1 *a2, uint8_t a3);
uint64_t sub_142de4c50(struct s_142de4c50_0 *a1);
void sub_142de4c90(struct s_142de4c90_0 *a1, struct s_1402eb370_0 *a2);
int8_t sub_142de5150(struct s_142de5150_0 *a1, void *a2);
void sub_142de51f0(struct s_142de51f0_0 *a1);
int32_t sub_142de53a0(void *a1, uint16_t a2, uint64_t a3);
void *class_14652c220__vf18(uint64_t a1, void *a2);
uint64_t sub_142de53e0(void *a1);
void *class_14637c770__vf23(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
