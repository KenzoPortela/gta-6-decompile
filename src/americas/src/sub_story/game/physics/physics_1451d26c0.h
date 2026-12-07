#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451d26c0_32 s_140314510_1
#define s_1451d2820_0 s_140314510_1
#define s_1451d2820_33 s_140b033b0_33
#define s_1451d26c0_33 s_140055dd0_32
#define s_1451d26c0_34 s_14005bce0_47
#define s_1451d26c0_36 s_14005bce0_47
#define s_1451d26c0_37 s_1451d26c0_35
#define s_1451d26c0_38 s_140055dd0_32
#define s_1451d2820_32 s_140001550_32
#define s_1451d2820_34 s_140003a10_33
#define s_1451d2820_35 s_140003a10_33

struct s_1451d26c0_35 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451d26c0_35) == 80, "");
struct s_1451d29c0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451d29c0_0) == 24, "");

struct s_140314510_1;
struct s_1451d29c0_0;

void sub_1451d26c0(void);
void sub_1451d2820(struct s_1451d2820_0 *a1);
void *sub_1451d29c0(struct s_1451d29c0_0 *a1);

#ifdef __cplusplus
}
#endif
