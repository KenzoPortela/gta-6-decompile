#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411bba50_0 s_1400016d0_33
#define s_1411bba50_32 s_140001550_32
#define s_1411bba50_33 s_140007b80_0
#define s_1411bba50_34 s_140003a10_33
#define s_1411bba50_36 s_14003aff0_32
#define s_1411bba50_37 s_141092ec0_32
#define s_1411bba50_39 s_140003730_35
#define s_1411bba50_40 s_140002320_36
#define s_1411bba50_41 s_140003a10_33

struct s_1411bba50_35 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bba50_35) == 128, "");
struct s_1411bba50_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bba50_38) == 20, "");

struct s_1400016d0_33;

int32_t sub_1411bba50(struct s_1411bba50_0 *a1);

#ifdef __cplusplus
}
#endif
