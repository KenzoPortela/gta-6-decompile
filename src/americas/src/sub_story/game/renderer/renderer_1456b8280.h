#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456b8280_0 s_140140bc0_0
#define s_1456b8280_32 s_140026960_0
#define s_1456b8280_33 s_140095710_34

struct s_1456b8280_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456b8280_2) == 20, "");

struct s_140140bc0_0;
struct s_1456b8280_2;

int32_t sub_1456b8280(struct s_1456b8280_0 *a1, void *a2, struct s_1456b8280_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
