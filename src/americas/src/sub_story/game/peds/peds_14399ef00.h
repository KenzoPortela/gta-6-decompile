#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14399ef00_1 s_14000bb80_33
#define s_14399ef00_32 s_140f94dd0_1
#define s_14399ef00_33 s_140005030_32

struct s_14399ef00_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14399ef00_0) == 24, "");

struct s_14399ef00_0;
struct s_14000bb80_33;

int32_t sub_14399ef00(struct s_14399ef00_0 *a1, struct s_14399ef00_1 *a2);

#ifdef __cplusplus
}
#endif
