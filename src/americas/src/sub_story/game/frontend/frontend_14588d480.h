#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14588d480_33 s_1400016d0_33
#define s_14588d480_32 s_140001550_32
#define s_14588d480_34 s_140003a10_33
#define s_14588d480_35 s_140315c00_34
#define s_14588d480_36 s_143422b80_36

struct s_14588d480_38 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
    uint8_t _pad_0x448[536];
    uint64_t f0x660_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14588d480_38) == 1640, "");
struct s_14588d480_39 {
    uint8_t _pad_0x0[1632];
    uint64_t f0x660_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14588d480_39) == 1640, "");
#define s_14588d480_0 class_1463fa7c0
#define s_14588d480_37 class_1463fa7c0

struct class_14665b220;

extern uint32_t g_149e3f21c;
extern uint32_t g_14a94ff6c;

void sub_14588d480(struct class_14665b220 *a1);

#ifdef __cplusplus
}
#endif
