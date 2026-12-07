#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442be100_32 s_141f75d10_32

struct s_1442be100_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442be100_0) == 48, "");
struct s_1442be100_1 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442be100_1) == 152, "");

struct s_1442be100_0;
struct s_1442be100_1;

int8_t sub_1442be0f0(struct s_1442be100_0 *a1, struct s_1442be100_1 *a2, void *a3, uint64_t a4);
int8_t sub_1442be100(struct s_1442be100_0 *a1, struct s_1442be100_1 *a2, void *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
