#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bdea30_35 s_140004430_0
#define s_141bde720_32 s_140006c10_32
#define s_141bde720_33 s_14089db90_38
#define s_141bde720_34 s_140095400_0
#define s_141bde720_37 s_1418fc500_43
#define s_141bdea30_1 s_14002eb40_36
#define s_141bdea30_32 s_140001550_32
#define s_141bdea30_33 s_140003a10_33
#define s_141bdea30_34 s_1400313f0_36
#define s_141bdea30_36 s_140003a10_33
#define s_141bdea30_37 s_140003a10_33
#define s_1455698e0_2 s_145505f80_0

struct s_141bde720_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bde720_35) == 72, "");
struct s_141bde720_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2];
    uint32_t f0xa_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bde720_36) == 14, "");
struct s_141bde720_38 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bde720_38) == 72, "");

struct s_14002eb40_36;
struct s_145505f80_0;

extern uint8_t g_1469483c3;
extern uint8_t g_147bb48a0[];

void sub_141bde720(uint64_t a1, uint64_t a2, uint32_t a3, void *a4);
void sub_141bdea30(struct s_1455698e0_2 *a1, struct s_141bdea30_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint8_t a9);

#ifdef __cplusplus
}
#endif
