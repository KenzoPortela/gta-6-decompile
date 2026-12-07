#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458c0090_32 s_140004ce0_1
#define s_1458c0120_0 s_140001140_32

struct s_1458c0090_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458c0090_0) == 16, "");

struct s_1458c0090_0;
struct s_140001140_32;

int8_t sub_1458c0090(struct s_1458c0090_0 *a1);
int32_t sub_1458c0120(struct s_1458c0120_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
