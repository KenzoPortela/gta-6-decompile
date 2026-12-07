#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143743380_33 s_14019cdd0_37
#define s_143743380_34 s_140006000_32
#define s_143743380_37 s_14003d350_38
#define s_1428ebbc0_0 s_14005b8c0_0

struct s_143743380_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[152];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143743380_32) == 184, "");
#define s_143743380_1 class_1462e68f0
#define s_143743380_35 class_1462e68f0
#define s_143743380_36 class_14646d060
#define s_143743680_0 class_1465005b0
#define s_1437436c0_0 class_1465005b0
#define s_143743710_0 class_1465005b0

struct class_1465005b0;
struct s_14005b8c0_0;
#define s_143743380_1 class_1462e68f0
struct class_1462e68f0;
#define s_143743680_0 class_1465005b0
struct class_1465005b0;

void sub_143743680(struct s_143743680_0 *a1, uint128_t a2);
void sub_1437436c0(struct class_1465005b0 *a1, float a2, float a3);
int32_t sub_143743710(struct class_1465005b0 *a1, struct s_1428ebbc0_0 *a2);

#ifdef __cplusplus
}
#endif
