#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14018aa50_35 s_1400dbe70_16

struct s_14018aa50_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14018aa50_32) == 160, "");
struct s_14018aa50_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[280];
    uint8_t f0x120_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14018aa50_33) == 289, "");
struct s_14018aa50_34 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14018aa50_34) == 80, "");
#define s_14018aa50_0 class_1462e68f0

#define s_14018aa50_0 class_1462e68f0
struct class_1462e68f0;

uint64_t sub_14018aa50(struct s_14018aa50_0 *a1);

#ifdef __cplusplus
}
#endif
