#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f0b850_33 s_140002320_36
#define s_14525f1f0_1 s_14525ef80_2
#define s_14525ef80_2 s_140303700_1

struct s_140f0b850_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0b850_0) == 24, "");
struct s_140f0b850_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0b850_32) == 16, "");

struct s_140f0b850_0;
struct s_140303700_1;

int32_t sub_140f0b830(struct s_140f0b850_0 *a1, struct s_14525f1f0_1 *a2, void *a3);
void sub_140f0b850(struct s_140f0b850_0 *a1, struct s_14525f1f0_1 *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
