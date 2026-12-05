#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14111af00_32 s_1400016d0_33
#define s_14111af00_33 s_140127da0_36
#define s_14111af00_34 s_140127da0_36

struct s_14111af00_0 {
    uint8_t _pad_0x0[4388];
    uint32_t f0x1124_32;
    uint8_t _pad_0x1128[8];
    uint64_t f0x1130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111af00_0) == 4408, "");

struct s_14111af00_0;

int8_t sub_14111aee0(void);
uint64_t sub_14111af00(struct s_14111af00_0 *a1);

#ifdef __cplusplus
}
#endif
