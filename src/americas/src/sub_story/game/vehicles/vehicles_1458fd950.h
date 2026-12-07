#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458fd950_34 s_141a9a840_34
#define s_141011a90_0 s_14010ab40_32

struct s_1458fd950_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458fd950_0) == 16, "");
struct s_1458fd950_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458fd950_32) == 12, "");
struct s_1458fd950_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458fd950_33) == 24, "");

struct s_14010ab40_32;
struct s_1458fd950_0;

int8_t sub_1458fd950(struct s_1458fd950_0 *a1);
uint64_t sub_1458fd9e0(struct s_141011a90_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
