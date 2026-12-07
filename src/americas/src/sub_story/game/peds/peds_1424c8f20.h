#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424c8f20_0 s_140ab4850_1
#define s_1424c8f20_32 s_1400095a0_32
#define s_1424c8f20_35 s_140039400_35

struct s_1424c8f20_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424c8f20_33) == 16, "");
struct s_1424c8f20_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424c8f20_34) == 40, "");

struct s_140ab4850_1;

int32_t sub_1424c8f20(struct s_1424c8f20_0 *a1);

#ifdef __cplusplus
}
#endif
