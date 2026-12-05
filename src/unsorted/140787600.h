#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140787660_32 s_14001b020_1
#define s_140787680_0 s_140003340_34
#define s_140787680_1 s_140001440_32

struct s_140787600_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[309];
    uint8_t f0x145_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140787600_0) == 326, "");
struct s_140787600_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140787600_32) == 1096, "");
struct s_140787600_33 {
    uint8_t _pad_0x0[1240];
    uint64_t f0x4d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140787600_33) == 1248, "");

#define s_140054d50_0 class_1461fd800
struct class_1461fd800;
struct s_140787600_0;
struct s_140003340_34;
struct s_140001440_32;

void sub_140787600(struct s_140787600_0 *a1);
int32_t sub_140787660(struct s_140054d50_0 *a1, void *a2);
int32_t sub_140787680(struct s_140787680_0 *a1, struct s_140787680_1 *a2);

#ifdef __cplusplus
}
#endif
