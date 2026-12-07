#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450ebd10_32 s_14001b020_1

struct s_1450ebcd0_0 {
    uint8_t _pad_0x0[3960];
    uint32_t f0xf78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450ebcd0_0) == 3964, "");
struct s_1450ebcd0_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450ebcd0_32) == 1096, "");
struct s_1450ebcd0_33 {
    uint8_t _pad_0x0[392];
    uint64_t f0x188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450ebcd0_33) == 400, "");

#define s_140054d50_0 class_1461fd800
struct class_1461fd800;
struct s_1450ebcd0_0;

int32_t sub_1450ebcd0(struct s_1450ebcd0_0 *a1, uint8_t a2);
int32_t sub_1450ebd10(struct s_140054d50_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
