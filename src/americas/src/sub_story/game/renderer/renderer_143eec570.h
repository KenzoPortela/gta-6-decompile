#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143eec620_1 s_1406ead40_1
#define s_143eec620_0 s_1402af490_68

struct s_143eec570_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143eec570_0) == 48, "");

struct s_143eec570_0;
struct s_1402af490_68;
struct s_1406ead40_1;

int8_t sub_143eec570(struct s_143eec570_0 *a1);
void sub_143eec620(struct s_143eec620_0 *a1, struct s_143eec620_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
