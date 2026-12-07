#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14495fe40_32 s_140057810_32
#define s_14495fe80_0 s_140095400_0

struct s_14495fe40_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495fe40_0) == 16, "");

struct s_14495fe40_0;
struct s_140095400_0;

int8_t sub_14495fe40(struct s_14495fe40_0 *a1);
int8_t sub_14495fe80(struct s_14495fe80_0 *a1);

#ifdef __cplusplus
}
#endif
