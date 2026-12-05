#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14074f400_0 s_14052f320_0
#define s_14074f560_0 s_140007210_32
#define s_14074f670_0 s_14074f560_0
#define s_14074f560_32 s_140001440_32
#define s_14074f670_32 s_140001440_32

struct s_14074f5e0_0 {
    uint8_t _pad_0x0[547];
    uint8_t f0x223_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074f5e0_0) == 548, "");

struct s_14052f320_0;
struct s_140007210_32;
struct s_14074f5e0_0;
struct s_140007210_32;

extern const uint8_t g_146173850[];
extern const uint8_t g_146173858[];
extern const uint8_t g_146173860[];

void sub_14074f3f0(struct s_14074f400_0 *a1);
void sub_14074f400(struct s_14074f400_0 *a1, uint64_t a2, uint64_t a3);
void *sub_14074f4f0(uint32_t a1);
void sub_14074f560(struct s_14074f560_0 *a1, uint128_t a2);
int8_t sub_14074f5e0(struct s_14074f5e0_0 *a1, uint128_t a2);
int32_t sub_14074f610(uint8_t a1, float a2);
void sub_14074f670(struct s_14074f670_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
