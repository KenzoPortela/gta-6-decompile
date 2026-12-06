#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c58510_33 s_14001b020_1
#define s_140c58510_34 s_14000b830_32
#define s_140c58640_0 s_14004cb50_0
#define s_140c58690_33 s_14004cba0_33
#define s_140c58690_34 s_14001b020_1
#define s_140c586e0_32 s_140003c30_33
#define s_140c587a0_32 s_140001550_32
#define s_140c587a0_33 s_140003a10_33
#define s_140c587a0_34 s_140003fc0_33
#define s_140c587a0_35 s_140003a10_33

struct s_140c58690_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c58690_0) == 16, "");
struct s_140c58690_32 {
    uint8_t _pad_0x0[1456];
    uint64_t f0x5b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c58690_32) == 1464, "");
#define s_140c58640_2 class_1465435f0
#define s_140c58510_32 class_146628a10

struct class_1465435f0;
struct s_14004cb50_0;
#define s_140c58640_2 class_1465435f0
struct class_1465435f0;
struct s_140c58690_0;

extern const uint8_t g_1465435f0[];

uint64_t sub_140c58510(void *a1, uint64_t a2, uint32_t a3, struct class_1465435f0 *a4);
uint64_t sub_140c58640(struct s_140c58640_0 *a1, uint64_t a2, struct s_140c58640_2 *a3);
void sub_140c58690(struct s_140c58690_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
