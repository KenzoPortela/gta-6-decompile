#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438dad10_32 s_140001550_32
#define s_1438dad10_33 s_140051d40_34
#define s_1438dad10_34 s_140003a10_33
#define s_1438dad10_35 s_140038eb0_34
#define s_1438dad10_38 s_1408779c0_36

struct s_1438dad10_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438dad10_0) == 341, "");
#define s_1438dad10_37 class_146535450
#define s_1438dad10_36 class_14653e240

struct s_1438dad10_0;

uint64_t sub_1438dad10(struct s_1438dad10_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
