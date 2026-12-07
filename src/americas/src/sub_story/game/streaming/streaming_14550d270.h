#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14550d270_35 s_14002cd70_36
#define s_14550d270_32 s_141463050_32
#define s_14550d270_33 s_140291880_0
#define s_14550d270_34 s_1404b6af0_0

struct s_14550d270_36 {
    uint8_t _pad_0x0[1076];
    uint32_t f0x434_32;
    uint8_t _pad_0x438[93];
    uint8_t f0x495_8;
    uint8_t _pad_0x496[246];
    uint32_t f0x58c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14550d270_36) == 1424, "");
struct s_14550d510_0 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[224];
    uint8_t f0x120_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14550d510_0) == 289, "");

struct s_14550d510_0;

int32_t sub_14550d270(uint64_t a1);
int8_t sub_14550d510(struct s_14550d510_0 *a1);

#ifdef __cplusplus
}
#endif
