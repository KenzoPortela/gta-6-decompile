#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450e4750_32 s_140217e10_0
#define s_1450e4b70_0 s_140217e10_0
#define s_1450e4750_33 s_141488430_32
#define s_1450e49f0_0 s_14150e380_0
#define s_1450e4e00_0 s_14150e380_0
#define s_1450e4750_1 s_140006c10_32
#define s_1450e49a0_32 s_140096f50_37
#define s_1450e4df0_0 s_1400f25f0_32
#define s_1450e4e00_32 s_14002eb40_36
#define s_1450e4e00_33 s_14002eb40_36

struct s_1450e49a0_1 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450e49a0_1) == 64, "");
struct s_1450e49a0_33 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[8];
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450e49a0_33) == 145, "");
#define s_1450e4750_0 class_14668b620

struct class_14668b620;
struct s_140006c10_32;
struct s_1450e49a0_1;
struct s_14150e380_0;
struct s_140217e10_0;
struct s_1400f25f0_32;
struct s_14150e380_0;

int32_t sub_1450e4750(struct class_14668b620 *a1, struct s_1450e4750_1 *a2, uint8_t a3);
int32_t sub_1450e49a0(uint64_t a1, struct s_1450e49a0_1 *a2);
int32_t sub_1450e49f0(struct s_1450e49f0_0 *a1, void *a2, uint64_t a3, uint128_t a4, uint8_t a5, uint32_t a6);
uint64_t sub_1450e4b70(struct s_1450e4b70_0 *a1, uint8_t a2);
struct s_1450e4df0_0 *sub_1450e4df0(struct s_1450e4df0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4);
int8_t sub_1450e4e00(struct s_1450e4e00_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
