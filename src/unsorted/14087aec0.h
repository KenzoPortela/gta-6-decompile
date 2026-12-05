#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14087aec0_0 s_140038300_0
#define s_14087af70_0 s_140038300_0
#define s_14087b0b0_0 s_140038300_0
#define s_14087aec0_32 s_140038300_32
#define s_14087af70_1 s_140038300_32
#define s_14087b0b0_32 s_140038300_32
#define s_14087b0f0_0 s_140064f50_2

struct s_14087aff0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14087aff0_0) == 56, "");

struct s_140038300_0;
struct s_140038300_0;
struct s_140038300_32;
struct s_14087aff0_0;
struct s_140038300_0;
struct s_140064f50_2;

uint128_t sub_14087aec0(struct s_14087aec0_0 *a1, uint32_t a2, struct s_14087af70_1 *a3, void *a4);
uint128_t sub_14087af40(void *a1);
uint128_t sub_14087af50(void *a1);
void sub_14087af70(struct s_14087af70_0 *a1, struct s_14087af70_1 *a2);
void sub_14087aff0(struct s_14087aff0_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint8_t a9);
void sub_14087b0b0(struct s_14087b0b0_0 *a1, uint16_t a2, void *a3);
void sub_14087b0f0(struct s_14087b0f0_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
