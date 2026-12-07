#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140573ea0_35 s_140007c20_0
#define s_140573ea0_32 s_140001550_32
#define s_140573ea0_33 s_140003a10_33
#define s_140573ea0_34 s_1403757a0_34
#define s_140573ea0_38 s_140003a10_33
#define s_140573ea0_39 s_140003a10_33
#define s_140573ea0_40 s_140038110_0
#define s_140573ea0_41 s_140003a10_33
#define s_1402c4ea0_0 s_14002cd70_0

struct s_140573ea0_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140573ea0_36) == 64, "");
struct s_140573ea0_37 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[24];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140573ea0_37) == 176, "");

struct s_14002cd70_0;

int32_t sub_140573ea0(struct s_1402c4ea0_0 *a1);

#ifdef __cplusplus
}
#endif
