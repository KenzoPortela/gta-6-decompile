#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b86ab0_2 s_1401c3760_2
#define s_140b86ab0_1 s_140b86910_33
#define s_140b86ab0_33 s_140007210_32

struct s_140b86ab0_0 {
    uint8_t _pad_0x0[10];
    uint8_t f0xa_8;
    uint8_t f0xb_8;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b86ab0_0) == 32, "");
struct s_140b86ab0_32 {
    uint8_t _pad_0x0[2312];
    uint64_t f0x908_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b86ab0_32) == 2320, "");

struct s_140b86ab0_0;
struct s_140b86910_33;
struct s_1401c3760_2;

uint64_t sub_140b86ab0(struct s_140b86ab0_0 *a1, struct s_140b86ab0_1 *a2, struct s_140b86ab0_2 *a3);

#ifdef __cplusplus
}
#endif
