#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b97080_1 s_140004430_0
#define s_140b97080_32 s_140032520_39
#define s_140b97080_2 s_14003a110_32

struct s_140b97080_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b97080_0) == 16, "");

struct s_140b97080_0;
struct s_140004430_0;
struct s_14003a110_32;

void sub_140b97080(struct s_140b97080_0 *a1, struct s_140b97080_1 *a2, struct s_140b97080_2 *a3);

#ifdef __cplusplus
}
#endif
