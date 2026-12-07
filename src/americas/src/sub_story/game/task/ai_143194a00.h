#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143194a00_0 s_140095400_0
#define s_143194a80_0 s_140095400_0
#define s_143194b00_33 s_140003340_34
#define s_143194b90_33 s_140003340_34
#define s_143194c20_33 s_140003340_34
#define s_143194cb0_33 s_140003340_34
#define s_143194d50_33 s_140003340_34
#define s_143194dd0_32 s_140001440_34
#define s_143194e60_32 s_140001440_34
#define s_143194e60_33 s_140019090_34
#define s_143194e60_34 s_140676450_32
#define s_143194e60_35 s_140676450_32
#define s_143195000_2 s_140433210_33
#define s_143195000_32 s_140001440_34
#define s_1431950b0_32 s_140001440_34
#define s_143195200_0 s_140014c20_0
#define s_143195200_32 s_14001de10_33
#define s_143195280_32 s_140001440_34
#define s_143195310_32 s_140001440_34
#define s_143195310_33 s_140014c60_34
#define s_1431953f0_0 s_140014c20_0
#define s_1431953f0_32 s_14001de10_33

struct s_143194b00_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143194b00_0) == 16, "");
struct s_143194b00_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143194b00_32) == 12, "");
struct s_143194b90_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143194b90_32) == 28, "");
struct s_143194c20_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143194c20_32) == 24, "");
struct s_143194cb0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143194cb0_0) == 16, "");
struct s_143194cb0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143194cb0_32) == 32, "");
struct s_143194d50_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143194d50_32) == 12, "");
struct s_143195160_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143195160_32) == 52, "");

struct s_140095400_0;
struct s_140095400_0;
struct s_143194b00_0;
struct s_143194cb0_0;
struct s_140433210_33;
struct s_140014c20_0;
struct s_140014c20_0;

uint64_t sub_143194a00(struct s_143194a00_0 *a1);
uint64_t sub_143194a80(struct s_143194a80_0 *a1);
int8_t sub_143194b00(struct s_143194b00_0 *a1);
void sub_143194b90(void *a1);
void sub_143194c20(void *a1);
int8_t sub_143194cb0(struct s_143194cb0_0 *a1);
void sub_143194d50(void *a1);
void sub_143194dd0(uint32_t a1, uint32_t a2);
int32_t sub_143194e60(uint32_t a1, uint32_t a2, uint32_t a3, void *a4);
void sub_143195000(uint32_t a1, uint32_t a2, struct s_143195000_2 *a3);
void sub_1431950b0(uint32_t a1, uint32_t a2, uint32_t a3, uint8_t a4);
int8_t sub_143195160(uint64_t a1, uint32_t a2);
uint64_t sub_1431951f0(struct s_143195200_0 *a1);
uint64_t sub_143195200(struct s_143195200_0 *a1);
void *sub_143195280(uint32_t a1);
void *sub_143195310(uint32_t a1);
uint64_t sub_1431953e0(struct s_1431953f0_0 *a1);
uint64_t sub_1431953f0(struct s_1431953f0_0 *a1);

#ifdef __cplusplus
}
#endif
