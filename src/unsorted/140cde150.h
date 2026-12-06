#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140cde150_0 s_1400016d0_33
#define s_140cde150_34 s_1400016d0_33
#define s_140cde150_35 s_1400016d0_33
#define s_140cde330_0 s_1400016d0_33
#define s_140cde400_0 s_1400016d0_33
#define s_140cde400_32 s_1402ee3f0_37
#define s_140cde150_33 s_140003c30_33
#define s_140cde150_36 s_140007210_32
#define s_140cde150_37 s_140007210_32
#define s_140cde330_32 s_140bde490_36
#define s_140cde330_33 s_1400019e0_34

struct s_140cde150_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t _pad_0x12[3];
    uint8_t f0x15_8;
    uint8_t _pad_0x16[2178];
    uint64_t f0x898_64;
    uint8_t _pad_0x8a0[72];
    uint64_t f0x8e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cde150_32) == 2288, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint64_t g_14a4a03f8;

int8_t sub_140cde150(struct s_140cde150_0 *a1);
int8_t sub_140cde330(struct s_140cde330_0 *a1, uint64_t a2);
void sub_140cde400(struct s_140cde400_0 *a1);

#ifdef __cplusplus
}
#endif
