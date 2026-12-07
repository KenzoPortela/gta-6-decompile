#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413a68e0_3 s_14002cd70_36
#define s_1413a6860_32 s_140014c20_0
#define s_1413a6860_33 s_140003fc0_36
#define s_1413a68e0_0 s_140003fc0_0
#define s_1413a68e0_32 s_140014c20_0
#define s_1413a68e0_33 s_140003fc0_36

struct s_1413a6860_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a6860_1) == 16, "");
struct s_1413a68e0_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a68e0_1) == 24, "");

struct s_1413a6860_1;
struct s_140003fc0_0;
struct s_1413a68e0_1;
struct s_14002cd70_36;

void sub_1413a6860(void *a1, struct s_1413a6860_1 *a2);
void sub_1413a68e0(struct s_1413a68e0_0 *a1, struct s_1413a68e0_1 *a2, uint64_t a3, struct s_1413a68e0_3 *a4);

#ifdef __cplusplus
}
#endif
