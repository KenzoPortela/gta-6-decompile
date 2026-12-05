#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e07b60_0 s_1400016d0_33
#define s_140e07b60_35 s_14002cd70_0
#define s_140e07b60_33 s_140674b50_0
#define s_140e07b60_36 s_140088aa0_34
#define s_140e07b60_37 s_140001440_32
#define s_140e07e90_32 s_1400065c0_32
#define s_140e07f10_33 s_140679b40_33

struct s_140e07f10_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e07f10_32) == 24, "");
#define s_140e07b60_32 class_1463e5de0
#define s_140e07b60_34 class_14653e240

struct s_14004dc20_0;
struct s_1400016d0_33;
#define s_144ef66b0_0 class_1463e5de0
struct class_1463e5de0;

int32_t sub_140e07b60(struct s_140e07b60_0 *a1, struct s_14004dc20_0 *a2);
int8_t sub_140e07e90(struct s_144ef66b0_0 *a1, uint32_t a2);
int8_t sub_140e07ec0(uint32_t a1, uint8_t a2);
int32_t sub_140e07f10(struct s_144ef66b0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
