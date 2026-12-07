#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424facf0_32 s_1400016d0_33
#define s_1424facf0_33 s_14002cd70_0
#define s_1424fa420_32 s_140001140_32
#define s_1424facf0_34 s_140077fc0_33
#define s_1424fadb0_0 s_140096f50_37
#define s_1424fadb0_33 s_1424fadb0_32
#define s_1424fadb0_34 s_1424fadb0_32
#define s_1424fadb0_35 s_1424fadb0_32

struct s_1424facf0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424facf0_0) == 24, "");
struct s_1424fadb0_32 {
    uint8_t _pad_0x0[3044];
    uint32_t f0xbe4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424fadb0_32) == 3048, "");

struct s_1424facf0_0;
struct s_140096f50_37;

void sub_1424fa420(void *a1, void *a2, uint128_t a3, uint8_t a4);
void sub_1424facf0(struct s_1424facf0_0 *a1, void *a2);
void sub_1424fadb0(struct s_1424fadb0_0 *a1, int32_t a2, uint64_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
