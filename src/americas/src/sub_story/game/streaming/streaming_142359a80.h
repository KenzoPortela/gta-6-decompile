#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142359a80_0 s_140003fc0_0
#define s_142359a80_32 s_140001550_32
#define s_142359a80_33 s_140003a10_33
#define s_142359a80_36 s_1400b3550_70
#define s_142359a80_37 s_140003a10_33
#define s_142359a80_38 s_1400fb700_33
#define s_142359a80_39 s_1400fb700_33
#define s_142359a80_40 s_1400fb700_33
#define s_142359a80_41 s_1400fb700_33

struct s_142359a80_34 {
    uint8_t _pad_0x0[5240];
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142359a80_34) == 5248, "");
struct s_142359a80_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142359a80_35) == 16, "");

struct s_140003fc0_0;

void sub_142359a80(struct s_142359a80_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
