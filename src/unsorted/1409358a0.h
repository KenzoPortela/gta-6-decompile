#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140935950_32 s_140001550_32
#define s_140935950_33 s_140003a10_33
#define s_140935950_34 s_14011b010_33
#define s_140935950_35 s_140003a10_33
#define s_140935950_36 s_140003a10_33
#define s_140935950_37 s_140003a10_33
#define s_140935ac0_32 s_140001550_32
#define s_140935ac0_33 s_140003a10_33
#define s_140935ac0_34 s_14011b010_33
#define s_140935ac0_35 s_140003a10_33
#define s_140935ac0_36 s_140003a10_33
#define s_140935ac0_37 s_140003a10_33

struct s_1409358a0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409358a0_0) == 24, "");
struct s_1409358a0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409358a0_32) == 16, "");

struct class_14619bb68;
struct class_1465f6488;
struct s_1409358a0_0;

struct class_14619bb68 *sub_1409358a0(struct s_1409358a0_0 *a1);
void sub_140935950(void *a1);
void sub_140935a80(struct class_1465f6488 *a1);
void sub_140935ac0(void *a1);

#ifdef __cplusplus
}
#endif
