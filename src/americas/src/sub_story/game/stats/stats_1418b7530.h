#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418b7530_0 s_1400b3550_41
#define s_1418b7530_32 s_140001440_32
#define s_1418b7530_34 s_140002320_36

struct s_1418b7530_33 {
    uint8_t _pad_0x0[4544];
    uint32_t f0x11c0_32;
    uint32_t f0x11c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b7530_33) == 4552, "");

struct s_14004dc20_0;
struct s_1400b3550_41;

int32_t sub_1418b7530(struct s_1418b7530_0 *a1, struct s_14004dc20_0 *a2);

#ifdef __cplusplus
}
#endif
