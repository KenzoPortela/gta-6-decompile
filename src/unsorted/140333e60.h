#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140333e60_1 s_14012e780_1
#define s_140333ff0_0 s_140096f50_193
#define s_140333ff0_1 s_14002cd70_41
#define s_140333ff0_32 s_14000b810_32
#define s_1451ee7b0_0 s_1402e0870_1
#define s_1451ee7b0_1 s_14002cd70_41

struct s_140333e60_0 {
    uint8_t _pad_0x0[3900];
    uint8_t f0xf3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140333e60_0) == 3901, "");

struct s_140333e60_0;
struct s_14012e780_1;
struct s_140096f50_193;
struct s_14002cd70_41;
struct s_1402e0870_1;
struct s_14002cd70_41;

void sub_140333e60(struct s_140333e60_0 *a1, struct s_140333e60_1 *a2, uint128_t a3, uint8_t a4);
void sub_140333f90(struct s_1451ee7b0_0 *a1, struct s_1451ee7b0_1 *a2, uint64_t a3, uint128_t a4);
void sub_140333ff0(struct s_140333ff0_0 *a1, struct s_140333ff0_1 *a2, uint8_t a3, float a4);

#ifdef __cplusplus
}
#endif
