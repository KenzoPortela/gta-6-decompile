#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140457c60_0 s_1400016d0_33
#define s_140457bc0_36 s_14002eb40_35
#define s_140457bc0_35 s_140038650_32
#define s_1404579f0_0 s_1404570d0_0
#define s_1404579f0_32 s_14002e3c0_35
#define s_1404579f0_33 s_14006ba10_33
#define s_1404579f0_34 s_1401416f0_33
#define s_140457bc0_32 s_14002e3c0_35
#define s_140457bc0_33 s_14006ba10_33
#define s_140457c60_32 s_140086070_32
#define s_140457c60_33 s_1400019e0_34
#define s_140457d90_33 s_1400ea170_0

struct s_140457d90_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140457d90_32) == 24, "");
#define s_140457bc0_34 class_146208640

struct s_1404570d0_0;
struct s_1400016d0_33;

void sub_1404579f0(struct s_1404579f0_0 *a1, int32_t a2, uint8_t a3, uint128_t a4);
void sub_140457bb0(struct s_140457c60_0 *a1);
void sub_140457bc0(uint64_t a1, int32_t a2, uint8_t a3);
void sub_140457c60(struct s_140457c60_0 *a1, float a2);
void sub_140457d90(uint32_t a1, uint32_t a2, uint128_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
