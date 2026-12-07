#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140dd6c60_33 s_1400016d0_33
#define s_140dd6c60_0 s_140030170_0
#define s_140dd6c60_38 s_1407f4850_0
#define s_140dd6c60_35 s_140001440_32
#define s_140dd6c60_36 s_140001830_35
#define s_140dd6c60_37 s_140030e90_1

struct s_140dd6c60_32 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd6c60_32) == 10, "");
struct s_140dd6c60_34 {
    uint8_t _pad_0x0[8144];
    uint64_t f0x1fd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd6c60_34) == 8152, "");

struct s_140030170_0;

float sub_140dd6c60(struct s_140dd6c60_0 *a1, float a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
