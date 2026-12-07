#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418fb380_35 s_1400016d0_33
#define s_1418fb380_33 s_140214df0_32
#define s_1418fb380_32 s_140001550_32
#define s_1418fb380_36 s_1413991f0_32
#define s_1418fb380_37 s_1400019e0_34
#define s_1418fb380_38 s_1400019e0_34
#define s_1418fb380_39 s_140003a10_33
#define s_1418fb380_41 s_140065f80_16
#define s_1418fb380_42 s_140003a10_33
#define s_1418fb380_43 s_140003a10_33

struct s_1418fb380_40 {
    uint8_t _pad_0x0[5120];
    uint64_t f0x1400_64;
    uint8_t _pad_0x1408[25];
    uint8_t f0x1421_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418fb380_40) == 5154, "");
#define s_1418fb380_34 class_1462e6510
#define s_1418fb380_0 class_1465c7620

struct class_1465c7620;

uint64_t sub_1418fb380(struct class_1465c7620 *a1);

#ifdef __cplusplus
}
#endif
