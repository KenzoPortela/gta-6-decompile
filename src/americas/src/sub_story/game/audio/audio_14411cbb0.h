#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14411cbb0_33 s_1400016d0_33
#define s_14411cbb0_0 s_1418cec60_0
#define s_14411cbb0_32 s_140001550_32
#define s_14411cbb0_34 s_140003a10_33
#define s_14411cbb0_35 s_1418cec60_35
#define s_14411cbb0_37 s_141748ce0_35
#define s_14411cbb0_39 s_1401b0df0_42
#define s_14411cbb0_40 s_140003a10_33
#define s_14411cbb0_41 s_140003a10_33
#define s_14411cbb0_42 s_14002dec0_2
#define s_14411cbb0_43 s_141748ce0_34
#define s_1418cec60_0 s_140007210_32

struct s_14411cbb0_38 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14411cbb0_38) == 33, "");
#define s_14411cbb0_36 class_1463e5de0

struct s_140007210_32;

void sub_14411cbb0(struct s_14411cbb0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
