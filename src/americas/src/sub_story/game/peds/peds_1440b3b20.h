#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440b3b20_0 s_1400016d0_33
#define s_1440b3b20_35 s_143884d80_34
#define s_1440b3b20_36 s_140127da0_36

struct s_1440b3b20_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440b3b20_32) == 1096, "");
struct s_1440b3b20_33 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440b3b20_33) == 376, "");
struct s_1440b3b20_34 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440b3b20_34) == 1096, "");

struct s_1400016d0_33;

uint64_t sub_1440b3b20(struct s_1440b3b20_0 *a1);

#ifdef __cplusplus
}
#endif
