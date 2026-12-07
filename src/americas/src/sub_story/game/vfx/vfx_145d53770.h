#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145d53770_32 s_140001550_32
#define s_145d53770_33 s_140003a10_33
#define s_145d53770_34 s_1410351c0_33
#define s_145d53770_36 s_140064f50_34
#define s_145d53770_38 s_14005bce0_43
#define s_1458ffd90_0 s_1452bb1f0_36

struct s_145d53770_35 {
    uint8_t _pad_0x0[324];
    uint32_t f0x144_32;
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d53770_35) == 336, "");
struct s_145d53770_37 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d53770_37) == 20, "");
struct s_145d53770_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d53770_39) == 16, "");

struct s_1452bb1f0_36;

void sub_145d53770(struct s_1458ffd90_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
