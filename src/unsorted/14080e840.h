#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14080e840_0 s_14080e5f0_0
#define s_14080e840_32 s_140001550_32
#define s_14080e840_34 s_140006c10_32
#define s_14080e840_35 s_140003a10_33

struct s_14080e840_33 {
    uint8_t _pad_0x0[4696];
    uint64_t f0x1258_64;
    uint8_t _pad_0x1260[488];
    uint64_t f0x1448_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080e840_33) == 5200, "");

struct s_14080e5f0_0;
struct s_14080ea30_0;

struct s_14080ea30_0 *sub_14080e840(struct s_14080e840_0 *a1, void *a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
