#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14223d920_0 s_140095400_0

struct s_14223d920_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14223d920_32) == 64, "");

struct s_1419588d0_0;
struct s_140095400_0;

int32_t sub_14223d900(struct s_1419588d0_0 *a1);
int32_t sub_14223d920(struct s_14223d920_0 *a1);

#ifdef __cplusplus
}
#endif
