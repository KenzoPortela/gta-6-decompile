#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14245be80_0 s_1414e4890_0

struct s_14245be80_1 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint64_t f0x4c_64;
    uint8_t f0x54_8;
    uint8_t f0x55_8;
    uint8_t f0x56_8;
    uint8_t f0x57_8;
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14245be80_1) == 89, "");

struct s_1414e4890_0;
struct s_14245be80_1;

struct s_14245be80_0 *sub_14245be80(struct s_14245be80_0 *a1, struct s_14245be80_1 *a2);

#ifdef __cplusplus
}
#endif
