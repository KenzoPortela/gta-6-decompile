#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145c06840_3 s_140bc5c60_1
#define s_140bc5c60_1 s_14007c4d0_32

struct s_141ba5280_0 {
    uint8_t _pad_0x0[3824];
    uint8_t f0xef0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ba5280_0) == 3825, "");

struct s_141ba5280_0;
struct s_14007c4d0_32;

int32_t sub_141ba5280(struct s_141ba5280_0 *a1, struct s_145c06840_3 *a2);

#ifdef __cplusplus
}
#endif
