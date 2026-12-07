#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14003a110_0 s_140005d90_0

struct s_14003a110_32 {
    uint8_t _pad_0x0[60];
    uint8_t f0x3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003a110_32) == 61, "");

struct s_140005d90_0;

int8_t sub_14003a110(struct s_14003a110_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
