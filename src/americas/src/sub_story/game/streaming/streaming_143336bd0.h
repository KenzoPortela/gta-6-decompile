#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433369c0_0 s_1400277e0_0

struct s_143336c20_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[1];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143336c20_0) == 12, "");

struct s_1400277e0_0;
struct s_143336c20_0;

struct s_143336c20_0 *sub_143336bd0(void);
void sub_143336c00(uint64_t a1, struct s_143336c20_0 *a2);
void sub_143336c10(uint64_t a1, struct s_1433369c0_0 *a2);
struct s_143336c20_0 *sub_143336c20(struct s_143336c20_0 *a1);

#ifdef __cplusplus
}
#endif
