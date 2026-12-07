#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140311260_1 s_140187f80_1
#define s_1403112f0_0 s_140187f80_1
#define s_140311260_32 s_140164480_33
#define s_140311330_0 s_140311260_32
#define s_1451d0920_1 s_141647070_1

struct s_1403112f0_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403112f0_1) == 40, "");
struct s_1403112f0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403112f0_32) == 40, "");
struct s_1403112f0_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403112f0_33) == 32, "");

struct s_140187f80_1;
struct s_140187f80_1;
struct s_1403112f0_1;
struct s_140164480_33;
struct s_141647070_1;

void sub_140311260(void *a1, struct s_140311260_1 *a2, void *a3);
void sub_1403112f0(struct s_1403112f0_0 *a1, struct s_1403112f0_1 *a2);
void sub_140311330(struct s_140311330_0 *a1, struct s_1451d0920_1 *a2);

#ifdef __cplusplus
}
#endif
