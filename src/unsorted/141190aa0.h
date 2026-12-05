#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141190aa0_0 s_140095710_0
#define s_141190aa0_33 s_140095710_0
#define s_141190aa0_32 s_14031b360_32
#define s_141190aa0_34 s_14002cd70_41
#define s_141190aa0_35 s_140003340_34
#define s_141190aa0_36 s_1400095a0_32

struct s_141190aa0_2 {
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
_Static_assert(sizeof(struct s_141190aa0_2) == 168, "");

struct s_140095710_0;
struct s_141190aa0_2;

int8_t sub_141190aa0(struct s_141190aa0_0 *a1, void *a2, struct s_141190aa0_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
