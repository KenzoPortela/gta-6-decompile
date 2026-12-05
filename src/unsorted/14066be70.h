#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14066be70_32 s_14031b360_32
#define s_14066be70_33 s_14031b360_33
#define s_14066be70_34 s_14002cd70_41
#define s_14066be70_35 s_140003340_34
#define s_14066be70_36 s_1400095a0_32

struct s_14066be70_2 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[8];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[10];
    uint16_t f0x9a_16;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14066be70_2) == 168, "");

struct s_14066be70_2;

int8_t sub_14066be70(void *a1, void *a2, struct s_14066be70_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
