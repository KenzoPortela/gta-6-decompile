#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d64a50_0 s_1402bc1e0_32
#define s_140d64b20_35 s_140a86920_32
#define s_140d64b20_33 s_140d082d0_0
#define s_140d64a50_33 s_14002eb40_36
#define s_140d64b20_36 s_1400b2080_37
#define s_140d64b20_37 s_1400b2080_37

struct s_140d64a10_1 {
    uint8_t _pad_0x0[136];
    uint8_t f0x88_8;
    uint8_t _pad_0x89[71];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d64a10_1) == 216, "");
#define s_140d64990_1 class_14663e220
#define s_140d64a10_0 class_14663e220
#define s_140d64a50_32 class_14663e220
#define s_140d64af0_0 class_14663e220
#define s_140d64b20_0 class_14663e220
#define s_140d64a50_2 class_14663e700
#define s_140d64b20_34 class_14663ea80
#define s_140d64990_0 class_146732990
#define s_140d64b20_32 class_146734e00

#define s_140d64990_0 class_146732990
struct class_146732990;
#define s_140d64990_1 class_14663e220
struct class_14663e220;
#define s_140d64a10_0 class_14663e220
struct class_14663e220;
struct s_140d64a10_1;
struct s_1402bc1e0_32;
#define s_140d64a50_2 class_14663e700
struct class_14663e700;
#define s_140d64af0_0 class_14663e220
struct class_14663e220;
#define s_140d64b20_0 class_14663e220
struct class_14663e220;

int8_t sub_140d64990(struct s_140d64990_0 *a1, struct s_140d64990_1 *a2);
int32_t sub_140d64a10(struct s_140d64a10_0 *a1, struct s_140d64a10_1 *a2);
void *sub_140d64a50(struct s_140d64a50_0 *a1, uint32_t a2, struct s_140d64a50_2 *a3);
void *sub_140d64af0(struct s_140d64af0_0 *a1);
int32_t sub_140d64b20(struct s_140d64b20_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
