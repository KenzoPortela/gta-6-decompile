#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140daab80_32 s_14001b020_1

struct s_140daab00_0 {
    uint8_t _pad_0x0[896];
    uint64_t f0x380_64;
    uint8_t _pad_0x388[136];
    uint64_t f0x410_64;
    uint8_t _pad_0x418[3208];
    uint8_t f0x10a0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daab00_0) == 4257, "");
struct s_140daab00_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daab00_32) == 1096, "");
struct s_140daab00_33 {
    uint8_t _pad_0x0[744];
    uint64_t f0x2e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daab00_33) == 752, "");
struct s_140daab00_34 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daab00_34) == 1096, "");
struct s_140daab00_35 {
    uint8_t _pad_0x0[752];
    uint64_t f0x2f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daab00_35) == 760, "");

#define s_140054d50_0 class_1461fd800
struct class_1461fd800;
struct s_140daab00_0;

void sub_140daab00(struct s_140daab00_0 *a1);
void sub_140daab80(struct s_140054d50_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
