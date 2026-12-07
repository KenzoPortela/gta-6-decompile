#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14528dc30_3 s_140c3ccd0_3
#define s_14528dc30_32 s_140001550_32
#define s_14528dc30_33 s_140003a10_33
#define s_14528dc30_35 s_140003a10_33
#define s_14528dc30_36 s_140003a10_33
#define s_14045f6e0_2 s_140140740_2

struct s_14528e120_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[224];
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14528e120_0) == 260, "");
#define s_14528dc30_34 class_1465f76a0

struct class_1465f87a0;
struct class_1465f9120;
struct s_140140740_2;
struct s_140140740_2;
struct s_140c3ccd0_3;
struct s_14528e120_0;

uint64_t sub_14528e070(uint64_t a1, struct class_1465f9120 *a2, struct s_14045f6e0_2 *a3, void *a4, uint64_t a5);
void *sub_14528e0b0(uint32_t a1, struct class_1465f9120 *a2, struct s_14045f6e0_2 *a3, void *a4, uint64_t a5);
int8_t sub_14528e120(struct s_14528e120_0 *a1);

#ifdef __cplusplus
}
#endif
