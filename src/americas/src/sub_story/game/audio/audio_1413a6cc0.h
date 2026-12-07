#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413a6cc0_1 s_1400f2190_0
#define s_1413a6cc0_35 s_1400f2190_32
#define s_1413a6cc0_2 s_140294130_3
#define s_1413a6cc0_32 s_140294130_33
#define s_1413a6cc0_0 s_1411a1c30_2
#define s_1413a6e20_0 s_1411a1c30_2
#define s_1413a6cc0_33 s_140072420_39
#define s_1413a6e20_32 s_1413a6cc0_34
#define s_1413a6cc0_36 s_140003a10_33
#define s_1413a6cc0_37 s_140096f50_41
#define s_1413a6cc0_38 s_140003730_35
#define s_1413a6e20_33 s_140096f50_41

struct s_1413a6cc0_34 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a6cc0_34) == 14, "");

struct s_1411a1c30_2;
struct s_1400f2190_0;
struct s_140294130_3;
struct s_1411a1c30_2;

struct s_1413a6cc0_0 *sub_1413a6cc0(struct s_1413a6cc0_0 *a1, struct s_1413a6cc0_1 *a2, struct s_1413a6cc0_2 *a3);
void sub_1413a6e20(struct s_1413a6e20_0 *a1);
int8_t sub_1413a7190(int32_t a1, int32_t a2);

#ifdef __cplusplus
}
#endif
