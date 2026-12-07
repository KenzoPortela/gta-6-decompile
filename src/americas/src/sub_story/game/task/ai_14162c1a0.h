#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14162c1a0_0 s_140007b80_0
#define s_14162c200_0 s_140051d40_34
#define s_14162c280_32 s_1403497a0_34
#define s_14162c280_33 s_1413f0490_35
#define s_14162c280_34 s_14001df60_1
#define s_14162c280_36 s_1413f0490_35

struct s_14162c280_35 {
    uint8_t _pad_0x0[1020];
    uint64_t f0x3fc_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162c280_35) == 1028, "");
struct s_14162c280_37 {
    uint8_t _pad_0x0[2496];
    uint64_t f0x9c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162c280_37) == 2504, "");

struct s_140007b80_0;
struct s_140051d40_34;

int8_t sub_14162c1a0(struct s_14162c1a0_0 *a1, uint8_t a2, void *a3);
uint64_t sub_14162c200(struct s_14162c200_0 *a1, uint8_t a2, void *a3);
int8_t sub_14162c280(uint32_t a1, uint8_t a2, void *a3);

#ifdef __cplusplus
}
#endif
