#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418284e0_33 s_1400525e0_35
#define s_1418285b0_33 s_1400525e0_35
#define s_141828680_33 s_1400525e0_35
#define s_141828750_33 s_1400525e0_35
#define s_1418285b0_2 s_1418284e0_2
#define s_141828680_2 s_1418284e0_2
#define s_141828750_2 s_1418284e0_2
#define s_1418284e0_32 s_140014650_34
#define s_1418285b0_32 s_1418284e0_32
#define s_141828680_32 s_1418284e0_32
#define s_141828750_32 s_1418284e0_32
#define s_1418284e0_34 s_140014c20_0
#define s_1418285b0_34 s_140003a10_33
#define s_141828680_34 s_140014c20_0
#define s_141828750_34 s_140014c20_0

struct s_141828460_1 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141828460_1) == 96, "");
struct s_1418284e0_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[40];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418284e0_2) == 80, "");
#define s_141828470_0 class_1466dcaa0

struct class_1466dd400;
struct s_141828460_1;
struct s_1418284e0_2;
struct s_1418284e0_2;
struct s_1418284e0_2;
struct s_1418284e0_2;

void sub_141828470(struct class_1466dd400 *a1, struct s_1418284e0_2 *a2);
void sub_1418284e0(uint32_t a1, uint32_t a2, struct s_1418284e0_2 *a3);
void sub_1418285b0(uint32_t a1, uint32_t a2, struct s_1418285b0_2 *a3);
void sub_141828680(uint32_t a1, uint32_t a2, struct s_141828680_2 *a3);
void sub_141828750(uint32_t a1, uint32_t a2, struct s_141828750_2 *a3);

#ifdef __cplusplus
}
#endif
