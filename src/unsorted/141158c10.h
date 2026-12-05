#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141158c10_32 s_1400b5480_35
#define s_141158d00_0 s_14023d520_32

struct s_141158c30_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[72];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141158c30_0) == 105, "");
#define s_141158c30_32 class_14663d2d0
#define s_141158d20_1 class_14663d2d0
#define s_141158d20_32 class_14663d2d0
#define s_141158d20_33 class_14663d2d0

struct class_14673b820;
struct s_141158c30_0;
struct s_14023d520_32;
#define s_141158d20_1 class_14663d2d0
struct class_14663d2d0;

void sub_141158c30(struct s_141158c30_0 *a1);
void sub_141158d00(struct s_141158d00_0 *a1);
void sub_141158d20(void *a1, struct s_141158d20_1 *a2);

#ifdef __cplusplus
}
#endif
