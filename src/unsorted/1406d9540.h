#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406d9540_0 s_140001440_32

struct s_1406d9570_0 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[217];
    uint8_t f0x101_8;
    uint8_t _pad_0x102[62];
    uint8_t f0x140_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d9570_0) == 321, "");

struct s_140001440_32;
struct s_1406d9570_0;

int32_t sub_1406d9540(struct s_1406d9540_0 *a1);
int32_t sub_1406d9570(struct s_1406d9570_0 *a1);

#ifdef __cplusplus
}
#endif
