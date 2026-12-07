#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424d44d0_1 s_14012fcd0_2
#define s_1424d44d0_32 s_140001550_32
#define s_1424d44d0_33 s_140003a10_33
#define s_1424d44d0_34 s_14000bb80_33
#define s_1424d44d0_35 s_14004cb50_0

struct s_1424d44d0_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424d44d0_0) == 25, "");

struct s_1424d44d0_0;
struct s_14012fcd0_2;

int32_t sub_1424d44d0(struct s_1424d44d0_0 *a1, struct s_1424d44d0_1 *a2);

#ifdef __cplusplus
}
#endif
