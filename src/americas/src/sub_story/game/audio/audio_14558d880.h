#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14558d880_32 s_1406a8870_56

struct s_14558d880_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[197];
    uint8_t f0xd5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14558d880_0) == 214, "");
#define s_14558d880_33 class_1463e2240
#define s_14558d880_1 class_1463e2310

struct s_14558d880_0;
#define s_14558d880_1 class_1463e2310
struct class_1463e2310;

void sub_14558d880(struct s_14558d880_0 *a1, struct s_14558d880_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
