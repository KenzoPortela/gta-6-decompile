#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406747c0_32 s_1403904a0_38

struct s_140674770_0 {
    uint8_t _pad_0x0[300];
    uint8_t f0x12c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140674770_0) == 301, "");
struct s_1406747c0_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406747c0_0) == 88, "");

struct s_140674770_0;
struct s_1406747c0_0;

int8_t sub_140674770(struct s_140674770_0 *a1, void *a2);
int8_t sub_1406747c0(struct s_1406747c0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
