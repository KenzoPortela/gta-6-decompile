#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412bb510_32 s_1406e0ad0_32
#define s_1412bb5a0_0 s_140007210_32
#define s_1412bb5a0_32 s_140001550_32
#define s_1412bb5a0_33 s_140003a10_33
#define s_1412bb5a0_35 s_140003a10_33
#define s_1412bb5a0_36 s_140003a10_33
#define s_1412bb5a0_37 s_140003a10_33
#define s_1412bb5a0_38 s_140003a10_33
#define s_1435a74b0_1 s_14011e390_2

struct s_1412bb5a0_34 {
    uint8_t _pad_0x0[4368];
    uint8_t f0x1110_8;
    uint8_t _pad_0x1111[7];
    uint64_t f0x1118_64;
    uint8_t _pad_0x1120[372];
    uint8_t f0x1294_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412bb5a0_34) == 4757, "");

struct class_14646d210;
struct s_140007210_32;
struct s_14011e390_2;

uint64_t sub_1412bb510(struct class_14646d210 *a1, struct s_1435a74b0_1 *a2);
struct s_1412bb5a0_0 *sub_1412bb5a0(struct s_1412bb5a0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
