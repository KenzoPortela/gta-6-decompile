#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406d1420_0 s_14003bdc0_0

struct s_1406d1420_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d1420_1) == 18, "");

struct s_14003bdc0_0;
struct s_1406d1420_1;

int32_t sub_1406d1420(struct s_1406d1420_0 *a1, struct s_1406d1420_1 *a2);

#ifdef __cplusplus
}
#endif
