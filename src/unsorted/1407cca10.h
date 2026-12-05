#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407cca10_0 s_14067e870_0
#define s_1407cca10_32 s_140006c10_32
#define s_1407ccb30_1 s_1402cd640_33

struct s_1407ccb30_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ccb30_0) == 9, "");

struct s_14067e870_0;
struct s_1407ccb30_0;
struct s_1402cd640_33;

void sub_1407cca10(struct s_1407cca10_0 *a1);
void sub_1407ccb30(struct s_1407ccb30_0 *a1, struct s_1407ccb30_1 *a2);

#ifdef __cplusplus
}
#endif
