#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140395a00_0 s_1403959e0_0

struct s_140395980_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140395980_0) == 64, "");
struct s_1403959e0_0 {
    uint8_t _pad_0x0[643856];
    uint32_t f0x9d310_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403959e0_0) == 643860, "");

struct s_140395980_0;
struct s_1403959e0_0;
struct s_1403959e0_0;

uint64_t sub_140395980(struct s_140395980_0 *a1);
uint64_t sub_140395990(struct s_1403959e0_0 *a1);
void sub_1403959e0(struct s_1403959e0_0 *a1);
uint64_t sub_140395a00(struct s_140395a00_0 *a1);
int32_t sub_140395a30(int32_t a1);

#ifdef __cplusplus
}
#endif
