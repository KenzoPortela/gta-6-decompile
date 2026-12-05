#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141216790_3 s_1400720b0_36
#define s_141216790_37 s_1400720b0_36
#define s_141216790_38 s_1400720b0_36
#define s_141217330_0 s_1400720b0_36
#define s_141216790_32 s_1400720b0_37
#define s_141216790_33 s_1400720b0_38
#define s_141216790_34 s_1400095e0_32
#define s_141216790_35 s_1400095e0_32
#define s_141217740_0 s_141216790_35
#define s_141216790_36 s_140001440_34
#define s_141216790_39 s_14004cb50_0
#define s_141216790_41 s_1400019e0_34
#define s_1412170b0_0 s_140003fc0_0
#define s_141217330_1 s_1400095e0_32
#define s_141217330_32 s_140001440_34
#define s_141217560_0 s_1400056a0_0
#define s_141217a10_0 s_1400056a0_0
#define s_141217a10_1 s_1400155c0_1

struct s_141216790_40 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141216790_40) == 48, "");
struct s_141217740_32 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[392];
    uint32_t f0x1d0_32;
    uint8_t _pad_0x1d4[12];
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141217740_32) == 488, "");

struct class_14652bdf0;
struct class_14652be60;
struct class_14652bed0;
struct s_1400720b0_36;
struct s_140003fc0_0;
struct s_1400720b0_36;
struct s_1400095e0_32;
struct s_1400056a0_0;
struct s_1400095e0_32;
struct s_1400056a0_0;
struct s_1400155c0_1;

extern const uint8_t g_14652d498[];

void *sub_141217070(void *a1, uint32_t a2);
void sub_1412170b0(struct s_1412170b0_0 *a1, void *a2, void *a3, void *a4);
int32_t sub_141217330(struct s_141217330_0 *a1, struct s_141217330_1 *a2, int32_t a3, int32_t a4);
void sub_141217560(struct s_141217560_0 *a1);
int32_t sub_141217740(struct s_141217740_0 *a1, int32_t a2, uint64_t a3, uint64_t a4);
void sub_141217a10(struct s_141217a10_0 *a1, struct s_141217a10_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
