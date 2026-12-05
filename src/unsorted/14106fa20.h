#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141070080_0 s_1400016d0_33
#define s_14106fb80_0 s_14040da20_0
#define s_14106fe20_0 s_14040da20_0
#define s_14106ffb0_0 s_14040da20_0
#define s_14106ffb0_32 s_14040da20_32
#define s_14106fa20_32 s_140001440_34
#define s_14106fb40_0 s_140384c90_32
#define s_14106fb80_32 s_140001440_34
#define s_14106fc50_32 s_140007f90_1
#define s_14106fc50_34 s_14001a900_38
#define s_14106fd20_32 s_140001440_34
#define s_14106fde0_0 s_140384c90_32
#define s_14106fe20_32 s_140001440_34
#define s_14106fe20_33 s_140001440_34
#define s_141070000_32 s_1400019e0_34
#define s_141070080_32 s_14001b020_1

struct s_14106fc50_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106fc50_0) == 28, "");
struct s_14106fc50_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106fc50_33) == 16, "");
#define s_141070080_33 class_1463e5de0

struct s_140384c90_32;
struct s_14040da20_0;
struct s_14106fc50_0;
struct s_140384c90_32;
struct s_14040da20_0;
struct s_14040da20_0;
struct s_1400016d0_33;

extern uint8_t g_14a020ed0[];

void sub_14106fa20(void);
void sub_14106fb40(struct s_14106fb40_0 *a1);
void sub_14106fb80(struct s_14106fb80_0 *a1);
int32_t sub_14106fc50(struct s_14106fc50_0 *a1, struct s_141070080_0 *a2);
void sub_14106fd20(void);
void sub_14106fde0(struct s_14106fde0_0 *a1);
void sub_14106fe20(struct s_14106fe20_0 *a1, uint64_t a2);
int32_t sub_14106ffb0(struct s_14106ffb0_0 *a1);
uint64_t sub_141070000(void *a1);
int32_t sub_141070080(struct s_141070080_0 *a1);

#ifdef __cplusplus
}
#endif
