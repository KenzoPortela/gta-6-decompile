#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140aa6cd0_0 s_140103c40_33
#define s_140aa6cd0_2 s_140005a50_0
#define s_140aa6cd0_3 s_140103c40_33
#define s_140aa7210_3 s_140103c40_33
#define s_140aa7210_32 s_140005a50_0
#define s_140aa7600_1 s_140072ed0_2
#define s_140aa7770_0 s_140103c40_33

struct s_140aa7770_2 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa7770_2) == 44, "");

struct s_140103c40_33;
struct s_140005a50_0;
struct s_140103c40_33;
struct s_140103c40_33;
struct s_140072ed0_2;
struct s_140103c40_33;
struct s_140aa7770_2;

void sub_140aa6cd0(struct s_140aa6cd0_0 *a1, void *a2, struct s_140aa6cd0_2 *a3, struct s_140aa6cd0_3 *a4);
uint128_t sub_140aa6f30(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6);
uint128_t sub_140aa7080(uint8_t a1, void *a2, void *a3);
uint128_t sub_140aa70a0(uint8_t a1, void *a2, void *a3);
int8_t sub_140aa70c0(void *a1, struct s_140aa7210_3 *a2);
void sub_140aa7210(uint64_t a1, uint64_t a2, uint64_t a3, struct s_140aa7210_3 *a4, uint64_t a5);
void sub_140aa7560(void *a1, void *a2, void *a3, void *a4, uint64_t a5);
uint128_t sub_140aa7600(void *a1, struct s_140aa7600_1 *a2);
uint64_t sub_140aa7770(struct s_140aa7770_0 *a1, void *a2, struct s_140aa7770_2 *a3);
void sub_140aa7da0(void *a1, void *a2, void *a3, void *a4, uint64_t a5);
uint128_t sub_140aa7e70(uint8_t a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
