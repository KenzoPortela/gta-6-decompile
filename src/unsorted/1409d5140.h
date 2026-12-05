#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409d5140_1 s_1400016d0_33
#define s_1409d5950_32 s_14002fc40_0
#define s_1409d5140_33 s_14085b680_0
#define s_1409d5140_0 s_14085bb70_0
#define s_1409d5950_0 s_14085bb70_0
#define s_1409d5140_32 s_14001b020_1
#define s_1409d56c0_2 s_140057970_32
#define s_1409d5770_2 s_14000c980_2

struct s_1409d5650_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d5650_0) == 24, "");

struct s_14085bb70_0;
struct s_1400016d0_33;
struct s_1409d5650_0;
struct s_140057970_32;
struct s_14000c980_2;
struct s_14085bb70_0;

void sub_1409d5140(struct s_1409d5140_0 *a1, struct s_1409d5140_1 *a2, uint8_t a3);
struct s_1409d5650_0 *sub_1409d5650(struct s_1409d5650_0 *a1, void *a2, uint64_t a3, uint32_t a4);
void sub_1409d5660(void *a1, void *a2, struct s_1409d56c0_2 *a3, uint128_t a4);
void sub_1409d56c0(void *a1, void *a2, struct s_1409d56c0_2 *a3, uint128_t a4);
uint128_t sub_1409d5770(void *a1, void *a2, struct s_1409d5770_2 *a3, float a4);
uint128_t sub_1409d5820(void *a1, void *a2);
float sub_1409d5950(struct s_1409d5950_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
