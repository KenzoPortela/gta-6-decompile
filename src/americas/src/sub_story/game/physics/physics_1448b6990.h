#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1448b6990_32 s_140055ab0_0

struct s_1448b6990_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448b6990_0) == 72, "");

struct s_1448b6990_0;

int32_t sub_1448b6990(struct s_1448b6990_0 *a1, uint16_t a2, void *a3);

#ifdef __cplusplus
}
#endif
