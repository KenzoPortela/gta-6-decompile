#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140116df0_35 s_140004430_0
#define s_140116df0_32 s_140001550_32
#define s_140116df0_33 s_140003a10_33
#define s_140116df0_34 s_140116a30_35
#define s_140116df0_36 s_140003a10_33
#define s_140116df0_37 s_140003a10_33
#define s_140116df0_38 s_140003a10_33
#define s_140116df0_39 s_140003a10_33
#define s_140116df0_40 s_140003a10_33

struct s_140116df0_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140116df0_1) == 21, "");

struct s_140116df0_1;

void sub_140116df0(void *a1, struct s_140116df0_1 *a2);

#ifdef __cplusplus
}
#endif
