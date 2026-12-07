#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140677f20_0 s_140050480_35
#define s_140677f60_0 s_140001440_32
#define s_140677f60_33 s_140003340_34
#define s_140677f60_34 s_140082570_33

struct s_140677ee0_0 {
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64;
    uint8_t _pad_0x310[3440];
    uint64_t f0x1080_64;
    uint8_t _pad_0x1088[24];
    uint64_t f0x10a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140677ee0_0) == 4264, "");
struct s_140677f60_32 {
    uint8_t _pad_0x0[4280];
    uint64_t f0x10b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140677f60_32) == 4288, "");

struct s_140677ee0_0;
struct s_140050480_35;
struct s_140001440_32;

extern uint8_t g_1478afb78[];
extern uint32_t g_1499aaba0;

void sub_140677ee0(struct s_140677ee0_0 *a1);
void sub_140677f20(struct s_140677f20_0 *a1);
void sub_140677f30(void *a1);
void sub_140677f40(void *a1);
void sub_140677f60(struct s_140677f60_0 *a1);

#ifdef __cplusplus
}
#endif
