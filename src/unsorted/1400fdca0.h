#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400fdca0_1 s_140057c80_38

struct s_1400fdca0_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[248];
    uint32_t f0x12c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fdca0_0) == 304, "");

struct s_1400fdca0_0;
struct s_140057c80_38;

uint64_t sub_1400fdca0(struct s_1400fdca0_0 *a1, struct s_1400fdca0_1 *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
