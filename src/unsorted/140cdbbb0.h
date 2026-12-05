#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140cdbbe0_32 s_1400095e0_32
#define s_140cdbbe0_33 s_140061300_0

struct s_140cdbbe0_0 {
    uint8_t _pad_0x0[8140];
    uint32_t f0x1fcc_32;
    uint64_t f0x1fd0_64;
    uint8_t _pad_0x1fd8[66264];
    uint64_t f0x122b0_64;
    uint64_t f0x122b8_64;
    uint64_t f0x122c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdbbe0_0) == 74440, "");

struct s_140cdbbe0_0;

void sub_140cdbbb0(struct s_140cdbbe0_0 *a1);
void sub_140cdbbe0(struct s_140cdbbe0_0 *a1);

#ifdef __cplusplus
}
#endif
