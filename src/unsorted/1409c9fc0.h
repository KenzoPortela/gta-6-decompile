#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409ca690_32 s_140001550_32
#define s_1409ca690_33 s_140003a10_33
#define s_1409ca690_34 s_140003fc0_33
#define s_1409ca690_35 s_140003a10_33
#define s_1409ca690_36 s_140003a10_33
#define s_144fb99d0_0 s_14045f6e0_48

struct s_1409ca670_0 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ca670_0) == 272, "");
#define s_1409c9fc0_32 class_1465f76a0

struct class_1465f7d30;
struct s_140140740_2;
struct s_140140740_3;
struct s_1409ca670_0;
struct s_14045f6e0_48;

struct s_144fb99d0_0 *sub_1409ca670(struct s_1409ca670_0 *a1, struct s_144fb99d0_0 *a2);
uint64_t sub_1409ca690(uint32_t a1);

#ifdef __cplusplus
}
#endif
