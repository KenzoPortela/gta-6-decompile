#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14038d3b0_0 {
    uint8_t _pad_0x0[4832];
    uint8_t f0x12e0_8;
    uint8_t _pad_0x12e1[7];
    uint8_t f0x12e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038d3b0_0) == 4841, "");
struct s_14038d3f0_0 {
    uint8_t _pad_0x0[4140];
    uint32_t f0x102c_32;
    uint8_t _pad_0x1030[560];
    uint32_t f0x1260_32;
    uint8_t _pad_0x1264[133];
    uint8_t f0x12e9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038d3f0_0) == 4842, "");

struct s_14038d3b0_0;
struct s_14038d3f0_0;

void sub_14038d3b0(struct s_14038d3b0_0 *a1);
int8_t sub_14038d3f0(struct s_14038d3f0_0 *a1);

#ifdef __cplusplus
}
#endif
