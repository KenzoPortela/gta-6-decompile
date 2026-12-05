#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14093e830_0 s_140101200_32
#define s_14093e830_1 s_1400554e0_0
#define s_14093e920_0 s_140001550_33
#define s_14093ea00_0 s_140167c10_0

struct s_14093e950_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093e950_0) == 16, "");

struct s_140101200_32;
struct s_1400554e0_0;
struct s_140001550_33;
struct s_14093e950_0;
struct s_140167c10_0;

void sub_14093e830(struct s_14093e830_0 *a1, struct s_14093e830_1 *a2, uint32_t a3);
int8_t sub_14093e910(void);
int8_t sub_14093e920(struct s_14093e920_0 *a1, uint32_t a2, uint8_t a3);
void *sub_14093e950(struct s_14093e950_0 *a1, uint32_t a2);
void sub_14093ea00(struct s_14093ea00_0 *a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
