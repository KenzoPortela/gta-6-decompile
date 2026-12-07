#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458c77f0_0 s_1400016d0_33
#define s_1458c77f0_32 s_140082520_32
#define s_1458c77f0_34 s_1400eedf0_33
#define s_1458c77f0_35 s_140001440_34
#define s_1458c77f0_36 s_14158ba10_40
#define s_1458c77f0_38 s_14089ba40_40

struct s_1458c77f0_33 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458c77f0_33) == 4592, "");
struct s_1458c77f0_37 {
    uint8_t _pad_0x0[4280];
    uint64_t f0x10b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458c77f0_37) == 4288, "");

struct s_1400016d0_33;

int32_t sub_1458c77f0(struct s_1458c77f0_0 *a1, uint128_t a2, float a3);

#ifdef __cplusplus
}
#endif
