#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145daf980_0 {
    uint8_t _pad_0x0[1592];
    uint32_t f0x638_32;
    uint8_t _pad_0x63c[164];
    uint8_t f0x6e0_8;
    uint8_t _pad_0x6e1[143];
    uint32_t f0x770_32;
    uint8_t f0x774_8;
    uint8_t _pad_0x775[27];
    uint32_t f0x790_32;
    uint16_t f0x794_16;
    uint8_t f0x796_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145daf980_0) == 1943, "");

struct s_145daf980_0;

struct s_145daf980_0 *sub_145daf980(struct s_145daf980_0 *a1);

#ifdef __cplusplus
}
#endif
