#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14495d130_32 s_1403097b0_32

struct s_14495d130_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495d130_0) == 56, "");
struct s_14495d150_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495d150_0) == 16, "");
struct s_14495d150_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495d150_32) == 16, "");

struct s_14495d130_0;
struct s_14495d150_0;

int32_t sub_14495d130(struct s_14495d130_0 *a1);
int32_t sub_14495d150(struct s_14495d150_0 *a1);

#ifdef __cplusplus
}
#endif
