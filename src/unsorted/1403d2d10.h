#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403d2d10_1 s_14031c8d0_1
#define s_1403d3920_2 s_14031c8d0_1
#define s_1403d2ec0_32 s_14031c8d0_32
#define s_1403d2fc0_32 s_14031c8d0_32
#define s_1403d3920_32 s_14031c8d0_32
#define s_1403d3a60_32 s_14031c8d0_32
#define s_1403d2e20_1 s_14034f0b0_1
#define s_1403d2ec0_1 s_14034f0b0_1
#define s_1403d2fc0_1 s_14034f0b0_1
#define s_1403d3a60_0 s_14034f0b0_1
#define s_1403d2ec0_2 s_14034f170_2
#define s_1403d2d10_32 s_140006c10_32
#define s_1403d2d10_33 s_14034efb0_35
#define s_1403d2e20_0 s_140040120_33
#define s_1403d2fc0_2 s_14007c4d0_32
#define s_1403d30d0_3 s_1403d2fc0_2
#define s_1403d3920_33 s_140072420_39
#define s_1403d3a40_0 s_1400f8e20_33
#define s_1403d3a60_1 s_140345810_32
#define s_14034f170_2 s_14007c4d0_32
#define s_145245c60_0 s_14034f0b0_1

struct s_1403d2d80_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d2d80_0) == 56, "");
struct s_1403d2e00_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d2e00_0) == 40, "");

struct s_14031c8d0_1;
struct s_1403d2d80_0;
struct s_1403d2e00_0;
struct s_140040120_33;
struct s_14034f0b0_1;
struct s_14034f0b0_1;
struct s_14007c4d0_32;
struct s_14034f0b0_1;
struct s_14007c4d0_32;
struct s_14007c4d0_32;
struct s_14031c8d0_1;
struct s_1400f8e20_33;
struct s_14034f0b0_1;
struct s_140345810_32;
struct s_14034f0b0_1;

extern uint32_t g_14929bbf8;

void sub_1403d2d10(void *a1, struct s_1403d2d10_1 *a2);
struct s_1403d2d80_0 *sub_1403d2d80(struct s_1403d2d80_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6);
void sub_1403d2db0(void *a1, struct s_1403d2e00_0 *a2);
void sub_1403d2e00(struct s_1403d2e00_0 *a1, void *a2, void *a3);
uint128_t sub_1403d2e10(void *a1);
void sub_1403d2e20(struct s_1403d2e20_0 *a1, struct s_1403d2e20_1 *a2);
void sub_1403d2ec0(void *a1, struct s_1403d2ec0_1 *a2, struct s_1403d2ec0_2 *a3);
void sub_1403d2fc0(void *a1, struct s_1403d2fc0_1 *a2, struct s_1403d2fc0_2 *a3, uint64_t a4);
void sub_1403d30d0(void *a1, void *a2, uint16_t a3, struct s_1403d30d0_3 *a4, uint64_t a5);
int8_t sub_1403d31c0(void *a1, void *a2, void *a3);
int8_t sub_1403d38d0(void *a1, void *a2, void *a3, void *a4);
void sub_1403d3920(void *a1, struct s_145245c60_0 *a2, struct s_1403d3920_2 *a3);
int32_t sub_1403d3a30(void);
int8_t sub_1403d3a40(struct s_1403d3a40_0 *a1);
void sub_1403d3a60(struct s_1403d3a60_0 *a1, struct s_1403d3a60_1 *a2);

#ifdef __cplusplus
}
#endif
