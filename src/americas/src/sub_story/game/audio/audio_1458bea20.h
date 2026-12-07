#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458bea20_0 s_142431570_0

struct s_1458bea60_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[128];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458bea60_0) == 276, "");

struct s_142431570_0;
struct s_1458bea60_0;

struct s_1458bea20_0 *sub_1458bea20(struct s_1458bea20_0 *a1);
struct s_1458bea60_0 *sub_1458bea60(struct s_1458bea60_0 *a1);

#ifdef __cplusplus
}
#endif
